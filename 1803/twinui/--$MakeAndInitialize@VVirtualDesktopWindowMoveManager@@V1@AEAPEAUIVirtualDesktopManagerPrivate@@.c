/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopWindowMoveManager@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x18038BEC0
 * Callers:
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@AEBU_GUID@@PEAPEAX@Z @ 0x18038C474 (-VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180051228 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0VirtualDesktopWindowMoveManager@@QEAA@XZ @ 0x18038BF7C (--0VirtualDesktopWindowMoveManager@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopWindowMoveManager,VirtualDesktopWindowMoveManager,IVirtualDesktopManagerPrivate * &,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  unsigned int v4; // esi
  VirtualDesktopWindowMoveManager *v9; // rax
  VirtualDesktopWindowMoveManager *v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rbx
  VirtualDesktopWindowMoveManager *v16; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v9 = (VirtualDesktopWindowMoveManager *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = VirtualDesktopWindowMoveManager::VirtualDesktopWindowMoveManager(v9);
    v11 = *a2;
    v12 = (__int64 *)v10;
    v13 = *a4;
    v14 = *a3;
    v16 = v10;
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)v10 + 6, v11);
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(v12 + 7, v14);
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(v12 + 9, v13);
    if ( v12 )
      (*(void (__fastcall **)(__int64 *))(*v12 + 8))(v12);
    *a1 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
