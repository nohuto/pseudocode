/*
 * XREFs of ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18038BBE8
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800125F0 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800223A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180098E2C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18025CAD4 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x180371104 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemsAvailability(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  __int64 v4; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 **v8; // r9
  int StorageProviderInfoFromItem; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  int inited; // eax
  __int64 v15; // rdx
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
  if ( !v4 || !*((_DWORD *)this + 14) )
    return 2147500037LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v4 + 64LL))(v4, 0LL, &v20);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v19.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v19);
    StorageProviderInfoFromItem = Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(v20, &v19, 0LL, v8);
    v7 = StorageProviderInfoFromItem;
    if ( StorageProviderInfoFromItem < 0 )
    {
      v10 = (unsigned int)StorageProviderInfoFromItem;
      v11 = 1452LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)v10);
LABEL_24:
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v19);
      goto LABEL_25;
    }
    v12 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, _BYTE *))v19.lpVtbl->QueryInterface + 25))(
            v19.lpVtbl,
            v21);
    v7 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 1455LL;
      goto LABEL_12;
    }
    if ( (v21[0] & 2) == 0 )
    {
      v7 = -2147024846;
      v11 = 1456LL;
      v10 = 2147942450LL;
      goto LABEL_12;
    }
    v18 = 0LL;
    v13 = *((_QWORD *)this + 6);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
    inited = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
               v13,
               64LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v18);
    v7 = inited;
    if ( inited >= 0 )
    {
      v17 = PKEY_StorageProviderState;
      inited = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v18, (__int128 *)&v17, v16);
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
            goto LABEL_23;
          }
          v15 = 1472LL;
        }
        else
        {
          v15 = 1470LL;
        }
      }
      else
      {
        v15 = 1464LL;
      }
    }
    else
    {
      v15 = 1461LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)inited);
LABEL_23:
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5A9,
    (__int64)"shell\\shell32\\statusbarmodule.cpp",
    (const char *)(unsigned int)v6);
LABEL_25:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
  return v7;
}
