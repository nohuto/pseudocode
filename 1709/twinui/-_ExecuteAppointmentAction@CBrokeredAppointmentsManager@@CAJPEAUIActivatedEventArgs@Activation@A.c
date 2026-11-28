/*
 * XREFs of ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x18018DED0
 * Callers:
 *     _lambda_3cce7875300cc03953ad4b21f2d487a7_::operator() @ 0x180188D9C (_lambda_3cce7875300cc03953ad4b21f2d487a7_--operator().c)
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::operator() @ 0x180188EFC (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--operator().c)
 *     _lambda_89e344e629c2e847f9f4afd989ccabd0_::operator() @ 0x180189098 (_lambda_89e344e629c2e847f9f4afd989ccabd0_--operator().c)
 *     _lambda_fb2fc13fda0b181029007991cf771f9e_::operator() @ 0x1801891BC (_lambda_fb2fc13fda0b181029007991cf771f9e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x18021B5B0 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pAppointmentAction,
        const wchar_t *pszActionName,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo)
{
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionExecutionBroker> spActionExecutionBroker; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs> spActionArgs; // [rsp+38h] [rbp-48h] BYREF
  Windows::ApplicationModel::Actions::IActionActivationInfo *v8; // [rsp+40h] [rbp-40h] BYREF
  Windows::ApplicationModel::Activation::IActivatedEventArgs *v9; // [rsp+48h] [rbp-38h] BYREF
  HSTRING__ *hstring; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::StringReference v11; // [rsp+58h] [rbp-28h] BYREF

  spActionExecutionBroker.ptr_ = 0LL;
  v9 = pAppointmentAction;
  v8 = pActivationInfo;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionExecutionBroker);
  Instance = CoCreateInstance(
               &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
               0LL,
               4u,
               &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
               (LPVOID *)&spActionExecutionBroker.ptr_);
  if ( Instance >= 0 )
  {
    CoAllowSetForegroundWindow(spActionExecutionBroker.ptr_, 0LL);
    spActionArgs.ptr_ = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper(&v11, pszActionName);
    hstring = v11._hstring;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionArgs);
    Instance = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                 &spActionArgs.ptr_,
                 &hstring,
                 &v9,
                 &v8);
    if ( Instance >= 0 )
      Instance = spActionExecutionBroker.ptr_->Execute(spActionExecutionBroker.ptr_, spActionArgs.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionArgs);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionExecutionBroker);
  return (unsigned int)Instance;
}
