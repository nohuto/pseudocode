/*
 * XREFs of sub_180536050 @ 0x180536050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180536050(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  return IUnknown_QueryServiceExec(
           *(_QWORD *)(a1 - 88),
           &SID_SMenuBandChild,
           &stru_1805FAF98,
           16LL,
           (unsigned int)(a2 != 1) + 1,
           0LL,
           0LL);
}
