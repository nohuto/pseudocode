/*
 * XREFs of ??$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YAJPEAPEAVLauncherContract@@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Z @ 0x180016120
 * Callers:
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18001563C (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0LauncherContract@@QEAA@XZ @ 0x180015EC4 (--0LauncherContract@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x18001622C (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LauncherContract,LauncherContract,IShellTargetingContractManager * &,IImmersiveMonitorManager * &>(
        LauncherContract **a1,
        struct IShellTargetingContractManager **a2,
        struct IImmersiveMonitorManager **a3)
{
  LauncherContract *v6; // rax
  LauncherContract *v7; // rax
  struct IImmersiveMonitorManager *v8; // r8
  struct IShellTargetingContractManager *v9; // rdx
  LauncherContract *v10; // rbx
  int v11; // edi
  LauncherContract *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (LauncherContract *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = LauncherContract::LauncherContract(v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = LauncherContract::RuntimeClassInitialize(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(LauncherContract *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
