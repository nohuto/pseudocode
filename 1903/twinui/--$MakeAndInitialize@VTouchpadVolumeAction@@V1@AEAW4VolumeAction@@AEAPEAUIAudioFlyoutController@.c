/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeAction@@V1@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadVolumeAction@@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Z @ 0x1803F8910
 * Callers:
 *     ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8C74 (-TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QEAA@XZ @ 0x1803F813C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QEAA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeAction,TouchpadVolumeAction,enum VolumeAction &,IAudioFlyoutController * &>(
        TouchpadVolumeAction **result,
        VolumeAction *<args_0>,
        IAudioFlyoutController **<args_1>)
{
  unsigned int v3; // edi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction> *v7; // rax
  TouchpadVolumeAction *v8; // rbx
  IAudioFlyoutController *v9; // rsi
  IAudioFlyoutController *ptr; // rcx
  Microsoft::WRL::ComPtr<TouchpadVolumeAction> object; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *result = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction> *)operator new(
                                                                                               0x20uLL,
                                                                                               &std::nothrow);
  v8 = (TouchpadVolumeAction *)v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>(v7);
    object.ptr_ = v8;
    v8->__vftable = (TouchpadVolumeAction_vtbl *)TouchpadVolumeAction::`vftable';
    v8->m_audioFlyoutController.ptr_ = 0LL;
    v9 = *<args_1>;
    v8->m_currentVolumeAction = *<args_0>;
    ptr = v8->m_audioFlyoutController.ptr_;
    if ( ptr != v9 )
    {
      if ( v9 )
      {
        v9->AddRef(v9);
        ptr = v8->m_audioFlyoutController.ptr_;
      }
      v8->m_audioFlyoutController.ptr_ = v9;
      if ( ptr )
        ptr->Release(ptr);
    }
    if ( v8 )
      v8->AddRef(v8);
    *result = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
