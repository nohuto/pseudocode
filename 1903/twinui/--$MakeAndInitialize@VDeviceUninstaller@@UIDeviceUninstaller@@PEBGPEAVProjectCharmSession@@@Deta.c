/*
 * XREFs of ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEAPEAVProjectCharmSession@@@Z @ 0x18039E9BC
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1803A0310 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0DeviceUninstaller@@QEAA@XZ @ 0x18039EBA8 (--0DeviceUninstaller@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z @ 0x1803A20D4 (-RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession *>(
        IDeviceUninstaller **result,
        const wchar_t **<args_0>,
        ProjectCharmSession **<args_1>)
{
  DeviceUninstaller *v6; // rax
  int v7; // edi
  DeviceUninstaller *v8; // rax
  DeviceUninstaller *v9; // rbx

  *result = 0LL;
  v6 = (DeviceUninstaller *)operator new(0x90uLL, &std::nothrow);
  if ( v6 )
  {
    DeviceUninstaller::DeviceUninstaller(v6);
    v9 = v8;
    v7 = DeviceUninstaller::RuntimeClassInitialize(
           v8,
           *<args_0>,
           (IDeviceUninstallerListener *)((unsigned __int64)&(*<args_1>)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDeviceUninstallerListener,Microsoft::WRL::FtmBase> & -(__int64)(*<args_1> != 0LL)));
    if ( v7 >= 0 )
      v7 = v9->QueryInterface(v9, &GUID_419805e2_7a68_45fe_899f_a7c67b9f1337, (void **)result);
    if ( v9 )
      v9->Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
