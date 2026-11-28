/*
 * XREFs of ??_GCContextMenuReplaceVerb@@MEAAPEAXI@Z @ 0x1804E9A78
 * Callers:
 *     ??_ECContextMenuReplaceVerb@@OBA@EAAPEAXI@Z @ 0x180124290 (--_ECContextMenuReplaceVerb@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuReplaceVerb@@MEAA@XZ @ 0x1804E989C (--1CContextMenuReplaceVerb@@MEAA@XZ.c)
 */

CContextMenuReplaceVerb *__fastcall CContextMenuReplaceVerb::`scalar deleting destructor'(
        CContextMenuReplaceVerb *this,
        char a2)
{
  CContextMenuReplaceVerb::~CContextMenuReplaceVerb(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
