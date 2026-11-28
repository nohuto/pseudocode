/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x18003CAF8
 * Callers:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x180010D00 (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x180048350 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x18009BE10 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??_ECActionExecutionBroker@@UEAAPEAXI@Z @ 0x1800A1C10 (--_ECActionExecutionBroker@@UEAAPEAXI@Z.c)
 *     ??_GCMainWindowHandler@@UEAAPEAXI@Z @ 0x1800A33A0 (--_GCMainWindowHandler@@UEAAPEAXI@Z.c)
 *     ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x1800A4280 (--_ECHostedFlow@@UEAAPEAXI@Z.c)
 *     ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x1800A4320 (--_GCHostedFlyoutHandler@@UEAAPEAXI@Z.c)
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1800A5DC0 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x1800BB928 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAPEAXI@Z @ 0x1800C95F0 (--_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAPEAXI@Z.c)
 *     ??_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAPEAXI@Z @ 0x1800C9640 (--_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAPEAXI@Z.c)
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ @ 0x1800F6548 (--1CDeviceActivatedEventArgs@@EEAA@XZ.c)
 *     ??_GCContactMessageActivatedEventArgs@@UEAAPEAXI@Z @ 0x180168B20 (--_GCContactMessageActivatedEventArgs@@UEAAPEAXI@Z.c)
 *     ??_GCContactMapActivatedEventArgs@@UEAAPEAXI@Z @ 0x180168BA0 (--_GCContactMapActivatedEventArgs@@UEAAPEAXI@Z.c)
 *     ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAPEAXI@Z @ 0x18023E6D0 (--_EProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAPEAXI@Z.c)
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MEAA@XZ @ 0x18028C458 (--1-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x1802B51EC (--1CFilePicker@@UEAA@XZ.c)
 *     ??_E?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAAPEAXI@Z @ 0x1802B57C0 (--_E-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult_ea_1802B57C0.c)
 *     ??_GCUpdateFilesResult@@UEAAPEAXI@Z @ 0x1802B5A10 (--_GCUpdateFilesResult@@UEAAPEAXI@Z.c)
 *     ??_ECUpdateFilesResultArray@@UEAAPEAXI@Z @ 0x1802B5A80 (--_ECUpdateFilesResultArray@@UEAAPEAXI@Z.c)
 *     ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x18035E710 (--_GCSplashScreenTimer@@EEAAPEAXI@Z.c)
 *     ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x1803F5B00 (--_ECProximityShareOperation@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
