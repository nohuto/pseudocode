/*
 * XREFs of ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803E6060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801094B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_1801094B0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18010A140 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_dS @ 0x18037D878 (WPP_SF_dS_ea_18037D878.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803DF928 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_0771e35964b02190cd3d512af3973231___ @ 0x1803E5708 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_0771e35964b02190cd3d512af3973231___.c)
 *     ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z @ 0x1803E6F08 (-_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CPrivacyUIController::ApplicationChanged(CPrivacyUIController *a1, _QWORD *a2, int a3)
{
  int v6; // edi
  __int64 v7; // rax
  volatile int *v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v14; // [rsp+38h] [rbp-38h] BYREF
  CPrivacyUIController *v15; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-28h] BYREF
  CPrivacyUIController *v17; // [rsp+58h] [rbp-18h] BYREF
  __int64 v18[2]; // [rsp+60h] [rbp-10h] BYREF
  int v19; // [rsp+A0h] [rbp+30h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids);
  }
  if ( ((a3 - 6) & 0xFFFFFFF7) != 0 )
  {
    return 0;
  }
  else
  {
    v7 = *a2;
    pv = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *))(v7 + 32))(a2, &pv);
    if ( v6 >= 0 )
    {
      v19 = 0;
      CPrivacyUIController::_IsMediaBackgroundCapable(a1, (const unsigned __int16 *)pv, &v19);
      v9 = 3000;
      if ( v19 == 1 )
        v9 = 500;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          &WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids,
          v9,
          (const wchar_t *)pv);
      }
      v15 = a1;
      if ( a1 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(
          (__int64)a1,
          v8);
      v14 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
      v16[0] = pv;
      v16[1] = a1;
      v17 = a1;
      if ( a1 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::FtmBase>>::AddRef((__int64)a1);
      v18[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v18);
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_0771e35964b02190cd3d512af3973231___(
             v10,
             v9,
             v11,
             v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)&v17);
      if ( v6 < 0 )
        CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)&v15);
    }
  }
  return (unsigned int)v6;
}
