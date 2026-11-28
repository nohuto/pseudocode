/*
 * XREFs of sub_180213FA8 @ 0x180213FA8
 * Callers:
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 */

__int64 __fastcall sub_180213FA8(HWND a1, HWND *a2)
{
  HINSTANCE v2; // rbp
  unsigned int v5; // ebx
  DWORD v6; // edi
  HWND v7; // rax
  signed int LastError; // eax

  v2 = hInstance;
  v5 = 0;
  v6 = 0x400000;
  if ( (GetWindowLongW(a1, -20) & 0x400000) == 0 && !(unsigned int)sub_1800CD7C8() )
    v6 = 0;
  v7 = sub_18008B230(
         v6,
         L"tooltips_class32",
         0LL,
         0x80000003,
         0x80000000,
         0x80000000,
         0x80000000,
         0x80000000,
         a1,
         0LL,
         v2,
         0LL);
  *a2 = v7;
  if ( !v7 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v5;
}
