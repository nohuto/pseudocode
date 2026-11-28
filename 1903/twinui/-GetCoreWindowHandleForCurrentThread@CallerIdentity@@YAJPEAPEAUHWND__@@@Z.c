/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800477A8
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1800AAEE4 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1800B8EA0 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18004781C (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCurrentThread(HWND__ **phwnd)
{
  const _GUID *v2; // rcx
  HRESULT CoreWindowForCurrentThread; // ebx
  ICoreWindowInterop *ptr; // rcx
  Microsoft::WRL::ComPtr<ICoreWindowInterop> spWindowInterop; // [rsp+40h] [rbp+10h] BYREF
  int v7; // [rsp+48h] [rbp+18h] BYREF

  *phwnd = 0LL;
  LODWORD(spWindowInterop.ptr_) = 0;
  RoGetDesignMode(&spWindowInterop);
  if ( !LODWORD(spWindowInterop.ptr_) || (v7 = 0, RoGetDesignModeV2(&v7), v7) )
  {
    spWindowInterop.ptr_ = 0LL;
    CoreWindowForCurrentThread = CallerIdentity::GetCoreWindowForCurrentThread(v2, (void **)&spWindowInterop.ptr_);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = spWindowInterop.ptr_->get_WindowHandle(spWindowInterop.ptr_, phwnd);
    ptr = spWindowInterop.ptr_;
    if ( spWindowInterop.ptr_ )
    {
      spWindowInterop.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  else
  {
    spWindowInterop.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindowInterop);
    CoreWindowForCurrentThread = CoCreateInstance_0(
                                   &GUID_958a6fb5_dcb2_4faf_aafd_7fb054ad1a3b,
                                   0LL,
                                   3u,
                                   &GUID_a656e803_4059_4a4c_a5b8_0d0de2c809fb,
                                   (LPVOID *)&spWindowInterop.ptr_);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = spWindowInterop.ptr_->get_WindowHandle(spWindowInterop.ptr_, phwnd);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindowInterop);
  }
  return (unsigned int)CoreWindowForCurrentThread;
}
