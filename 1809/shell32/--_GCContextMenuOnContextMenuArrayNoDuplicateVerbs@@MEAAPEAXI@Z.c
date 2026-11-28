/*
 * XREFs of ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z @ 0x1804E8D4C
 * Callers:
 *     ??_ECContextMenuOnContextMenuArrayNoDuplicateVerbs@@OBA@EAAPEAXI@Z @ 0x18012E600 (--_ECContextMenuOnContextMenuArrayNoDuplicateVerbs@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x1804E8AC8 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ.c)
 */

CContextMenuOnContextMenuArrayNoDuplicateVerbs *__fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::`scalar deleting destructor'(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        char a2)
{
  CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
