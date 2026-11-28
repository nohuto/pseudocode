/*
 * XREFs of ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x18029C4AC
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180299A58 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18029BA08 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputGlobalToolHandler::_ToggleVolumeMuted(
        InputGlobalToolHandler::MuteChangeFlag flag,
        IMMDevice *inputEndpointVolume)
{
  int v4; // edi
  int Instance; // eax
  unsigned int v6; // ebx
  IMMDeviceEnumerator *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // edx
  IMMDevice *v10; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IMMDeviceEnumerator> deviceEnumerator; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  int isMuted; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAudioEndpointVolume> endpointVolume; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMMDevice> device; // [rsp+78h] [rbp+38h] BYREF

  v15 = -2LL;
  isMuted = 0;
  endpointVolume.ptr_ = 0LL;
  v4 = 1;
  if ( inputEndpointVolume )
  {
    device.ptr_ = inputEndpointVolume;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&device);
    device.ptr_ = (IMMDevice *)endpointVolume.ptr_;
    endpointVolume.ptr_ = (IAudioEndpointVolume *)inputEndpointVolume;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&device);
    goto LABEL_12;
  }
  deviceEnumerator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deviceEnumerator);
  Instance = CoCreateInstance(
               &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0LL,
               1u,
               &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
               (LPVOID *)&deviceEnumerator.ptr_);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    device.ptr_ = 0LL;
    ptr = deviceEnumerator.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&device);
    v8 = ptr->GetDefaultAudioEndpoint(ptr, eRender, eMultimedia, &device.ptr_);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 253;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&device);
      goto LABEL_9;
    }
    v10 = device.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&endpointVolume);
    v8 = ((__int64 (__fastcall *)(IMMDevice *, GUID *, __int64))v10->Activate)(
           v10,
           &GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
           23LL);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 255;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&device);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deviceEnumerator);
LABEL_12:
    v11 = endpointVolume.ptr_->GetMute(endpointVolume.ptr_, &isMuted);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 262;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v11);
      goto LABEL_22;
    }
    if ( isMuted )
    {
      if ( flag == Toggle )
        goto LABEL_21;
      v4 = 0;
    }
    else if ( flag == 2 )
    {
      goto LABEL_21;
    }
    isMuted = v4;
    v11 = endpointVolume.ptr_->SetMute(endpointVolume.ptr_, v4, 0LL);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 275;
      goto LABEL_20;
    }
LABEL_21:
    v6 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xFAu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deviceEnumerator);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&endpointVolume);
  return v6;
}
