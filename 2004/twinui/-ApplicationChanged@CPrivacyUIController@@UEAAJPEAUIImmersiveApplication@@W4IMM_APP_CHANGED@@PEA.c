/*
 * XREFs of ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803D6090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008F8A4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18012B304 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     WPP_SF_ @ 0x180150F1C (WPP_SF_.c)
 *     WPP_SF_dS @ 0x1801E99C8 (WPP_SF_dS_ea_1801E99C8.c)
 *     ?InternalAddRef@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEBAXXZ @ 0x1803CF86C (-InternalAddRef@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803CF88C (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_229ca62dee529a0361a824d342deaa17___ @ 0x1803D5814 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_229ca62dee529a0361a824d342deaa17___.c)
 *     ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z @ 0x1803D6F88 (-_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CPrivacyUIController::ApplicationChanged(CPrivacyUIController *a1, _QWORD *a2, int a3)
{
  int v6; // edi
  __int64 v7; // rax
  volatile int *v8; // rdx
  unsigned int v9; // edi
  volatile int *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v15; // [rsp+38h] [rbp-38h] BYREF
  CPrivacyUIController *v16; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-28h] BYREF
  CPrivacyUIController *v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19[2]; // [rsp+60h] [rbp-10h] BYREF
  int v20; // [rsp+A0h] [rbp+30h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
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
      v20 = 0;
      CPrivacyUIController::_IsMediaBackgroundCapable(a1, (const unsigned __int16 *)pv, &v20);
      v9 = 3000;
      if ( v20 == 1 )
        v9 = 500;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Du,
          &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
          v9,
          (const wchar_t *)pv);
      }
      v16 = a1;
      if ( a1 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(
          (__int64)a1,
          v8);
      v15 = a2;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v15);
      v17[0] = pv;
      v17[1] = a1;
      v18 = a1;
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalAddRef((__int64 *)&v18, v10);
      v19[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v19);
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_229ca62dee529a0361a824d342deaa17___(
             v11,
             v9,
             v12,
             v17);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v19);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)&v18);
      if ( v6 < 0 )
        CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)&v16);
    }
  }
  return (unsigned int)v6;
}
