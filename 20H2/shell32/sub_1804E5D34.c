/*
 * XREFs of sub_1804E5D34 @ 0x1804E5D34
 * Callers:
 *     sub_1804E66E4 @ 0x1804E66E4 (sub_1804E66E4.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1803271CC @ 0x1803271CC (sub_1803271CC.c)
 */

__int64 __fastcall sub_1804E5D34(__int64 a1, char *a2, void *a3)
{
  char v4; // bl
  unsigned int v5; // edi
  ULONG v7; // [rsp+30h] [rbp-18h] BYREF
  ULONG v8; // [rsp+34h] [rbp-14h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 4;
  v4 = 0;
  *a2 = 0;
  v5 = NtQueryWnfStateData(&stru_180604AF0, 0LL, 0LL, &v8, a3, &v7) | 0x10000000;
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -805306333 )
  {
    if ( v8 && v7 != 4 )
    {
      sub_1801B9FAC((int)retaddr, 691, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
    sub_1803271CC(
      (int)retaddr,
      692,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      -2147418113,
      0,
      (__int64)"Inconsistent state data size in wnf_query");
    if ( v8 )
    {
      if ( v7 == 4 )
        v4 = 1;
    }
    *a2 = v4;
    return 0LL;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 690, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h", v5);
    return v5;
  }
}
