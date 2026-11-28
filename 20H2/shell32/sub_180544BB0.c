/*
 * XREFs of sub_180544BB0 @ 0x180544BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180544ED8 @ 0x180544ED8 (sub_180544ED8.c)
 */

_BOOL8 __fastcall sub_180544BB0(__int64 a1, int a2)
{
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 112) += a2;
  return (int)sub_180544ED8(a1 - 8, 0LL, *(unsigned int *)(a1 + 112), v3) < 0;
}
