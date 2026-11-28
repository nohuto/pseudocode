/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIModeWithDesktopSwitch@@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1804CCB90
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1804CCC44 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1804CCC44.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CLauncherUIModeWithDesktopSwitch@@QEAA@XZ @ 0x1804CCDDC (--0CLauncherUIModeWithDesktopSwitch@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
        CLauncherUIModeWithDesktopSwitch **a1,
        _DWORD *a2,
        int *a3,
        __int64 *a4)
{
  unsigned int v6; // edi
  CLauncherUIModeWithDesktopSwitch *v9; // rax
  CLauncherUIModeWithDesktopSwitch *v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // rcx
  CLauncherUIModeWithDesktopSwitch *v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v9 = (CLauncherUIModeWithDesktopSwitch *)operator new((DirectUI *)0xD8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CLauncherUIModeWithDesktopSwitch::CLauncherUIModeWithDesktopSwitch(v9);
    v11 = *a4;
    v12 = *a3;
    *((_DWORD *)v10 + 37) = *a2;
    v13 = *(_QWORD *)v10;
    v15 = v10;
    *((_DWORD *)v10 + 36) = v12;
    (*(void (__fastcall **)(CLauncherUIModeWithDesktopSwitch *, __int64))(v13 + 24))(v10, v11);
    (*(void (__fastcall **)(CLauncherUIModeWithDesktopSwitch *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
