/*
 * XREFs of sub_18027A454 @ 0x18027A454
 * Callers:
 *     sub_18027A4C0 @ 0x18027A4C0 (sub_18027A4C0.c)
 *     sub_180425C1C @ 0x180425C1C (sub_180425C1C.c)
 *     sub_1804F92C4 @ 0x1804F92C4 (sub_1804F92C4.c)
 *     sub_1804FD7DC @ 0x1804FD7DC (sub_1804FD7DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180279934 @ 0x180279934 (sub_180279934.c)
 */

__int64 __fastcall sub_18027A454(__int64 a1)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_180279934(a1, 0x80028000, &pv) >= 0 )
  {
    v1 = api_ms_win_shcore_path_l1_1_0_170(pv);
    CoTaskMemFree(pv);
  }
  return v1;
}
