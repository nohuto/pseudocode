/*
 * XREFs of sub_1805776E0 @ 0x1805776E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057789C @ 0x18057789C (sub_18057789C.c)
 */

bool __fastcall sub_1805776E0(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6, __int64 a7)
{
  char v7; // r8
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v7 = sub_18057789C(a2, (__int64)v9, a7);
  if ( a6 )
    *a6 = LOBYTE(v9[0]) != 0;
  return v7 != 0;
}
