/*
 * XREFs of ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803E7C70
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801094B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_1801094B0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18010A140 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803DF928 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___ @ 0x1803E557C (Windows--Internal--ComTaskPool--QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___.c)
 */

__int64 __fastcall CPrivacyUIController::s_LauncherVisibilityChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        volatile int *a4,
        _DWORD *a5,
        ULONG a6)
{
  PVOID *v7; // rcx
  bool v8; // di
  unsigned int v9; // r8d
  volatile int *v11; // [rsp+20h] [rbp-18h] BYREF
  bool v12; // [rsp+28h] [rbp-10h]
  volatile int *v13; // [rsp+58h] [rbp+20h] BYREF

  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v13 = a4;
  if ( a4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(
      (__int64)a4,
      a2);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a5 && a6 == 4 )
  {
    v8 = *a5 != 0;
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 5u )
      WPP_SF_d((__int64)v7[2], 0x27u, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids, v8);
    v11 = a4;
    if ( a4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::FtmBase>>::AddRef((__int64)a4);
    v9 = *((_DWORD *)a4 + 49);
    v12 = v8;
    Windows::Internal::ComTaskPool::QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___(
      (__int64)v7,
      (__int64)a2,
      v9,
      &v11);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v13);
  return 0LL;
}
