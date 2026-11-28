/*
 * XREFs of sub_180325A04 @ 0x180325A04
 * Callers:
 *     sub_180061D94 @ 0x180061D94 (sub_180061D94.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1803271CC @ 0x1803271CC (sub_1803271CC.c)
 */

__int64 __fastcall sub_180325A04(__int64 a1, char *a2, void *a3)
{
  char v4; // bl
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-28h]
  ULONG v8; // [rsp+30h] [rbp-18h] BYREF
  ULONG v9; // [rsp+34h] [rbp-14h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 4;
  v4 = 0;
  *a2 = 0;
  v5 = NtQueryWnfStateData(&stru_18062CD58, 0LL, 0LL, &v9, a3, &v8) | 0x10000000;
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -805306333 )
  {
    if ( v9 && v8 != 4 )
    {
      sub_1801B9FAC((int)retaddr, 691, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
    LOBYTE(v7) = 0;
    sub_1803271CC(
      (_DWORD)retaddr,
      692,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      -2147418113,
      v7,
      "Inconsistent state data size in wnf_query");
    if ( v9 )
    {
      if ( v8 == 4 )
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
