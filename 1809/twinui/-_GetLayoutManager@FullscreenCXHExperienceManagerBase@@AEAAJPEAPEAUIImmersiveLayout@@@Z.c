/*
 * XREFs of ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1802E8F28
 * Callers:
 *     ?UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802E8D20 (-UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802E92F0 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullscreenCXHExperienceManagerBase::_GetLayoutManager(
        FullscreenCXHExperienceManagerBase *this,
        struct IImmersiveLayout **a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IUnknown *punk; // [rsp+60h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF

  ppvOut = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  (*(void (__fastcall **)(FullscreenCXHExperienceManagerBase *, GUID *, IUnknown **))(*(_QWORD *)this + 32LL))(
    this,
    &GUID_00000000_0000_0000_c000_000000000046,
    &punk);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( v4 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, SID *, GUID *, struct IImmersiveLayout **))(*(_QWORD *)ppvOut + 72LL))(
           ppvOut,
           0LL,
           &SID_ImmersiveLayout,
           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           a2);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = (unsigned int)v7;
    v6 = 103LL;
  }
  else
  {
    v5 = (unsigned int)v4;
    v6 = 102LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
