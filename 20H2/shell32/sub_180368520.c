/*
 * XREFs of sub_180368520 @ 0x180368520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180559A68 @ 0x180559A68 (sub_180559A68.c)
 */

__int64 __fastcall sub_180368520(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  if ( (int)sub_180559A68(&v6) >= 0 && v6 >= 21 && (v6 <= 22 || v6 == 24 || v6 == 26) )
    *a4 = 1;
  return 0LL;
}
