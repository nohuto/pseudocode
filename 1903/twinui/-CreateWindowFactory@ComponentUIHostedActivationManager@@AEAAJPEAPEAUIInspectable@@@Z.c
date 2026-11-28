/*
 * XREFs of ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180322528
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180322DB8 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivationManager@@PEAVWeakRef@01@@Z @ 0x180320F1C (--$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivatio.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::CreateWindowFactory(
        ComponentUIHostedActivationManager *this,
        IInspectable **windowFactory)
{
  int Instance; // eax
  unsigned int v5; // ebx
  Microsoft::WRL::WeakRef *v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // edx
  HWND__ *targetFrameWindow[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IInitializeHostedWindowFactory> factory; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::WeakRef wpThis; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v14; // [rsp+78h] [rbp+38h] BYREF

  targetFrameWindow[1] = (HWND__ *)-2LL;
  *windowFactory = 0LL;
  factory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  Instance = CoCreateInstance(
               &CLSID_HostedWindowFactory,
               0LL,
               1u,
               &GUID_9dce39e2_e7d3_46bc_b1b8_1f0d0803da3d,
               (LPVOID *)&factory.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    wpThis.ptr_ = 0LL;
    v14.ptr_ = &wpThis;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v14);
    v7 = Microsoft::WRL::AsWeak<ComponentUIHostedActivationManager>(this, v6);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = this->m_targetFrame.ptr_->GetFrameWindow(this->m_targetFrame.ptr_, targetFrameWindow);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = factory.ptr_->Initialize(
               factory.ptr_,
               wpThis.ptr_,
               &this->m_hostPosition,
               targetFrameWindow[0],
               &GUID_NULL);
        v5 = v7;
        if ( v7 >= 0 )
        {
          v7 = factory.ptr_->QueryInterface(
                 factory.ptr_,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 (void **)windowFactory);
          v5 = v7;
          if ( v7 >= 0 )
          {
            v5 = 0;
            goto LABEL_13;
          }
          v8 = 141;
        }
        else
        {
          v8 = 140;
        }
      }
      else
      {
        v8 = 139;
      }
    }
    else
    {
      v8 = 137;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v7);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpThis);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x86u,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    Instance);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  return v5;
}
