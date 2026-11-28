/*
 * XREFs of sub_1805219D4 @ 0x1805219D4
 * Callers:
 *     sub_18021E814 @ 0x18021E814 (sub_18021E814.c)
 *     sub_18021EA74 @ 0x18021EA74 (sub_18021EA74.c)
 *     sub_180315990 @ 0x180315990 (sub_180315990.c)
 *     sub_1803EA130 @ 0x1803EA130 (sub_1803EA130.c)
 *     sub_1803EB850 @ 0x1803EB850 (sub_1803EB850.c)
 *     sub_1803EC0B8 @ 0x1803EC0B8 (sub_1803EC0B8.c)
 *     sub_1803EF6F4 @ 0x1803EF6F4 (sub_1803EF6F4.c)
 *     sub_18040F0F0 @ 0x18040F0F0 (sub_18040F0F0.c)
 *     sub_18046434C @ 0x18046434C (sub_18046434C.c)
 *     sub_18046633C @ 0x18046633C (sub_18046633C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1805219D4(int a1, const void *a2, DWORD a3, DWORD a4, WCHAR *a5, ...)
{
  unsigned int v5; // ebx
  signed int LastError; // eax
  va_list v8; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = 0;
  va_copy(v8, va);
  if ( !FormatMessageW(a1 | 0x100, a2, a3, a4, a5, 0, &v8) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v5;
}
