/*
 * XREFs of CortanaHelpers::InvokeStoreCortanaApp_0 @ 0x18036D554
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18036C950 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CortanaHelpers::InvokeStoreCortanaApp_0(ICortanaStoreAppExperienceManager *args)
{
  int Instance; // eax
  unsigned int v2; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICortanaStoreAppExperienceManager> cortanaExperienceManager; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShell; // [rsp+58h] [rbp+10h] BYREF

  cortanaExperienceManager.ptr_ = args;
  immersiveShell.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShell);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&immersiveShell.ptr_);
  v2 = Instance;
  if ( Instance >= 0 )
  {
    cortanaExperienceManager.ptr_ = 0LL;
    ptr = immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&cortanaExperienceManager);
    v4 = ptr->QueryService(
           ptr,
           &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
           &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
           (void **)&cortanaExperienceManager.ptr_);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v4 = cortanaExperienceManager.ptr_->ActivateAppWithArgumentsAsync(
             cortanaExperienceManager.ptr_,
             L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceActivationWithPenLongPress");
      v2 = v4;
      if ( v4 >= 0 )
      {
        v2 = 0;
        goto LABEL_9;
      }
      v5 = 17;
    }
    else
    {
      v5 = 16;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\common\\inc\\cortanastoreapphelpers.h", v4);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&cortanaExperienceManager);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xDu, "shell\\twinui\\common\\inc\\cortanastoreapphelpers.h", Instance);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShell);
  return v2;
}
