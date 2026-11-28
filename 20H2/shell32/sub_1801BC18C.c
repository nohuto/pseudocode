/*
 * XREFs of sub_1801BC18C @ 0x1801BC18C
 * Callers:
 *     sub_1801BBCF4 @ 0x1801BBCF4 (sub_1801BBCF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     WindowsCreateString @ 0x1801137DB (WindowsCreateString.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 */

HSTRING *__fastcall sub_1801BC18C(HSTRING *a1, const WCHAR *a2, UINT32 a3)
{
  UINT32 v3; // ebx
  const WCHAR *i; // rdi
  HRESULT v7; // eax
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  for ( i = &a2[a3 - 1]; v3; --v3 )
  {
    if ( !(unsigned int)o_iswspace(*i) )
      break;
    --i;
  }
  string = 0LL;
  v7 = WindowsCreateString(a2, v3, &string);
  if ( v7 < 0 )
    sub_1801BBF10(v7);
  *a1 = string;
  return a1;
}
