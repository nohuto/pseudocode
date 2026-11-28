/*
 * XREFs of ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180410CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800362D8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800B211B (memcpy_0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800BF360 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012B4F0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_18012B4F0.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180408BB8 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x18040E8A0 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___.c)
 */

__int64 __fastcall CPrivacyUIController::s_CameraStreamStateChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        volatile int *a4,
        const void *a5,
        ULONG a6)
{
  ULONG v7; // esi
  volatile int *v8; // rdi
  volatile int *v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r8d
  int v12; // ebx
  volatile int *v14; // [rsp+20h] [rbp-28h] BYREF
  volatile int *v15[2]; // [rsp+28h] [rbp-20h] BYREF
  ULONG v16; // [rsp+38h] [rbp-10h]
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  v14 = a4;
  if ( a4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(
      (__int64)a4,
      a2);
  v7 = a6;
  if ( (int)CTCoAllocPolicy::Alloc(*(void **)&a1, 1, a6, &pv) >= 0 )
  {
    v8 = (volatile int *)pv;
    memcpy_0(pv, a5, v7);
    v15[0] = a4;
    if ( a4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::FtmBase>>::AddRef(
        (__int64)a4,
        v9);
    v11 = *((_DWORD *)a4 + 48);
    v15[1] = v8;
    v16 = v7;
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___(
            v10,
            (__int64)v9,
            v11,
            v15);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v15);
    if ( v12 < 0 )
      CoTaskMemFree((LPVOID)v8);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v14);
  return 0LL;
}
