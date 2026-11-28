/*
 * XREFs of ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803A3B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     WPP_SF_dS @ 0x18031B7B8 (WPP_SF_dS_ea_18031B7B8.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18039DBF4 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5ce0b5336a06771ef271fbf698fc5d61___ @ 0x1803A3348 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5ce0b5336a06771ef271fbf698fc5d61___.c)
 *     ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z @ 0x1803A48EC (-_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E83E0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_1803E83E0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1803E8B6C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1803E8B6C.c)
 */

__int64 __fastcall CPrivacyUIController::ApplicationChanged(CPrivacyUIController *a1, _QWORD *a2, int a3)
{
  int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v13; // [rsp+38h] [rbp-38h] BYREF
  CPrivacyUIController *v14; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-28h] BYREF
  CPrivacyUIController *v16; // [rsp+58h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+60h] [rbp-10h] BYREF
  int v18; // [rsp+A0h] [rbp+30h] BYREF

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
      v18 = 0;
      CPrivacyUIController::_IsMediaBackgroundCapable(a1, (const unsigned __int16 *)pv, &v18);
      v8 = 3000;
      if ( v18 == 1 )
        v8 = 500;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          &WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids,
          v8,
          (const wchar_t *)pv);
      }
      v14 = a1;
      if ( a1 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(a1);
      v13 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
      v15[0] = pv;
      v15[1] = a1;
      v16 = a1;
      if ( a1 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::FtmBase>>::AddRef(a1);
      v17[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v17);
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5ce0b5336a06771ef271fbf698fc5d61___(
             v9,
             v8,
             v10,
             v15);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)&v16);
      if ( v6 < 0 )
        CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)&v14);
    }
  }
  return (unsigned int)v6;
}
