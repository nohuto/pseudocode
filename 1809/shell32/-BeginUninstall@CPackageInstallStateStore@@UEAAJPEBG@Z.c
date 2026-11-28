/*
 * XREFs of ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803CFD60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1803D0628 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x1803D1ABC (-_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x1803D22A8 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x1803E0A1C (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::BeginUninstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2)
{
  CPackageInstallStateStore *v3; // rcx
  int v4; // edi
  int PackageTilesFolder; // eax
  struct ICachedFolderPath *v6; // rbx
  bool v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+24h] [rbp-24h] BYREF
  struct ICachedFolderPath *v10; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0;
  v8 = 0;
  v4 = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 0, &v8);
  if ( v4 < 0 )
    goto LABEL_11;
  v10 = 0LL;
  PackageTilesFolder = GetPackageTilesFolder(a2, &v10);
  v6 = v10;
  v4 = PackageTilesFolder;
  if ( PackageTilesFolder >= 0 )
  {
    (*(void (__fastcall **)(struct ICachedFolderPath *, __int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, 1LL, 1LL);
    v4 = (*(__int64 (__fastcall **)(struct ICachedFolderPath *, int *))(*(_QWORD *)v6 + 56LL))(v6, &v9);
    if ( (unsigned int)IsErrorNotFoundHResult(v4) )
      v4 = 0;
    (*(void (__fastcall **)(struct ICachedFolderPath *, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, 0LL);
  }
  if ( v6 )
    (*(void (__fastcall **)(struct ICachedFolderPath *))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v4 < 0 || v8 || v9 )
LABEL_11:
    CPackageInstallStateStore::_LogUninstallStateChange(v3, a2, v4, 0);
  return (unsigned int)v4;
}
