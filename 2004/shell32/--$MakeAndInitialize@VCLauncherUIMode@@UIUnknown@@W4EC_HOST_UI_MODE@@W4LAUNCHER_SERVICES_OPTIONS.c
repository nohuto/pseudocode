/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18031BD84
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18031BE28 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_18031BE28.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1801E2468 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z @ 0x1801E3FC4 (-Attach@-$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollect.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3)
{
  CLauncherUIMode *v6; // rax
  unsigned int v7; // ebx
  CLauncherUIMode *v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (CLauncherUIMode *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CLauncherUIMode::CLauncherUIMode(v6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach(&v12, (__int64)v8);
    v9 = v12;
    v10 = *a3;
    *(_DWORD *)(v12 + 156) = *a2;
    *(_DWORD *)(v9 + 152) = v10;
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v9)(v9, &GUID_00000000_0000_0000_c000_000000000046, a1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
