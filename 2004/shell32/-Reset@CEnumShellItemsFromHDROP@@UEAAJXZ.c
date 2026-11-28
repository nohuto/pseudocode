/*
 * XREFs of ?Reset@CEnumShellItemsFromHDROP@@UEAAJXZ @ 0x1800DACA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumShellItemsFromHDROP::Reset(CEnumShellItemsFromHDROP *this)
{
  *((_QWORD *)this + 3) = *((_QWORD *)this + 2);
  return 0LL;
}
