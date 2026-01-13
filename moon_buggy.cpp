parts:
  moon-buggy:
    plugin: autotools
    autotools-configure-parameters: ["--prefix=/usr"]
    source: .
    build-packages:
      - libncurses-dev
      - texinfo