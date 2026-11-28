/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EAEPAXI@Z @ 0x699719E4
 * Callers:
 *     ??_ECRegistryVerbsContextMenu@@GCA@AEPAXI@Z @ 0x699AD070 (--_ECRegistryVerbsContextMenu@@GCA@AEPAXI@Z.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EAE@XZ @ 0x69949C4F (--1CRegistryVerbsContextMenu@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRegistryVerbsContextMenu *__thiscall CRegistryVerbsContextMenu::`scalar deleting destructor'(
        CRegistryVerbsContextMenu *this,
        char a2)
{
  CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
