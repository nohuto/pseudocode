/*
 * XREFs of ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1800CE704
 * Callers:
 *     _lambda_3cce7875300cc03953ad4b21f2d487a7_::operator() @ 0x1800C8994 (_lambda_3cce7875300cc03953ad4b21f2d487a7_--operator().c)
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::operator() @ 0x1800C8AF4 (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--operator().c)
 *     _lambda_89e344e629c2e847f9f4afd989ccabd0_::operator() @ 0x1800C8C8C (_lambda_89e344e629c2e847f9f4afd989ccabd0_--operator().c)
 *     _lambda_fb2fc13fda0b181029007991cf771f9e_::operator() @ 0x1800C8DB0 (_lambda_fb2fc13fda0b181029007991cf771f9e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003580C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x180166BFC (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a1,
        const WCHAR *a2,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a3)
{
  HRESULT Instance; // ebx
  IUnknown *pUnk; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v8; // [rsp+40h] [rbp-40h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v11[4]; // [rsp+58h] [rbp-28h] BYREF

  pUnk = 0LL;
  v9 = a1;
  v8 = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
               0LL,
               4u,
               &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
               (LPVOID *)&pUnk);
  if ( Instance >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0LL);
    v7 = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, a2);
    v10 = v11[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    Instance = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                 &v7,
                 &v10,
                 &v9,
                 &v8);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[2].QueryInterface)(pUnk, v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)Instance;
}
