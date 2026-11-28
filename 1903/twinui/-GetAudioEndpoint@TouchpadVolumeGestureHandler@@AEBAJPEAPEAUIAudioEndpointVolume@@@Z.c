/*
 * XREFs of ?GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z @ 0x1803F7C04
 * Callers:
 *     ?StartSwipe@TouchpadVolumeGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x1803F7E20 (-StartSwipe@TouchpadVolumeGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchpadVolumeGestureHandler::GetAudioEndpoint(
        TouchpadVolumeGestureHandler *this,
        IAudioEndpointVolume **audioEndpoint)
{
  int Instance; // eax
  unsigned int v4; // ebx
  IMMDeviceEnumerator *ptr; // rbx
  HRESULT v6; // eax
  IMMDevice *v7; // rbx
  HRESULT v8; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAudioEndpointVolume> currentEndpoint; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IMMDevice> currentDevice; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IMMDeviceEnumerator> deviceEnumerator; // [rsp+70h] [rbp+30h] BYREF

  currentEndpoint.ptr_ = (IAudioEndpointVolume *)this;
  *audioEndpoint = 0LL;
  deviceEnumerator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deviceEnumerator);
  Instance = CoCreateInstance(
               &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0LL,
               1u,
               &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
               (LPVOID *)&deviceEnumerator.ptr_);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    currentDevice.ptr_ = 0LL;
    ptr = deviceEnumerator.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentDevice);
    v6 = ptr->GetDefaultAudioEndpoint(ptr, eRender, eMultimedia, &currentDevice.ptr_);
    v4 = v6;
    if ( v6 >= 0 )
    {
      currentEndpoint.ptr_ = 0LL;
      v7 = currentDevice.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentEndpoint);
      v8 = ((__int64 (__fastcall *)(IMMDevice *, GUID *, __int64))v7->Activate)(
             v7,
             &GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
             23LL);
      v4 = v8;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&currentEndpoint);
        *audioEndpoint = currentEndpoint.ptr_;
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x91u,
          "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
          v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentEndpoint);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x8Eu,
        "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentDevice);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x8Bu,
      "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deviceEnumerator);
  return v4;
}
