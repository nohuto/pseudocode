/*
 * XREFs of sub_180215AD0 @ 0x180215AD0
 * Callers:
 *     sub_1802219E0 @ 0x1802219E0 (sub_1802219E0.c)
 *     sub_1802228F4 @ 0x1802228F4 (sub_1802228F4.c)
 *     sub_18030FC3C @ 0x18030FC3C (sub_18030FC3C.c)
 *     sub_1803163D0 @ 0x1803163D0 (sub_1803163D0.c)
 *     sub_1803168F4 @ 0x1803168F4 (sub_1803168F4.c)
 *     sub_180317820 @ 0x180317820 (sub_180317820.c)
 *     sub_1803182B8 @ 0x1803182B8 (sub_1803182B8.c)
 *     sub_180318F10 @ 0x180318F10 (sub_180318F10.c)
 *     sub_180319310 @ 0x180319310 (sub_180319310.c)
 *     sub_1803D241C @ 0x1803D241C (sub_1803D241C.c)
 *     sub_1803D4204 @ 0x1803D4204 (sub_1803D4204.c)
 *     sub_1803D56D0 @ 0x1803D56D0 (sub_1803D56D0.c)
 *     sub_1803D7704 @ 0x1803D7704 (sub_1803D7704.c)
 *     sub_1803D7AE8 @ 0x1803D7AE8 (sub_1803D7AE8.c)
 *     sub_1803D8038 @ 0x1803D8038 (sub_1803D8038.c)
 *     sub_1803EACE4 @ 0x1803EACE4 (sub_1803EACE4.c)
 *     sub_18046A09C @ 0x18046A09C (sub_18046A09C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int sub_180215AD0(UINT uID, LPWSTR lpBuffer, DWORD a3, ...)
{
  int result; // eax
  va_list Arguments; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF
  va_list va; // [rsp+298h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( LoadStringW(hInstance, uID, Buffer, 260) || (result = sub_180036360(), result >= 0) )
  {
    va_copy(Arguments, va);
    if ( FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, a3, &Arguments) )
      return 0;
    else
      return sub_180036360();
  }
  return result;
}
