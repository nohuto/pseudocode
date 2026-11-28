/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x1802CADBC
 * Callers:
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x180089C94 (CRegistryVerbsContextMenu_CreateInstance.c)
 *     ??_ECRegistryVerbsContextMenu@@GEA@EAAPEAXI@Z @ 0x18011CD60 (--_ECRegistryVerbsContextMenu@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800898F8 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CRegistryVerbsContextMenu *__fastcall CRegistryVerbsContextMenu::`scalar deleting destructor'(
        CRegistryVerbsContextMenu *this,
        char a2)
{
  CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
