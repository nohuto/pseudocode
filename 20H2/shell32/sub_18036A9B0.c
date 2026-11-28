/*
 * XREFs of sub_18036A9B0 @ 0x18036A9B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     SHChangeNotifySuspendResume @ 0x1802814A0 (SHChangeNotifySuspendResume.c)
 *     sub_180386EB4 @ 0x180386EB4 (sub_180386EB4.c)
 *     SHELL32_SHEncryptFile_0 @ 0x1803873C8 (SHELL32_SHEncryptFile_0.c)
 */

__int64 __fastcall sub_18036A9B0(HWND hDlg, int a2, __int16 a3, LONG_PTR a4)
{
  int v5; // edx
  const WCHAR *WindowLongPtrW; // rax
  __int64 v7; // rdx
  const WCHAR *v8; // rbp
  ITEMIDLIST *v9; // rdi
  DWORD LastError; // eax
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPARAM v13; // [rsp+38h] [rbp-30h] BYREF
  DWORD v14; // [rsp+40h] [rbp-28h]

  v5 = a2 - 272;
  if ( v5 )
  {
    if ( v5 == 1 && a3 == 1 && IsDlgButtonChecked(hDlg, 14161) == 1 )
    {
      WindowLongPtrW = (const WCHAR *)GetWindowLongPtrW(hDlg, 16);
      v8 = WindowLongPtrW;
      if ( WindowLongPtrW )
      {
        pv = 0LL;
        sub_1802746C8(WindowLongPtrW, v7, 2, (LPITEMIDLIST *)&pv, 0LL);
        v9 = (ITEMIDLIST *)pv;
        if ( pv )
          SHChangeNotifySuspendResume(1, (const ITEMIDLIST *)pv, 1);
        do
        {
          if ( (unsigned int)SHELL32_SHEncryptFile_0(v8) )
            break;
          LastError = GetLastError();
          if ( LastError == -2147023673 )
            break;
          v13 = (LPARAM)v8;
          v14 = LastError;
        }
        while ( (unsigned int)sub_180386EB4(hDlg, (LPARAM)&v13) == 4 );
        if ( v9 )
        {
          SHChangeNotifySuspendResume(0, v9, 1);
          CoTaskMemFree(v9);
        }
      }
    }
  }
  else
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    CheckDlgButton(hDlg, 14161, 1u);
  }
  return 0LL;
}
