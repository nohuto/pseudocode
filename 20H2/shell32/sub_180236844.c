/*
 * XREFs of sub_180236844 @ 0x180236844
 * Callers:
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 *     sub_18006C998 @ 0x18006C998 (sub_18006C998.c)
 *     sub_180237484 @ 0x180237484 (sub_180237484.c)
 *     sub_180239608 @ 0x180239608 (sub_180239608.c)
 *     sub_180403774 @ 0x180403774 (sub_180403774.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180236844(HKEY a1, const WCHAR *a2, const WCHAR *a3, _QWORD *a4)
{
  int result; // eax
  bool v6; // sf
  DWORD v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 8;
  result = RegGetValueW(a1, a2, a3, 8u, 0LL, a4, &v7);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
    goto LABEL_7;
  if ( v7 != 8 )
    result = -2147467259;
  if ( result < 0 )
LABEL_7:
    *a4 = 0LL;
  return result;
}
