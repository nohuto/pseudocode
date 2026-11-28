/*
 * XREFs of ?SetRestrictions@CFSTransfer@@UEAAJW4TRANSFERRESTRICTIONS@@@Z @ 0x1800AA2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::SetRestrictions(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 768) = a2;
  return 0LL;
}
