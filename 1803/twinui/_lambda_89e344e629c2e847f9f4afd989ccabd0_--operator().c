/*
 * XREFs of _lambda_89e344e629c2e847f9f4afd989ccabd0_::operator() @ 0x1800C8C8C
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_89e344e629c2e847f9f4afd989ccabd0____Windows::Internal::CNoResult_::Run @ 0x1800CD380 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_89e344e629c2e84.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C5530 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCMainWindowActivationI.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@5@AEAUTimeSpan@75@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@6@AEAUTimeSpan@86@@Z @ 0x1800C63B8 (--$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1800CE704 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     McTemplateU0zq @ 0x1800CFCD0 (McTemplateU0zq.c)
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x1801670BC (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUH.c)
 */

__int64 __fastcall lambda_89e344e629c2e847f9f4afd989ccabd0_::operator()(_QWORD *a1)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v1; // rax
  __int64 v3; // rcx
  int v4; // ebx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v6; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v7; // [rsp+28h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-28h] BYREF

  v1 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)a1[2];
  v8 = 0LL;
  v6 = v1;
  LODWORD(v7) = 2;
  v6 = *(struct Windows::ApplicationModel::Actions::IActionActivationInfo **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                                                (__int64)v9,
                                                                                (const WCHAR **)&v6)
                                                                            + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
         &v8,
         a1 + 6,
         &v6,
         &v7);
  if ( v4 < 0 )
    goto LABEL_7;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderShowTimeFrameActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::Foundation::DateTime &,Windows::Foundation::TimeSpan &>(
         &v7,
         a1,
         a1 + 1);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
           &v8,
           (__int64 *)&v6);
    if ( v4 >= 0 )
      v4 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
             v7,
             L"Windows.AppointmentsProvider.ShowTimeFrame",
             v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( v4 < 0 )
  {
LABEL_7:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0zq(
        v3,
        &AppointmentActions_ExecuteActionFailure,
        L"Windows.AppointmentsProvider.ShowTimeFrame",
        (unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return 0LL;
}
