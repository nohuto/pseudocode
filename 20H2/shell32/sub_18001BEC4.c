/*
 * XREFs of sub_18001BEC4 @ 0x18001BEC4
 * Callers:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001BEC4(HMODULE a1, __int64 a2, WCHAR *a3, va_list a4)
{
  int v5; // ebx
  LPWSTR lpBuffer; // [rsp+20h] [rbp-58h]
  LPCVOID lpSource; // [rsp+40h] [rbp-38h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-30h] BYREF

  Arguments = a4;
  v5 = sub_180019B04(
         a1,
         a2,
         (unsigned __int16)a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
         lpBuffer,
         (char *)&lpSource);
  if ( v5 >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource, 0, 0, a3, 0, &Arguments) )
      v5 = 0;
    else
      v5 = sub_180036360();
    LocalFree((HLOCAL)lpSource);
  }
  return (unsigned int)v5;
}
