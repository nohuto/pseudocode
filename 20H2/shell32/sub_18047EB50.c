/*
 * XREFs of sub_18047EB50 @ 0x18047EB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_18047DF2C @ 0x18047DF2C (sub_18047DF2C.c)
 */

__int64 __fastcall sub_18047EB50(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // rcx

  v5 = sub_18047DF2C(a1, a2, a3, a4);
  if ( v5 >= 0 )
  {
    v6 = a1[7];
    if ( v6 )
      sub_180069960(v6, (__int64)sub_18047E780, 0LL);
    v5 = 0;
  }
  return sub_18047D1F4((__int64)a1, 0x401u, (WPARAM)(a1 + 7), v5);
}
