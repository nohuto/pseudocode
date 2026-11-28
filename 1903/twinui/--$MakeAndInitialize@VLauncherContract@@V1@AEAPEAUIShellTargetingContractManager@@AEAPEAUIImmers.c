/*
 * XREFs of ??$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YAJPEAPEAVLauncherContract@@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Z @ 0x18008E484
 * Callers:
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E52C (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0LauncherContract@@QEAA@XZ @ 0x180089F5C (--0LauncherContract@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x18008BE4C (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LauncherContract,LauncherContract,IShellTargetingContractManager * &,IImmersiveMonitorManager * &>(
        LauncherContract **result,
        IShellTargetingContractManager **<args_0>,
        IPriviledgedPositioner **<args_1>)
{
  LauncherContract *v6; // rax
  IPriviledgedPositioner *v7; // r8
  IShellTargetingContractManager *v8; // rdx
  LauncherContract *v9; // rax
  LauncherContract *v10; // rbx
  int v11; // edi
  Microsoft::WRL::ComPtr<LauncherContract> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (LauncherContract *)operator new(0x60uLL, &std::nothrow);
  if ( v6 )
  {
    LauncherContract::LauncherContract(v6);
    v7 = *<args_1>;
    v8 = *<args_0>;
    v10 = v9;
    object.ptr_ = v9;
    v11 = LauncherContract::RuntimeClassInitialize(v9, v8, v7);
    if ( v11 >= 0 )
    {
      if ( v10 )
        v10->AddRef(v10);
      *result = v10;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
