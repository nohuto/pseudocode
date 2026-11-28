/*
 * XREFs of sub_180589CDC @ 0x180589CDC
 * Callers:
 *     sub_180573B48 @ 0x180573B48 (sub_180573B48.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180589CDC(char **a1)
{
  HKL KeyboardLayout; // rax
  int v3; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  KeyboardLayout = GetKeyboardLayout(0);
  string = 0LL;
  v3 = Bcp47FromHkl(KeyboardLayout, &string);
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v7 = -1LL;
    do
      ++v7;
    while ( StringRawBuffer[v7] );
    v3 = sub_180062A10(v6, v5, StringRawBuffer, v7, v9, a1);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v3;
}
