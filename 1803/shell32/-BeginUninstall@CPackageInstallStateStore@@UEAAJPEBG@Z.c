/*
 * XREFs of ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803697F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004B200 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x18036B36C (-_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x18036BB00 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x180375F88 (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::BeginUninstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2)
{
  CPackageInstallStateStore *v3; // rcx
  int PackageTilesFolder; // edi
  struct ICachedFolderPath *v5; // rbx
  bool v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h] BYREF
  struct ICachedFolderPath *v9; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0;
  v7 = 0;
  PackageTilesFolder = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 0, &v7);
  if ( PackageTilesFolder < 0 )
    goto LABEL_9;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  PackageTilesFolder = GetPackageTilesFolder(a2, &v9);
  if ( PackageTilesFolder >= 0 )
  {
    v5 = v9;
    (*(void (__fastcall **)(struct ICachedFolderPath *, __int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, 1LL, 1LL);
    PackageTilesFolder = (*(__int64 (__fastcall **)(struct ICachedFolderPath *, int *))(*(_QWORD *)v5 + 56LL))(v5, &v8);
    if ( (unsigned int)IsErrorNotFoundHResult(PackageTilesFolder) )
      PackageTilesFolder = 0;
    (*(void (__fastcall **)(struct ICachedFolderPath *, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  if ( PackageTilesFolder < 0 || v7 || v8 )
LABEL_9:
    CPackageInstallStateStore::_LogUninstallStateChange(v3, a2, PackageTilesFolder, 0);
  return (unsigned int)PackageTilesFolder;
}
