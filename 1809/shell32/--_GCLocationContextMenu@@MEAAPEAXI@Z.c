/*
 * XREFs of ??_GCLocationContextMenu@@MEAAPEAXI@Z @ 0x1804D85BC
 * Callers:
 *     ??_ECLocationContextMenu@@OBA@EAAPEAXI@Z @ 0x18012E470 (--_ECLocationContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x1804D856C (--1CLocationContextMenu@@MEAA@XZ.c)
 */

CLocationContextMenu *__fastcall CLocationContextMenu::`scalar deleting destructor'(
        CLocationContextMenu *this,
        char a2)
{
  CLocationContextMenu::~CLocationContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
