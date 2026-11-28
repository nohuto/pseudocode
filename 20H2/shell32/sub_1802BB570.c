/*
 * XREFs of sub_1802BB570 @ 0x1802BB570
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BB250 @ 0x1802BB250 (sub_1802BB250.c)
 *     sub_1802BD43C @ 0x1802BD43C (sub_1802BD43C.c)
 */

__int64 __fastcall sub_1802BB570(__int64 a1, void **a2)
{
  __int64 result; // rax
  __int64 v5; // r9

  result = sub_1802BD43C(a1 - 16);
  if ( (int)result >= 0 )
    return sub_1802BB250((_OWORD *)(a1 + 12), *(_DWORD *)(a1 + 56), *(_DWORD *)(a1 + 60), v5, a2);
  return result;
}
