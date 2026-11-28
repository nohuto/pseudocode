/*
 * XREFs of ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@$$QEAPEAUIUnknown@@@Z @ 0x180435A38
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180050F74 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@@@Z @ 0x18001AAB8 (-Attach@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@.c)
 *     ??0CLaunchToMonitor@@QEAA@XZ @ 0x18001AAE8 (--0CLaunchToMonitor@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &,IUnknown *>(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  unsigned int v3; // esi
  CLaunchToMonitor *v7; // rax
  CLaunchToMonitor *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rdi
  _QWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v7 = (CLaunchToMonitor *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CLaunchToMonitor::CLaunchToMonitor(v7);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CTargetViewSizePreference>::Attach((__int64 *)&v12, (__int64)v8);
    v9 = v12;
    v10 = *a2;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(v12[2] + 24LL))(v12 + 2, *a3);
    v9[8] = v10;
    (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
    *a1 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
