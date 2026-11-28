/*
 * XREFs of sub_1802A4F04 @ 0x1802A4F04
 * Callers:
 *     sub_18029F960 @ 0x18029F960 (sub_18029F960.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180213D7C @ 0x180213D7C (sub_180213D7C.c)
 */

__int64 __fastcall sub_1802A4F04(__int64 a1, bool *a2, void *a3, __int64 a4, _QWORD *a5)
{
  NTSTATUS v6; // eax
  ULONG v8; // [rsp+30h] [rbp-18h] BYREF
  ULONG v9; // [rsp+34h] [rbp-14h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  *a5 = 0LL;
  v8 = 1024;
  v6 = NtQueryWnfStateData(&stru_18062CD60, 0LL, 0LL, &v9, a3, &v8);
  if ( v6 < 0 )
    return sub_180213D7C((int)retaddr, 727, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h", (unsigned int)v6);
  *a2 = v9 != 0;
  *a5 = v8;
  return 0LL;
}
