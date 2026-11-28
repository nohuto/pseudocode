/*
 * XREFs of ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x1803DFA9C
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803CE1D0 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803CF8F8 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803E1980 (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x1803DEA84 (--$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 */

__int64 __fastcall GetPackageTilesFolder(const unsigned __int16 *a1, struct ICachedFolderPath **a2)
{
  int v4; // edi
  CCachedFolderPath **v5; // rax
  struct ICachedFolderPath *v6; // rbx
  CCachedFolderPath *v7; // rcx
  __int64 v8; // rax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  CCachedFolderPath *v11; // [rsp+50h] [rbp+8h] BYREF
  struct ICachedFolderPath *v12; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v5 = Microsoft::WRL::Details::Make<CCachedFolderPath,>(&v11);
    v6 = *v5;
    *v5 = 0LL;
    v7 = v11;
    v12 = v6;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v6 )
    {
      v8 = *(_QWORD *)v6;
      memset(v10, 0, 24);
      v4 = (*(__int64 (__fastcall **)(struct ICachedFolderPath *, const GUID *, const unsigned __int16 *))(v8 + 24))(
             v6,
             &FOLDERID_ApplicationShortcuts,
             a1);
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(struct ICachedFolderPath *))(*(_QWORD *)v6 + 8LL))(v6);
        v4 = 0;
        *a2 = v6;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
