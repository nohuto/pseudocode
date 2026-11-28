/*
 * XREFs of ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x18000FB50
 * Callers:
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800108AC (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180054468 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180010FC0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??0CLaunchToMonitor@@QEAA@XZ @ 0x180014A80 (--0CLaunchToMonitor@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x1800435C4 (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
        CLaunchToMonitor **a1,
        __int64 *a2)
{
  unsigned int v4; // ebx
  CLaunchToMonitor *v5; // rax
  CLaunchToMonitor *v6; // rdi
  __int64 v7; // rbp
  CWRLObjectWithGITSite *v8; // rcx
  int (*v9)(CWRLObjectWithGITSite *__hidden, struct IUnknown *); // rax
  CLaunchToMonitor *v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h]

  v4 = 0;
  *a1 = 0LL;
  v5 = (CLaunchToMonitor *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CLaunchToMonitor::CLaunchToMonitor(v5);
    v11 = v6;
    v12 = 0LL;
    v7 = *a2;
    v8 = (CLaunchToMonitor *)((char *)v6 + 16);
    v9 = *(int (**)(CWRLObjectWithGITSite *__hidden, struct IUnknown *))(*((_QWORD *)v6 + 2) + 24LL);
    if ( v9 == CWRLObjectWithGITSite::SetSite )
      CWRLObjectWithGITSite::SetSite(v8, 0LL);
    else
      ((void (__fastcall *)(CWRLObjectWithGITSite *, _QWORD))v9)(v8, 0LL);
    *((_QWORD *)v6 + 8) = v7;
    (*(void (__fastcall **)(CLaunchToMonitor *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v6;
    Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
