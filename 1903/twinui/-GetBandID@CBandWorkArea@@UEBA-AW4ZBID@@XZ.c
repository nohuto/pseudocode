/*
 * XREFs of ?GetBandID@CBandWorkArea@@UEBA?AW4ZBID@@XZ @ 0x180092530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::GetBandID(CBandWorkArea *this)
{
  return *(unsigned int *)&this->gap10;
}
