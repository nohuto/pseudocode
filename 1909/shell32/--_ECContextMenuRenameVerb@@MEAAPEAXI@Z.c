/*
 * XREFs of ??_ECContextMenuRenameVerb@@MEAAPEAXI@Z @ 0x1804E9A40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuRenameVerb@@MEAA@XZ @ 0x1804E97F8 (--1CContextMenuRenameVerb@@MEAA@XZ.c)
 */

CContextMenuRenameVerb *__fastcall CContextMenuRenameVerb::`vector deleting destructor'(
        CContextMenuRenameVerb *this,
        char a2)
{
  CContextMenuRenameVerb::~CContextMenuRenameVerb(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
