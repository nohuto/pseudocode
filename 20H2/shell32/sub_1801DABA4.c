/*
 * XREFs of sub_1801DABA4 @ 0x1801DABA4
 * Callers:
 *     SHELL32_213 @ 0x1801DB4E0 (SHELL32_213.c)
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 *     sub_1802B8E40 @ 0x1802B8E40 (sub_1802B8E40.c)
 *     sub_180322F40 @ 0x180322F40 (sub_180322F40.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DAA14 @ 0x1801DAA14 (sub_1801DAA14.c)
 *     sub_1801DAD50 @ 0x1801DAD50 (sub_1801DAD50.c)
 *     sub_1801DAF00 @ 0x1801DAF00 (sub_1801DAF00.c)
 */

__int64 __fastcall sub_1801DABA4(__int64 a1, const WCHAR *a2, unsigned int a3, __int64 a4, HWND *a5)
{
  unsigned int v5; // edi
  HWND v8; // rax
  HWND LastActivePopup; // rax
  HWND v10; // rax
  UINT v11; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2F8h] BYREF

  v5 = 0;
  *a5 = 0LL;
  v8 = (HWND)sub_1801DAD50(a3);
  if ( v8 )
  {
    LastActivePopup = GetLastActivePopup(v8);
    SwitchToThisWindow(LastActivePopup, 1);
  }
  else
  {
    v10 = sub_1801DAA14(a4);
    *a5 = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        sub_1801DAF00(v10);
        if ( SHGetFileInfoW_0(a2, 0, &psfi, v11, 0x108u) )
          SendMessageW(*a5, 0x80u, 1uLL, (LPARAM)psfi.hIcon);
      }
    }
    return 1;
  }
  return v5;
}
