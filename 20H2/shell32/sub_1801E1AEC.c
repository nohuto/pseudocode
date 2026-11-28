/*
 * XREFs of sub_1801E1AEC @ 0x1801E1AEC
 * Callers:
 *     sub_1801DC874 @ 0x1801DC874 (sub_1801DC874.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     WindowsPromoteStringBuffer @ 0x18011D62D (WindowsPromoteStringBuffer.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 */

HSTRING *__fastcall sub_1801E1AEC(__int64 a1, HSTRING *a2)
{
  HRESULT v4; // eax
  HSTRING v5; // rcx
  HSTRING *result; // rax
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF

  string = 0LL;
  v4 = WindowsPromoteStringBuffer(*(HSTRING_BUFFER *)(a1 + 8), &string);
  if ( v4 < 0 )
    sub_1801BBF10(v4);
  v5 = string;
  result = a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *a2 = v5;
  return result;
}
