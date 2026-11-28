/*
 * XREFs of ?CloudExperienceHostCreateElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18030766C
 * Callers:
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x18030773C (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloudExperienceHostCreateElevatedObject(const _GUID *ppv, const _GUID *clsid, void **riid)
{
  int Instance; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IElevationBrokerManager> elevationBrokerManager; // [rsp+58h] [rbp+10h] BYREF

  elevationBrokerManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&elevationBrokerManager);
  Instance = CoCreateInstance(
               &GUID_ea297d29_fc9f_41ef_a2e0_666891b01c6e,
               0LL,
               1u,
               &GUID_10316cc3_d36e_46cd_8344_d85f12419862,
               (LPVOID *)&elevationBrokerManager.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    Instance = elevationBrokerManager.ptr_->CreateElevatedObject(
                 elevationBrokerManager.ptr_,
                 &GUID_2b2cad40_19c1_4794_b32d_397e41d5e8a7,
                 &GUID_082413f9_42c5_49c5_a57a_315c8e3fb898,
                 riid);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 16;
  }
  else
  {
    v6 = 15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    "internal\\onecoreuapshell\\inc\\cloudexperiencehostcreatebrokeredobjecthelpers.h",
    Instance);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&elevationBrokerManager);
  return v5;
}
