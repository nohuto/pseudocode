/*
 * XREFs of ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x180125858
 * Callers:
 *     _lambda_7745c28e2258af6f15250182bf783b3d_::operator() @ 0x18011E47C (_lambda_7745c28e2258af6f15250182bf783b3d_--operator().c)
 *     _lambda_77f6942966cb3f626163ee52eb7145a4_::operator() @ 0x18011E618 (_lambda_77f6942966cb3f626163ee52eb7145a4_--operator().c)
 *     _lambda_8f80ab121a9b840d0ab55806d95aa9e7_::operator() @ 0x18011E7C0 (_lambda_8f80ab121a9b840d0ab55806d95aa9e7_--operator().c)
 *     _lambda_af86d2d3428de6abf67aadee1ccfe7fc_::operator() @ 0x18011E920 (_lambda_af86d2d3428de6abf67aadee1ccfe7fc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180084060 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x18011B4F0 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
        struct IUnknown *a1,
        const WCHAR *a2,
        struct IUnknown *a3)
{
  int Instance; // ebx
  IUnknown *pUnk; // [rsp+30h] [rbp-50h] BYREF
  IAgileReference **v7; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown *v8; // [rsp+40h] [rbp-40h] BYREF
  struct IUnknown *v9; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v10; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v11[4]; // [rsp+58h] [rbp-28h] BYREF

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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    Instance = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                 &v7,
                 &v10,
                 &v9,
                 &v8);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(IUnknown *, IAgileReference **))pUnk->__vftable[2].QueryInterface)(pUnk, v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)Instance;
}
