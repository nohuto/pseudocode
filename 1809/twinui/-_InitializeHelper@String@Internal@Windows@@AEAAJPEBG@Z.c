/*
 * XREFs of ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180043538
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180012300 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180022E7C (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x18003E7B0 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x1800429B0 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180043234 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z @ 0x180045C50 (-GetPathProcessNameFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x18004602C (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PEAUIAppointment@456@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QEAPEAUIAppointment@567@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18011B5E0 (--$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@A.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180124308 (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActiv.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180124378 (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEA.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180124494 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@App.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18012451C (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@App_ea_18012451C.c)
 *     ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x1801246D4 (-SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x18015C594 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x18015D274 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802A439C (-_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU-$IAsyncOper.c)
 *     ?_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802A6E6C (-_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU-$IAsyncOperation@W4Backg.c)
 *     ??$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Z @ 0x1802F1170 (--$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Win.c)
 *     ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802F5D30 (-GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetSettingsIdentifier@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802F73C0 (-GetSettingsIdentifier@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z @ 0x1802FA070 (-OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@?$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UEAAJPEBG@Z @ 0x1802FB360 (-RuntimeClassInitialize@-$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Stor.c)
 *     ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z @ 0x1802FBB10 (-SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x180310770 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z @ 0x180356C8C (-InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z.c)
 *     ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z @ 0x180357890 (-InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1803D1078 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180408004 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG@Z.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG11@Z @ 0x1804084BC (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x180408584 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z.c)
 *     ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180408C8C (-RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::_InitializeHelper(HSTRING *this, const WCHAR *a2)
{
  HSTRING v3; // r8
  unsigned __int64 v4; // rax
  UINT32 v6; // edx
  signed int v7; // ebx
  HRESULT v8; // eax
  HSTRING v9; // rcx
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  string = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v6 = -1;
  if ( v4 <= 0xFFFFFFFF )
    v6 = v4;
  v7 = v4 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v4 <= 0xFFFFFFFF )
  {
    v8 = WindowsCreateString(a2, v6, &string);
    v3 = string;
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    v9 = *this;
    *this = v3;
    WindowsDeleteString(v9);
  }
  return (unsigned int)v7;
}
