/*
 * XREFs of sub_180036C10 @ 0x180036C10
 * Callers:
 *     sub_180006C10 @ 0x180006C10 (sub_180006C10.c)
 *     sub_180033C5C @ 0x180033C5C (sub_180033C5C.c)
 *     sub_180036394 @ 0x180036394 (sub_180036394.c)
 *     sub_1800368A8 @ 0x1800368A8 (sub_1800368A8.c)
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     sub_1800B7F74 @ 0x1800B7F74 (sub_1800B7F74.c)
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     sub_18022BDF8 @ 0x18022BDF8 (sub_18022BDF8.c)
 *     sub_180267AD0 @ 0x180267AD0 (sub_180267AD0.c)
 *     sub_180267B60 @ 0x180267B60 (sub_180267B60.c)
 *     sub_18026850C @ 0x18026850C (sub_18026850C.c)
 *     sub_180468660 @ 0x180468660 (sub_180468660.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180036C10(unsigned int a1, __int64 a2)
{
  __int64 v4; // rdi
  DWORD pcbData; // [rsp+40h] [rbp-48h] BYREF
  WCHAR pszValue[12]; // [rsp+48h] [rbp-40h] BYREF

  if ( a1 >= 0xB5 )
    return 2147942487LL;
  v4 = a1;
  if ( !*(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4LL * a1) )
  {
    pcbData = 520;
    if ( (int)sub_180056860(pszValue, 12LL, L"%d", a1) < 0
      || SHRegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Icons",
           pszValue,
           2,
           0LL,
           (void *)(a2 + 24),
           &pcbData) )
    {
      *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) = 1;
    }
    else
    {
      *(_DWORD *)(a2 + 20) = PathParseIconLocationW((LPWSTR)(a2 + 24));
    }
  }
  if ( *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) )
  {
    if ( GetSystemDirectoryW((LPWSTR)(a2 + 24), 0x104u) - 1 > 0x102
      || PathCchAppend((PWSTR)(a2 + 24), 0x104uLL, off_1805B0690[(unsigned __int16)word_1805FB744[4 * v4]]) < 0 )
    {
      return 2147942511LL;
    }
    *(_DWORD *)(a2 + 20) = -word_1805FB740[4 * v4];
  }
  if ( *(_DWORD *)(a2 + 20) == -1 )
    *(_DWORD *)(a2 + 20) = 0;
  return 0LL;
}
