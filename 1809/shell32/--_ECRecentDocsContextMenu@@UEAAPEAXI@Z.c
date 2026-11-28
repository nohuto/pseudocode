/*
 * XREFs of ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x180206A3C
 * Callers:
 *     ??_ECRecentDocsContextMenu@@WBA@EAAPEAXI@Z @ 0x180124470 (--_ECRecentDocsContextMenu@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x1802069D8 (--1CContextMenuExtensionImpl@@MEAA@XZ.c)
 */

CRecentDocsContextMenu *__fastcall CRecentDocsContextMenu::`vector deleting destructor'(
        CRecentDocsContextMenu *this,
        char a2)
{
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
