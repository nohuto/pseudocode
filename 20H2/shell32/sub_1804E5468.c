/*
 * XREFs of sub_1804E5468 @ 0x1804E5468
 * Callers:
 *     sub_1804E6FE8 @ 0x1804E6FE8 (sub_1804E6FE8.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18022E99C @ 0x18022E99C (sub_18022E99C.c)
 *     sub_1804E7700 @ 0x1804E7700 (sub_1804E7700.c)
 */

char __fastcall sub_1804E5468(int *a1, int *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = sub_1804E7700(a1, sub_1804E5400);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_1800483F8((__int64)v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v10 = *a2;
      v11 = *a1;
      LOBYTE(v4) = sub_18022E99C(v6, byte_18061D97F, v7, v8, (__int64)&v11, (__int64)&v10);
    }
  }
  return v4;
}
