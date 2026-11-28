/*
 * XREFs of _lambda_eaab896719c98cf0ae92f5689ab451ad_::operator() @ 0x18013FB40
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::Run @ 0x180144E00 (Windows--Internal--COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad___ea_180144E00.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013C8D8 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCAppointmentHostedWind.c)
 *     ??$GetDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA?AV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@12@AEAV?$CBasicResult@E$0A@@12@@Z @ 0x18013CC08 (--$GetDeferral@V-$CBasicResult@E$0A@@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA-AV-$A.c)
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x18013D0EC (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundat.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@56@@Z @ 0x18013D31C (--$MakeAndInitialize@VCAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UIActivatedEven.c)
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAUDateTime@Foundation@6@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@AEAUDateTime@Foundation@7@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013D774 (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsPr.c)
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013D8B0 (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@A_ea_18013D8B0.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18014328C (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x180143660 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 *     ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z @ 0x180145190 (-SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV-$AsyncDeferral@VCHSTR.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x180146014 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 */

__int64 __fastcall lambda_eaab896719c98cf0ae92f5689ab451ad_::operator()(
        CMemString<CMemString_PolicyCoTaskMem> *result,
        Windows::Internal::CHSTRINGResult *a2)
{
  int v4; // ebx
  Windows::ApplicationModel::Actions::IActionActivationInfo *psz; // rcx
  bool v6; // zf
  int v7; // eax
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> spActionInfo; // [rsp+30h] [rbp-20h] BYREF
  Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> deferral; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> spReplaceAppointmentWindowInfo; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation> spReplaceAction; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spReplaceArgs; // [rsp+88h] [rbp+38h] BYREF

  spReplaceAppointmentWindowInfo.ptr_ = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect const &,enum Windows::UI::Popups::Placement &>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> >)&spReplaceAppointmentWindowInfo,
         (HWND__ **)&result[6],
         (const Windows::Foundation::Rect *)&result[1],
         (Windows::UI::Popups::Placement *)&result[3]);
  if ( v4 < 0 )
    goto LABEL_14;
  Windows::Internal::CResultBase::GetDeferral<Windows::Internal::CBasicResult<unsigned char,0>>(a2, &deferral, a2);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral(spReplaceAppointmentWindowInfo.ptr_, &deferral);
  if ( v4 >= 0 )
  {
    psz = (Windows::ApplicationModel::Actions::IActionActivationInfo *)result[7]._psz;
    spReplaceAction.ptr_ = 0LL;
    v6 = BYTE4(result[3]._psz) == 0;
    spActionInfo.ptr_ = psz;
    spReplaceArgs.ptr_ = (Windows::ApplicationModel::Activation::IActivatedEventArgs *)spReplaceAppointmentWindowInfo.ptr_;
    if ( v6 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReplaceAction);
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
             &spReplaceAction.ptr_,
             result,
             (Windows::ApplicationModel::Appointments::IAppointment **)&spActionInfo,
             result + 5,
             (CAppointmentHostedWindowActivationInfo **)&spReplaceArgs);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReplaceAction);
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
             &spReplaceAction.ptr_,
             result,
             (Windows::ApplicationModel::Appointments::IAppointment **)&spActionInfo,
             (Windows::Foundation::DateTime *)&result[4],
             result + 5,
             (CAppointmentHostedWindowActivationInfo **)&spReplaceArgs);
    }
    v4 = v7;
    if ( v7 >= 0 )
    {
      spReplaceArgs.ptr_ = 0LL;
      spActionInfo.ptr_ = (Windows::ApplicationModel::Actions::IActionActivationInfo *)spReplaceAction.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReplaceArgs);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderReplaceAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation *>(
             &spReplaceArgs.ptr_,
             &spActionInfo.ptr_);
      if ( v4 >= 0 )
      {
        spActionInfo.ptr_ = 0LL;
        v4 = Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
               &spReplaceAppointmentWindowInfo,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> >)&spActionInfo);
        if ( v4 >= 0 )
          v4 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
                 spReplaceArgs.ptr_,
                 L"Windows.AppointmentsProvider.ReplaceAppointment",
                 spActionInfo.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionInfo);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReplaceArgs);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReplaceAction);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deferral.m_deferral);
  if ( v4 < 0 )
  {
LABEL_14:
    CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)&spReplaceAppointmentWindowInfo.ptr_->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CActionActivationInfoBase>,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> >);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      McTemplateU0zq(
        v8,
        &AppointmentActions_ExecuteActionFailure,
        L"Windows.AppointmentsProvider.ReplaceAppointment",
        v4);
  }
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&spReplaceAppointmentWindowInfo);
  return 0LL;
}
