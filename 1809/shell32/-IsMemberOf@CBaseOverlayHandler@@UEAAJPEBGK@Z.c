/*
 * XREFs of ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1803C4640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180024C90 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x180207E94 (-IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProv.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1803C4558 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x1803C495C (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 */

__int64 __fastcall CBaseOverlayHandler::IsMemberOf(CBaseOverlayHandler *this, PCWSTR pszPath, DWORD a3)
{
  bool v4; // si
  bool v7; // bp
  unsigned int v8; // ebx
  _DWORD *v9; // rcx
  _DWORD *v10; // r8
  bool v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+24h] [rbp-44h] BYREF
  struct IShellItem *v14; // [rsp+28h] [rbp-40h] BYREF

  v14 = 0LL;
  v4 = 0;
  v12 = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  if ( (int)SHSimpleItemFromAttributes(pszPath, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v14) >= 0 )
  {
    v7 = IsItemUnderStorageProvider(v14, 0LL);
    IsPathUnderStorageProviderAndShowsState((__int64)pszPath, &v12, 0LL);
    v4 = v12;
  }
  v8 = 1;
  if ( v7 && !v4 && (int)CBaseOverlayHandler::_GetItemStatus(this, v14, (enum ItemSyncStatus *)&v13) >= 0 )
  {
    if ( *((_DWORD *)this + 4) == v13 )
    {
LABEL_12:
      v8 = 0;
    }
    else
    {
      v9 = (_DWORD *)*((_QWORD *)this + 3);
      v10 = &v9[*((_QWORD *)this + 4)];
      while ( v9 != v10 )
      {
        if ( *v9 == v13 )
          goto LABEL_12;
        ++v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return v8;
}
