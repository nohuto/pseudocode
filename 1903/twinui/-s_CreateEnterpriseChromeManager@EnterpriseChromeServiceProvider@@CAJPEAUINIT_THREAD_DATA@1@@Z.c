/*
 * XREFs of ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x1801FBA4C
 * Callers:
 *     ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z @ 0x1801FBC00 (-s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FC6C4 (-EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplic.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager(
        EnterpriseChromeServiceProvider::INIT_THREAD_DATA *initThreadData)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  HRESULT v5; // eax
  const _GUID *v6; // r8
  HRESULT Instance; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IEnterpriseChromeManager> enterpriseChromeManager; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> immersiveAppNotificationService; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IEnterpriseChromeServiceProvider> enterpriseChromeService; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> viewCollection; // [rsp+68h] [rbp+38h] BYREF

  viewCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewCollection);
  v2 = CMarshaledInterface::_Unmarshal(
         &initThreadData->viewCollectionMarshaled,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (void **)&viewCollection.ptr_,
         0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    enterpriseChromeService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&enterpriseChromeService);
    v4 = CMarshaledInterface::_Unmarshal(
           &initThreadData->enterpriseChromeServiceMarshaled,
           &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
           (void **)&enterpriseChromeService.ptr_,
           0);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xDEu,
        "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        v4);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&enterpriseChromeService);
      goto LABEL_16;
    }
    immersiveAppNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveAppNotificationService);
    v5 = CMarshaledInterface::_Unmarshal(
           &initThreadData->immersiveAppNotificationServiceMarshaled,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&immersiveAppNotificationService.ptr_,
           0);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xE1u,
        "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        v5);
LABEL_14:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveAppNotificationService);
      goto LABEL_15;
    }
    enterpriseChromeManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&enterpriseChromeManager);
    Instance = EnterpriseChromeManager_CreateInstance(
                 viewCollection.ptr_,
                 immersiveAppNotificationService.ptr_,
                 v6,
                 (void **)&enterpriseChromeManager.ptr_);
    v3 = Instance;
    if ( Instance >= 0 )
    {
      Instance = enterpriseChromeService.ptr_->SetChromeManagerReference(
                   enterpriseChromeService.ptr_,
                   enterpriseChromeManager.ptr_);
      v3 = Instance;
      if ( Instance >= 0 )
      {
        v3 = 0;
        goto LABEL_13;
      }
      v8 = 230;
    }
    else
    {
      v8 = 228;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      Instance);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&enterpriseChromeManager);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xDBu,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    v2);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewCollection);
  return v3;
}
