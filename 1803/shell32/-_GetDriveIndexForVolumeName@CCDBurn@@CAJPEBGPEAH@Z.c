/*
 * XREFs of ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18016CC0C
 * Callers:
 *     ?AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z @ 0x180163530 (-AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z.c)
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x180169D18 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x180169D8C (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180169EB0 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18016A98C (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18016BEA8 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x18016C62C (-_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18016D2C8 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x18016D978 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x18016DDAC (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x18016EAA4 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1801702A4 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x180170EEC (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x18017146C (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180171CA0 (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x18017266C (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800DF414 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     WPP_SF_S @ 0x1801745C0 (WPP_SF_S.c)
 */

__int64 __fastcall CCDBurn::_GetDriveIndexForVolumeName(char *a1, int *a2)
{
  __int64 v2; // rbx
  int v3; // esi
  signed int DosDeviceW; // eax
  size_t v7; // r15
  DWORD LogicalDrives; // edi
  unsigned int v9; // ebx
  unsigned int v10; // ecx
  unsigned int v11; // edx
  wchar_t v13[8]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR String2[32]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR DeviceName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR TargetPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v2 = -1LL;
  v3 = -2147467259;
  *a2 = -1;
  do
    ++v2;
  while ( *(_WORD *)&a1[2 * v2] );
  if ( (int)v2 <= 5 )
    goto LABEL_17;
  v3 = StringCchCopyW((char *)DeviceName, 260LL, a1 + 8);
  if ( v3 < 0 )
    goto LABEL_17;
  v3 = -2147467259;
  if ( DeviceName[(int)v2 - 5] == 92 )
  {
    if ( (unsigned __int64)(2LL * ((int)v2 - 5)) >= 0x208 )
      _report_rangecheckfailure();
    DeviceName[(int)v2 - 5] = 0;
  }
  memset_0(TargetPath, 0, 0x208uLL);
  DosDeviceW = QueryDosDeviceW(DeviceName, TargetPath, 0x104u);
  v7 = DosDeviceW;
  if ( DosDeviceW && (LogicalDrives = GetLogicalDrives()) != 0 )
  {
    v9 = 0;
    wcscpy(v13, L" :");
    v10 = 0;
    while ( 1 )
    {
      v11 = v10;
      if ( !_bittest((const int *)&LogicalDrives, v10) )
      {
        do
          v11 = ++v9;
        while ( !_bittest((const int *)&LogicalDrives, v9) );
        LOWORD(v10) = v9;
      }
      v9 = v11 + 1;
      v13[0] = v10 + 97;
      LogicalDrives &= ~(1 << v11);
      if ( QueryDosDeviceW(v13, String2, 0x20u) == (_DWORD)v7 && !_wcsnicmp(TargetPath, String2, v7) )
        break;
      v10 = v9;
      if ( !LogicalDrives )
        goto LABEL_17;
    }
    v3 = 0;
    *a2 = v9 - 1;
  }
  else
  {
LABEL_17:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_794a93bbbf00357a139414c74ec85262_Traceguids, a1);
  }
  return (unsigned int)v3;
}
