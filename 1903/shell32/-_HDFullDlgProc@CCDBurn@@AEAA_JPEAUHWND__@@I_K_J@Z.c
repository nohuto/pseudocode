/*
 * XREFs of ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B431C
 * Callers:
 *     ?s_HDFullDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801BA0C0 (-s_HDFullDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z @ 0x1801B2878 (-_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z.c)
 *     ?_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B44B0 (-_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     LaunchDiskCleanup @ 0x180213894 (LaunchDiskCleanup.c)
 */

_BOOL8 __fastcall CCDBurn::_HDFullDlgProc(CCDBurn *this, HWND a2, int a3, __int64 a4, __int64 a5)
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
      if ( IsDlgButtonChecked(a2, 14679) == 1 && (int)CCDBurn::_GetCurrentStashDrive((char *)&pszPath, 4u) >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(&pszPath);
        LaunchDiskCleanup(v13, DriveNumberW, 0LL);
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
      CCDBurn::_HDFullSetText(this, a2);
    }
    return 1LL;
  }
  return a3 == 272;
}
