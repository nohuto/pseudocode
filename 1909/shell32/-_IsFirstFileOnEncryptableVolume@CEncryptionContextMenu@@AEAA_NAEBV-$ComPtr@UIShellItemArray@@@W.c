/*
 * XREFs of ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x18030C950
 * Callers:
 *     ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180010300 (-Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     GetVolumeFlags @ 0x18024F138 (GetVolumeFlags.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AEAAJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18030CAF8 (-_StoreItemPath@CEncryptionContextMenu@@AEAAJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 */

bool __fastcall CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  bool v4; // di
  __int64 v6; // [rsp+20h] [rbp-238h] BYREF
  __int64 v7; // [rsp+28h] [rbp-230h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = *a2;
  v4 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v7);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 64LL))(v2, 0LL, &v7) >= 0 )
  {
    v6 = v7;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
    if ( (int)CEncryptionContextMenu::_StoreItemPath(a1, &v6) >= 0 )
      v4 = (GetVolumeFlags((char *)(a1 + 104), FileSystemNameBuffer, 0x104u) & 0x20000) != 0;
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v7);
  return v4;
}
