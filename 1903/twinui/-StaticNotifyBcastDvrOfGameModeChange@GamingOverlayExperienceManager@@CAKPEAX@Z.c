/*
 * XREFs of ?StaticNotifyBcastDvrOfGameModeChange@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x180256510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FD30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18002FD30.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GamingOverlayExperienceManager::StaticNotifyBcastDvrOfGameModeChange(_QWORD *threadParams)
{
  __int64 v1; // rdi
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  HWND__ *v4; // rsi
  char v5; // bp
  __int64 v6; // rbx
  HRESULT v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  unsigned int v10; // edx
  __int64 params; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IBroadcastDVRComponent> broadcastDVRComponent; // [rsp+60h] [rbp+8h] BYREF

  if ( threadParams )
  {
    v1 = *threadParams;
    params = *threadParams;
    if ( *threadParams )
    {
      v2 = *(_QWORD *)(v1 + 184);
      while ( v2 >= 0 )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 184), v2 + 1, v2);
        if ( v3 == v2 )
          goto LABEL_9;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 16));
LABEL_9:
      v1 = params;
    }
    v4 = (HWND__ *)threadParams[1];
    v5 = *((_BYTE *)threadParams + 16);
    operator delete(threadParams);
    if ( !v1 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x736u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        -2147467261);
      goto LABEL_18;
    }
    broadcastDVRComponent.ptr_ = 0LL;
    v6 = *(_QWORD *)(v1 + 224);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&broadcastDVRComponent);
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, Microsoft::WRL::ComPtr<IBroadcastDVRComponent> *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217,
           &GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217,
           &broadcastDVRComponent);
    v9 = v7;
    if ( v7 >= 0 )
    {
      LOBYTE(v8) = v5;
      v7 = broadcastDVRComponent.ptr_->OnGameModeEnableChange(broadcastDVRComponent.ptr_, v4, v8);
      v9 = v7;
      if ( v7 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&broadcastDVRComponent);
LABEL_18:
        if ( v1 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> *)v1);
        return 0LL;
      }
      v10 = 1854;
    }
    else
    {
      v10 = 1852;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&broadcastDVRComponent);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> *)v1);
    return v9;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0x72Fu,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    -2147467261);
  return 0LL;
}
