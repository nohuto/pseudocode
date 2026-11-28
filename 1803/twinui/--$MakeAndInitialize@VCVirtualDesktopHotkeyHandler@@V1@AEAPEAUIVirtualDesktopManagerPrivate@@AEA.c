/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopHotkeyHandler@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18038B7A4
 * Callers:
 *     ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18038B910 (-CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180051228 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTransferBrokerFetchHandler@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800F6ED0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTran.c)
 *     ??0CVirtualDesktopHotkeyHandler@@QEAA@XZ @ 0x18038B858 (--0CVirtualDesktopHotkeyHandler@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18038BA8C (-InternalRelease@-$ComPtr@VCVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopHotkeyHandler,CVirtualDesktopHotkeyHandler,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopLock * &>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  unsigned int v4; // esi
  CVirtualDesktopHotkeyHandler *v9; // rax
  CVirtualDesktopHotkeyHandler *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rdi
  __int64 v14; // rbx
  volatile int *v15; // rdx
  CVirtualDesktopHotkeyHandler *v17; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v9 = (CVirtualDesktopHotkeyHandler *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CVirtualDesktopHotkeyHandler::CVirtualDesktopHotkeyHandler(v9);
    v11 = *a2;
    v12 = (__int64)v10;
    v13 = *a4;
    v14 = *a3;
    v17 = v10;
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)v10 + 2, v11);
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)(v12 + 24), v14);
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)(v12 + 32), v13);
    if ( v12 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDataTransferBrokerFetchHandler>::InternalAddRef(
        v12,
        v15);
    *a1 = v12;
    Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler>::InternalRelease(&v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
