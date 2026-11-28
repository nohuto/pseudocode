/*
 * XREFs of ??$MakeAndInitialize@VCNowPlayingSessionInfo@@V1@AEAPEAUHWND__@@AEAKAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCNowPlayingSessionInfo@@AEAPEAUHWND__@@AEAKAEAPEBG@Z @ 0x180401190
 * Callers:
 *     CreateNowPlayingSessionInfo @ 0x1804015BC (CreateNowPlayingSessionInfo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CNowPlayingSessionInfo@@QEAA@XZ @ 0x180401240 (--0CNowPlayingSessionInfo@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNowPlayingSessionInfo,CNowPlayingSessionInfo,HWND__ * &,unsigned long &,unsigned short const * &>(
        CNowPlayingSessionInfo **result,
        HWND__ **<args_0>,
        unsigned int *<args_1>,
        const wchar_t **<args_2>)
{
  CNowPlayingSessionInfo *v8; // rax
  int v9; // ebx
  CNowPlayingSessionInfo *v10; // rax
  CNowPlayingSessionInfo *v11; // rdi
  unsigned int v12; // r8d
  const wchar_t *v13; // rdx
  Microsoft::WRL::ComPtr<CNowPlayingSessionInfo> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (CNowPlayingSessionInfo *)operator new(0x58uLL, &std::nothrow);
  if ( v8 )
  {
    CNowPlayingSessionInfo::CNowPlayingSessionInfo(v8);
    v11 = v10;
    v12 = *<args_1>;
    v13 = *<args_2>;
    v10->_hwnd = *<args_0>;
    v10->_dwPID = v12;
    object.ptr_ = v10;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v10->_spszDeviceId,
           v13,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      v11->AddRef(v11);
      v9 = 0;
      *result = v11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
