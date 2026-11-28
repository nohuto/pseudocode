/*
 * XREFs of ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x1800641F8
 * Callers:
 *     ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x180063CF4 (-GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CGlobalRudeWindowManager@@QEAA@XZ @ 0x180063DA8 (--0CGlobalRudeWindowManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x1800642E8 (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180088CC8 (-InternalRelease@-$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180178A08 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180178A08.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGlobalRudeWindowManager,CGlobalRudeWindowManager,IRudeWindowWin32Functions * &>(
        CGlobalRudeWindowManager **a1,
        struct IRudeWindowWin32Functions **a2)
{
  CGlobalRudeWindowManager *v4; // rax
  int v5; // ebx
  CGlobalRudeWindowManager *v6; // rdi
  CGlobalRudeWindowManager *v8; // [rsp+60h] [rbp+18h] BYREF
  CGlobalRudeWindowManager *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = (CGlobalRudeWindowManager *)operator new(0x338uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v9 = v4;
    v6 = CGlobalRudeWindowManager::CGlobalRudeWindowManager(v4);
    v8 = v6;
    v5 = CGlobalRudeWindowManager::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
    {
      if ( v6 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>::InternalAddRef(v6);
      *a1 = v6;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
