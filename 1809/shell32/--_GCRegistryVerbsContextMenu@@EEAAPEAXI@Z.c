/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x1802C535C
 * Callers:
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x18004E204 (CRegistryVerbsContextMenu_CreateInstance.c)
 *     ??_ECRegistryVerbsContextMenu@@GEA@EAAPEAXI@Z @ 0x1801270C0 (--_ECRegistryVerbsContextMenu@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x18004E11C (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CRegistryVerbsContextMenu *__fastcall CRegistryVerbsContextMenu::`scalar deleting destructor'(
        CRegistryVerbsContextMenu *this,
        char a2)
{
  CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
