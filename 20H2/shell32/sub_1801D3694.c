/*
 * XREFs of sub_1801D3694 @ 0x1801D3694
 * Callers:
 *     sub_1801D9550 @ 0x1801D9550 (sub_1801D9550.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1B44 @ 0x1801D1B44 (sub_1801D1B44.c)
 *     sub_1801D3828 @ 0x1801D3828 (sub_1801D3828.c)
 *     sub_18023A0C0 @ 0x18023A0C0 (sub_18023A0C0.c)
 */

_BOOL8 __fastcall sub_1801D3694(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rcx
  HWND Parent; // rax
  HWND DlgItem; // rax
  HWND v10; // rax
  HWND v11; // rax
  unsigned int DriveNumberW; // eax
  __int64 v13; // rcx
  WCHAR pszPath; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 16) == -208 )
    {
      if ( IsDlgButtonChecked(a2, 14679) == 1 && (int)sub_1801D1B44(&pszPath, 4LL) >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(&pszPath);
        sub_18023A0C0(v13, DriveNumberW);
      }
    }
    else
    {
      v7 = 0LL;
      if ( *(_DWORD *)(a5 + 16) != -200 )
        return v7;
      Parent = GetParent(a2);
      DlgItem = GetDlgItem(Parent, 2);
      EnableWindow(DlgItem, 0);
      PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
      v10 = GetDlgItem(a2, 14679);
      SendMessageW(v10, 0xF1u, 0LL, 0LL);
      v11 = GetDlgItem(a2, 14682);
      SendMessageW(v11, 0xF1u, 1uLL, 0LL);
      sub_1801D3828(a1, a2);
    }
    return 1LL;
  }
  return a3 == 272;
}
