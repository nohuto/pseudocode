/*
 * XREFs of sub_1804452D0 @ 0x1804452D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_1804452D0(__int64 a1, LARGE_INTEGER a2, DWORD a3, LARGE_INTEGER *a4)
{
  signed int result; // eax
  LARGE_INTEGER NewFilePointer; // [rsp+20h] [rbp-18h] BYREF

  if ( a4 )
    a4->QuadPart = 0LL;
  if ( SetFilePointerEx(*(HANDLE *)(a1 + 16), a2, &NewFilePointer, a3) )
  {
    result = 0;
  }
  else
  {
    result = sub_180036360();
    if ( result < 0 )
      return result;
  }
  if ( a4 )
    *a4 = NewFilePointer;
  return result;
}
