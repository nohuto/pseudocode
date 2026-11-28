/*
 * XREFs of _lambda_af86d2d3428de6abf67aadee1ccfe7fc_::operator() @ 0x18011E920
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_af86d2d3428de6abf67aadee1ccfe7fc____Windows::Internal::CNoResult_::Run @ 0x1801242C0 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_af86d2d3428de6a.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18011ADB4 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCMainWindowActivationI.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@5@AEAUTimeSpan@75@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@6@AEAUTimeSpan@86@@Z @ 0x18011BB3C (--$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs.c)
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x18011BC20 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUH.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x180125858 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     McTemplateU0zq @ 0x1801270F0 (McTemplateU0zq.c)
 */

__int64 __fastcall lambda_af86d2d3428de6abf67aadee1ccfe7fc_::operator()(_QWORD *a1, __int64 a2, unsigned int a3)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v3; // rax
  __int64 v5; // rcx
  int v6; // ebx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v8; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v9; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v11[32]; // [rsp+38h] [rbp-28h] BYREF

  v3 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)a1[2];
  v10 = 0LL;
  v8 = v3;
  LODWORD(v9) = 2;
  v8 = *(struct Windows::ApplicationModel::Actions::IActionActivationInfo **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                                                (__int64)v11,
                                                                                (const WCHAR **)&v8,
                                                                                a3)
                                                                            + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
         &v10,
         a1 + 6,
         (HSTRING *)&v8,
         (int *)&v9);
  if ( v6 < 0 )
    goto LABEL_7;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderShowTimeFrameActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::Foundation::DateTime &,Windows::Foundation::TimeSpan &>(
         (char **)&v9,
         a1,
         a1 + 1);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
           &v10,
           (__int64 *)&v8);
    if ( v6 >= 0 )
      v6 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
             v9,
             L"Windows.AppointmentsProvider.ShowTimeFrame",
             v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  if ( v6 < 0 )
  {
LABEL_7:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0zq(
        v5,
        &AppointmentActions_ExecuteActionFailure,
        L"Windows.AppointmentsProvider.ShowTimeFrame",
        (unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return 0LL;
}
