/*
 * XREFs of sub_1804DF648 @ 0x1804DF648
 * Callers:
 *     sub_1804E07A4 @ 0x1804E07A4 (sub_1804E07A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1804DF648(LPCWCH lpString1)
{
  char v2; // bl
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", Dst, 0x104u) )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(lpString1, -1, Dst, -1, 1) != 2 )
    return 0;
  return v2;
}
