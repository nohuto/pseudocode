/*
 * XREFs of sub_1802ABB80 @ 0x1802ABB80
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 *     sub_1802ABF6C @ 0x1802ABF6C (sub_1802ABF6C.c)
 *     sub_180494AC8 @ 0x180494AC8 (sub_180494AC8.c)
 *     sub_180494CC8 @ 0x180494CC8 (sub_180494CC8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180213434 @ 0x180213434 (sub_180213434.c)
 *     sub_1802ABA70 @ 0x1802ABA70 (sub_1802ABA70.c)
 */

__int64 __fastcall sub_1802ABB80(const WCHAR *a1, __int64 a2, WCHAR *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  *a3 = 0;
  if ( sub_180213434(a1, (char **)&pv) < 0 )
  {
    LODWORD(pv) = a4;
    if ( !GetComputerNameW(a3, (LPDWORD)&pv) )
      return (unsigned int)sub_180036360();
  }
  else
  {
    v4 = sub_1802ABA70((const WCHAR *)pv, a3, a4);
    CoTaskMemFree(pv);
  }
  return v4;
}
