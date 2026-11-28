/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopApplicationViewEventListener@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopPinnedAppsPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopApplicationViewEventListener@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopPinnedAppsPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1803957F4
 * Callers:
 *     ?CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1803959D4 (-CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivat.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B42F8 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18035F338 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 *     ??0CVirtualDesktopApplicationViewEventListener@@QEAA@XZ @ 0x1803958C0 (--0CVirtualDesktopApplicationViewEventListener@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopApplicationViewEventListener@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@@Z @ 0x180395B88 (-RuntimeClassInitialize@CVirtualDesktopApplicationViewEventListener@@QEAAJPEAUIVirtualDesktopMan.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopApplicationViewEventListener,CVirtualDesktopApplicationViewEventListener,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopForegroundPolicy * &,IVirtualDesktopWindowMoveManager * &,IVirtualDesktopPinnedAppsPrivate * &,IVirtualDesktopLock * &>(
        volatile int **a1,
        struct IVirtualDesktopManagerPrivate **a2,
        struct IVirtualDesktopSwitchAnimator **a3,
        struct IVirtualDesktopForegroundPolicy **a4,
        struct IVirtualDesktopWindowMoveManager **a5,
        struct IVirtualDesktopPinnedAppsPrivate **a6,
        struct IVirtualDesktopLock **a7)
{
  CVirtualDesktopApplicationViewEventListener *v11; // rax
  int v12; // ebx
  volatile int *v13; // rdi
  struct IVirtualDesktopForegroundPolicy *v14; // r9
  struct IVirtualDesktopSwitchAnimator *v15; // r8
  volatile int *v16; // rdx
  volatile int *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = (CVirtualDesktopApplicationViewEventListener *)operator new(
                                                         0x60uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v13 = (volatile int *)CVirtualDesktopApplicationViewEventListener::CVirtualDesktopApplicationViewEventListener(v11);
    v14 = *a4;
    v15 = *a3;
    v18 = v13;
    v12 = CVirtualDesktopApplicationViewEventListener::RuntimeClassInitialize(
            (CVirtualDesktopApplicationViewEventListener *)v13,
            *a2,
            v15,
            v14,
            *a5,
            *a6,
            *a7);
    if ( v12 >= 0 )
    {
      if ( v13 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(
          (__int64)v13,
          v16);
      *a1 = v13;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v18);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
