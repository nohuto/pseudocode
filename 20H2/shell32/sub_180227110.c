/*
 * XREFs of sub_180227110 @ 0x180227110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180224D04 @ 0x180224D04 (sub_180224D04.c)
 */

__int64 __fastcall sub_180227110(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _DWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return sub_180003D10(a1, a2, a3, a4);
  v5 = a4;
  return sub_180224D04(a1 - 8, a2, a3, &v5);
}
