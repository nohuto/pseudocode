/*
 * XREFs of _GetAppIDFromIDList @ 0x1800B9FEC
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18011FDFC (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180120368 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18044C8CC (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     _CacheAppIDInIDList @ 0x18044FEF0 (_CacheAppIDInIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x180043C68 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18023CE5C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 */

__int64 __fastcall GetAppIDFromIDList(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 **a3, _DWORD *a4)
{
  HRESULT AppID; // ebx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v11; // rbx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-28h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  AppID = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( AppID >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x10000LL, &v15) >= 0
      && (v15 & 0x10000) != 0 )
    {
      AppID = (*(__int64 (__fastcall **)(__int64, void *, unsigned __int16 **))(*(_QWORD *)a1 + 24LL))(a1, ppv, a3);
    }
    if ( AppID >= 0 && !*a3 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      if ( (**(int (__fastcall ***)(void *, GUID *, LPVOID *))ppv)(
             ppv,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v14) >= 0 )
        (*(void (__fastcall **)(LPVOID, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v14 + 136LL))(
          v14,
          &PKEY_AppUserModel_ID,
          a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      if ( !*a3 )
      {
        AppID = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  2147844096LL,
                  &pszPath);
        if ( AppID < 0 )
          goto LABEL_25;
        ExtensionW = PathFindExtensionW(pszPath);
        v11 = ExtensionW;
        if ( !ExtensionW || StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v11, L".MSC") )
        {
          AppID = -2147467259;
        }
        else if ( ILGetHiddenStringAllocW(a2, -1091633123, (void **)a3) )
        {
          if ( a4 )
            *a4 = 1;
          AppID = 0;
        }
        else
        {
          AppID = GenerateAppID(pszPath, 0LL, 0LL, a3);
        }
        CoTaskMemFree((LPVOID)pszPath);
        if ( AppID < 0 )
        {
LABEL_25:
          v14 = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
          if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &v14) >= 0
            && (*(int (__fastcall **)(LPVOID, const ITEMIDLIST *))(*(_QWORD *)v14 + 40LL))(v14, a2) >= 0
            && (*(int (__fastcall **)(__int64, LPVOID, void *, unsigned __int16 **))(*(_QWORD *)a1 + 32LL))(
                 a1,
                 v14,
                 ppv,
                 a3) >= 0 )
          {
            AppID = 0;
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)AppID;
}
