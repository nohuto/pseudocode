/*
 * XREFs of ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801B0CD8
 * Callers:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1800CE6C0 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z @ 0x1801A6E10 (-AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z.c)
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1801ADBFC (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x1801ADC7C (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801ADDD8 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801AE9E0 (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801AFE64 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x1801B0694 (-_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B1420 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x1801B1B54 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1801B2030 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1801B2C14 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801B4C48 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1801B525C (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B5980 (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801B63E4 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18010DE78 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     WPP_SF_S @ 0x1801B8350 (WPP_SF_S.c)
 */

__int64 __fastcall CCDBurn::_GetDriveIndexForVolumeName(char *a1, int *a2)
{
  __int64 v2; // rbx
  int v3; // esi
  unsigned __int64 v6; // rax
  signed int DosDeviceW; // eax
  size_t v8; // r15
  DWORD LogicalDrives; // edi
  unsigned int v10; // ebx
  int v11; // eax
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
  v6 = 2LL * (int)v2 - 10;
  if ( *(WCHAR *)((char *)DeviceName + v6) == 92 )
  {
    if ( v6 >= 0x208 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)DeviceName + v6) = 0;
  }
  memset_0(TargetPath, 0, 0x208uLL);
  DosDeviceW = QueryDosDeviceW(DeviceName, TargetPath, 0x104u);
  v8 = DosDeviceW;
  if ( DosDeviceW && (LogicalDrives = GetLogicalDrives()) != 0 )
  {
    v10 = 0;
    wcscpy(v13, L" :");
    while ( 1 )
    {
      while ( !_bittest((const int *)&LogicalDrives, v10) )
        ++v10;
      v13[0] = v10 + 97;
      v11 = 1 << v10++;
      LogicalDrives &= ~v11;
      if ( QueryDosDeviceW(v13, String2, 0x20u) == (_DWORD)v8 && !_wcsnicmp(TargetPath, String2, v8) )
        break;
      if ( !LogicalDrives )
        goto LABEL_17;
    }
    v3 = 0;
    *a2 = v10 - 1;
  }
  else
  {
LABEL_17:
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_794a93bbbf00357a139414c74ec85262_Traceguids, a1);
    }
  }
  return (unsigned int)v3;
}
