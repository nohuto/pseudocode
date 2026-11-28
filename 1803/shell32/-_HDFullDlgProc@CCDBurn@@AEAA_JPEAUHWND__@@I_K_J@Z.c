/*
 * XREFs of ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18016DB48
 * Callers:
 *     ?s_HDFullDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180173DA0 (-s_HDFullDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z @ 0x18016C28C (-_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z.c)
 *     ?_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18016DC88 (-_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     LaunchDiskCleanup @ 0x1801C79DC (LaunchDiskCleanup.c)
 */

__int64 __fastcall CCDBurn::_HDFullDlgProc(CCDBurn *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  HWND Parent; // rax
  HWND DlgItem; // rax
  HWND v10; // rax
  HWND v11; // rax
  unsigned int DriveNumberW; // eax
  __int64 v13; // rcx
  WCHAR pszPath; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 16) == -208 )
    {
      if ( IsDlgButtonChecked(a2, 14679) == 1 && (int)CCDBurn::_GetCurrentStashDrive((char *)&pszPath, 4u) >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(&pszPath);
        LaunchDiskCleanup(v13, DriveNumberW, 0LL);
      }
      return 1;
    }
    if ( *(_DWORD *)(a5 + 16) == -200 )
    {
      Parent = GetParent(a2);
      DlgItem = GetDlgItem(Parent, 2);
      EnableWindow(DlgItem, 0);
      PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
      v10 = GetDlgItem(a2, 14679);
      SendMessageW(v10, 0xF1u, 0LL, 0LL);
      v11 = GetDlgItem(a2, 14682);
      SendMessageW(v11, 0xF1u, 1uLL, 0LL);
      CCDBurn::_HDFullSetText(this, a2);
      return 1;
    }
  }
  else if ( a3 == 272 )
  {
    return 1;
  }
  return v5;
}
