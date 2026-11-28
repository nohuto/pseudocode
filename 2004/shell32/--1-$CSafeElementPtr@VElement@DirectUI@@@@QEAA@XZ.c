/*
 * XREFs of ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1803016FC
 * Callers:
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$4 @ 0x180301085 (_COperationStatusTile--COperationStatusTile_--_1_--dtor$4.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180309D14 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  return CSafeElementPtr<DirectUI::Element>::Unassign();
}
