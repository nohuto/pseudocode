/*
 * XREFs of _lambda_3cce7875300cc03953ad4b21f2d487a7_::operator() @ 0x1800C8994
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_3cce7875300cc03953ad4b21f2d487a7____Windows::Internal::CHSTRINGResult_::Run @ 0x1800CD320 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_3cce7875300cc03.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C54A0 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCAppointmentHostedWind.c)
 *     ??$GetDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA?AV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@12@AEAV?$CBasicResult@E$0A@@12@@Z @ 0x1800C5AE8 (--$GetDeferral@V-$CBasicResult@E$0A@@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA-AV-$A.c)
 *     ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PEAUIAppointment@456@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QEAPEAUIAppointment@567@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1800C5F64 (--$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@A.c)
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x1800C6198 (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundat.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderAddAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@56@@Z @ 0x1800C61E4 (--$MakeAndInitialize@VCAppointmentsProviderAddAppointmentActivatedEventArgs@@UIActivatedEventArg.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CBBC0 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1800CC000 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 *     ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800CD714 (-SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV-$AsyncDeferral@VCHSTR.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1800CE704 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     McTemplateU0zq @ 0x1800CFCD0 (McTemplateU0zq.c)
 */

__int64 __fastcall lambda_3cce7875300cc03953ad4b21f2d487a7_::operator()(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v11; // [rsp+70h] [rbp+30h] BYREF
  HSTRING *v12; // [rsp+78h] [rbp+38h] BYREF

  v10 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect const &,enum Windows::UI::Popups::Placement &>(
         &v10,
         (__int64 *)(a1 + 8),
         (__int128 *)(a1 + 24),
         (int *)(a1 + 40));
  if ( v4 < 0 )
    goto LABEL_11;
  Windows::Internal::CResultBase::GetDeferral<Windows::Internal::CBasicResult<unsigned char,0>>(a2, &v8, a2);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral(v10, &v8);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v11 = (struct Windows::ApplicationModel::Activation::IActivatedEventArgs *)v10;
    v7 = *(struct Windows::ApplicationModel::Actions::IActionActivationInfo **)(a1 + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CAddAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
           &v12,
           (__int64 *)&v7,
           (const WCHAR **)a1,
           &v11);
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      v7 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderAddAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation *>(
             &v11,
             (struct IUnknown **)&v7);
      if ( v4 >= 0 )
      {
        v7 = 0LL;
        v4 = Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
               (__int64)&v10,
               (__int64 *)&v7);
        if ( v4 >= 0 )
          v4 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
                 v11,
                 L"Windows.AppointmentsProvider.AddAppointment",
                 v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( v4 < 0 )
  {
LABEL_11:
    CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)(v10 + 104));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0zq(
        v5,
        &AppointmentActions_ExecuteActionFailure,
        L"Windows.AppointmentsProvider.AddAppointment",
        (unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&v10);
  return 0LL;
}
