/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@$$QEAPEAUIUnknown@@@Z @ 0x18048ECD0
 * Callers:
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x180491EA8 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x180178D54 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1803D52D0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS,IUnknown *>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3,
        __int64 *a4)
{
  unsigned int v6; // edi
  CLauncherUIMode *v9; // rax
  CLauncherUIMode *v10; // rax
  __int64 v11; // rdx
  _DWORD *v12; // rbx
  int v13; // ecx
  __int64 v14; // rax
  _DWORD *v16; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v9 = (CLauncherUIMode *)operator new((DirectUI *)0xD8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CLauncherUIMode::CLauncherUIMode(v9);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v16, (__int64)v10);
    v11 = *a4;
    v12 = v16;
    v13 = *a3;
    v16[37] = *a2;
    v14 = *(_QWORD *)v12;
    v12[36] = v13;
    (*(void (__fastcall **)(_DWORD *, __int64))(v14 + 24))(v12, v11);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 8LL))(v12);
    *a1 = v12;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
