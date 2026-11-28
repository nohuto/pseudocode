/*
 * XREFs of ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x18016DDAC
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180173AA0 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800C04AC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x180163D54 (-CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18016CC0C (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x180171260 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x18017146C (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?_SetEjectSetting@CCDBurn@@AEAAJH@Z @ 0x180171850 (-_SetEjectSetting@CCDBurn@@AEAAJH@Z.c)
 */

_BOOL8 __fastcall CCDBurn::_HandleApply(CCDBurn *this, HWND a2)
{
  int VolumeNameForDriveIndex; // ebx
  HWND DlgItem; // rbx
  int v6; // eax
  unsigned __int16 v7; // bp
  const WCHAR *v8; // rax
  HWND v9; // rbx
  int v10; // eax
  const WCHAR *v11; // rax
  int DriveNumberW; // eax
  UINT v13; // eax
  CCDBurn *v14; // rcx
  int iDrive[4]; // [rsp+30h] [rbp-298h] BYREF
  WCHAR cTitle[40]; // [rsp+40h] [rbp-288h] BYREF
  unsigned __int16 v18[264]; // [rsp+90h] [rbp-238h] BYREF

  VolumeNameForDriveIndex = 0;
  if ( !*((_DWORD *)this + 167) )
    return VolumeNameForDriveIndex >= 0;
  DlgItem = GetDlgItem(a2, 14386);
  v6 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  v7 = 12617;
  if ( v6 == -1 )
  {
    VolumeNameForDriveIndex = -2147418113;
    goto LABEL_14;
  }
  v8 = (const WCHAR *)SendMessageW(DlgItem, 0x150u, v6, 0LL);
  VolumeNameForDriveIndex = CCDBurn::_SetCurrentStashFolderOnDrive(v8);
  if ( VolumeNameForDriveIndex >= 0 )
  {
    v9 = GetDlgItem(a2, 14385);
    v10 = SendMessageW(v9, 0x147u, 0LL, 0LL);
    if ( v10 == -1 )
    {
      VolumeNameForDriveIndex = -2147418113;
    }
    else
    {
      v11 = (const WCHAR *)SendMessageW(v9, 0x150u, v10, 0LL);
      DriveNumberW = PathGetDriveNumberW(v11);
      VolumeNameForDriveIndex = _GetVolumeNameForDriveIndex(DriveNumberW, (char *)v18);
      if ( VolumeNameForDriveIndex < 0 )
        goto LABEL_14;
      VolumeNameForDriveIndex = CCDBurn::_SetDefaultBurnVolumeName(v18, 0);
    }
    if ( VolumeNameForDriveIndex >= 0 )
    {
      v13 = IsDlgButtonChecked(a2, 14390);
      VolumeNameForDriveIndex = CCDBurn::_SetEjectSetting(v14, v13 == 1);
      if ( VolumeNameForDriveIndex >= 0 )
      {
        *((_DWORD *)this + 167) = 0;
        return VolumeNameForDriveIndex >= 0;
      }
    }
    goto LABEL_14;
  }
  v7 = 12566;
LABEL_14:
  cTitle[0] = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)this + 132, iDrive) >= 0 )
    CDBurn_GetPropertyApplyErrorTitle(iDrive[0], cTitle);
  ShellMessageBoxW(g_hinst, a2, (LPCWSTR)v7, cTitle, 0x30u);
  return VolumeNameForDriveIndex >= 0;
}
