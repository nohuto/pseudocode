/*
 * XREFs of ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x180375F88
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803697F0 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x18036ADC4 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180377D8C (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x1803750C0 (--$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 */

__int64 __fastcall GetPackageTilesFolder(const unsigned __int16 *a1, struct ICachedFolderPath **a2)
{
  signed int v4; // edi
  CCachedFolderPath **v5; // rax
  struct ICachedFolderPath *v6; // rbx
  CCachedFolderPath *v7; // rcx
  __int64 v8; // rax
  _QWORD v10[7]; // [rsp+20h] [rbp-38h] BYREF
  CCachedFolderPath *v11; // [rsp+60h] [rbp+8h] BYREF
  struct ICachedFolderPath *v12; // [rsp+68h] [rbp+10h] BYREF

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
    v4 = v6 == 0LL ? 0x8007000E : 0;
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
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
