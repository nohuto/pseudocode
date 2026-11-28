/*
 * XREFs of sub_18051FA60 @ 0x18051FA60
 * Callers:
 *     sub_18051A354 @ 0x18051A354 (sub_18051A354.c)
 * Callees:
 *     SHELL32_95 @ 0x1800385A0 (SHELL32_95.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_18051FA60(int a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( (a1 & 0xC0581E0) != 0 )
  {
    v5 = SHELL32_95(a2, a2);
    *a3 = v5;
    return v5 == 0 ? 0x80004005 : 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 128, (int)"onecoreuap\\shell\\lib\\bindctx.cpp", -2147024809);
    return 2147942487LL;
  }
}
