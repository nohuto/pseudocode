/*
 * XREFs of ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803F96EC
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800133C0 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800A5FFC (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1802B4060 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803DA670 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemsAvailability(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned __int16 **v6; // r9
  unsigned int v7; // ebx
  int StorageProviderInfoFromItem; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rbx
  int inited; // eax
  __int64 v13; // rdx
  struct IShellItemVtbl *lpVtbl; // rcx
  LONG v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItem v19; // [rsp+68h] [rbp-98h] BYREF
  struct IShellItem *v20; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[8]; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT propvar; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszText[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_QWORD *)&a2->vt = 0LL;
  *(_OWORD *)&a2->decVal.Lo32 = 0uLL;
  v4 = *((_QWORD *)this + 6);
  if ( v4 && *((_DWORD *)this + 14) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v4 + 64LL))(v4, 0LL, &v20);
    v7 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1450LL,
        (__int64)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v5);
LABEL_25:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      return v7;
    }
    v19.lpVtbl = 0LL;
    StorageProviderInfoFromItem = Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(v20, &v19, 0LL, v6);
    v7 = -2147023728;
    v9 = StorageProviderInfoFromItem;
    if ( StorageProviderInfoFromItem == -2147023728 )
    {
LABEL_23:
      lpVtbl = v19.lpVtbl;
      if ( v19.lpVtbl )
      {
        v19.lpVtbl = 0LL;
        (*((void (__fastcall **)(struct IShellItemVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
      }
      goto LABEL_25;
    }
    if ( StorageProviderInfoFromItem < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1453LL,
        (__int64)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)StorageProviderInfoFromItem);
      v7 = v9;
      goto LABEL_23;
    }
    v10 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, _BYTE *))v19.lpVtbl->QueryInterface + 25))(
            v19.lpVtbl,
            v21);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1456LL,
        (__int64)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_23;
    }
    if ( (v21[0] & 2) == 0 )
    {
      v7 = -2147024846;
      goto LABEL_23;
    }
    v18 = 0LL;
    v11 = *((_QWORD *)this + 6);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
    inited = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
               v11,
               64LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v18);
    v7 = inited;
    if ( inited >= 0 )
    {
      v17 = PKEY_StorageProviderState;
      inited = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v18, (__int128 *)&v17, v16);
      v7 = inited;
      if ( inited >= 0 )
      {
        propvar.vt = 19;
        propvar.lVal = v16[0];
        inited = PSFormatForDisplay(&PKEY_StorageProviderState, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
        v7 = inited;
        if ( inited >= 0 )
        {
          inited = InitPropVariantFromString(pwszText, a2);
          v7 = inited;
          if ( inited >= 0 )
          {
            v7 = 0;
            goto LABEL_22;
          }
          v13 = 1473LL;
        }
        else
        {
          v13 = 1471LL;
        }
      }
      else
      {
        v13 = 1465LL;
      }
    }
    else
    {
      v13 = 1462LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)inited);
LABEL_22:
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
    goto LABEL_23;
  }
  return 2147500037LL;
}
