/*
 * XREFs of sub_1801BA85C @ 0x1801BA85C
 * Callers:
 *     sub_1801BB0B3 @ 0x1801BB0B3 (sub_1801BB0B3.c)
 *     sub_1801BB236 @ 0x1801BB236 (sub_1801BB236.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     WindowsGetStringRawBuffer @ 0x180112FF3 (WindowsGetStringRawBuffer.c)
 *     WindowsDeleteString @ 0x180113301 (WindowsDeleteString.c)
 *     sub_1801BBCF4 @ 0x1801BBCF4 (sub_1801BBCF4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801BA85C(__int64 a1, char *a2, __int64 a3)
{
  HSTRING *v5; // rax
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v5 = (HSTRING *)sub_1801BBCF4(a1, &string);
    StringRawBuffer = WindowsGetStringRawBuffer(*v5, 0LL);
    sub_180056860(a2, a3, (const char *)L"winrt::hresult_error: %ls", StringRawBuffer);
    if ( string )
      WindowsDeleteString(string);
  }
}
