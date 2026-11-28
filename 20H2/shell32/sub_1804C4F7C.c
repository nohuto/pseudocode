/*
 * XREFs of sub_1804C4F7C @ 0x1804C4F7C
 * Callers:
 *     sub_1804C5CE4 @ 0x1804C5CE4 (sub_1804C5CE4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1804C4F7C(HSTRING a1)
{
  const WCHAR *StringRawBuffer; // rax
  char v2; // bl
  UINT32 length; // [rsp+30h] [rbp-18h] BYREF

  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, &length);
  if ( length < 5 )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, 5, L"file:", 5, 1) != 2 )
    return 0;
  return v2;
}
