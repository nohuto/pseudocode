/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x1802FB028
 * Callers:
 *     CShellFileDefExt_CreateInstance @ 0x18004BDE0 (CShellFileDefExt_CreateInstance.c)
 *     ??_ECRegistryVerbsContextMenu@@GEA@EAAPEAXI@Z @ 0x1801309A0 (--_ECRegistryVerbsContextMenu@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x18004BC78 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRegistryVerbsContextMenu *__fastcall CRegistryVerbsContextMenu::`scalar deleting destructor'(
        CRegistryVerbsContextMenu *this,
        char a2)
{
  CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xD8);
  return this;
}
