/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeAction@@V1@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadVolumeAction@@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Z @ 0x1803781D4
 * Callers:
 *     ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x18037855C (-TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QEAA@XZ @ 0x180377A74 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QEAA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeAction,TouchpadVolumeAction,enum VolumeAction &,IAudioFlyoutController * &>(
        __int64 *a1,
        _DWORD *a2,
        __int64 *a3)
{
  unsigned int v3; // edi
  void *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (__int64)v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>((__int64)v7);
    v13 = v8;
    *(_QWORD *)v8 = &TouchpadVolumeAction::`vftable';
    *(_QWORD *)(v8 + 24) = 0LL;
    v9 = *a3;
    *(_DWORD *)(v8 + 16) = *a2;
    v10 = *(_QWORD *)(v8 + 24);
    if ( v10 != v9 )
    {
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        v10 = *(_QWORD *)(v8 + 24);
      }
      v12 = v10;
      *(_QWORD *)(v8 + 24) = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
