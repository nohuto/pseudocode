/*
 * XREFs of ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18007E998
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E888 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F87E8 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18007EA6C (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18007EF60 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x1803F5908 (BindCtx_CreateWithObjectParam_7.c)
 */

__int64 __fastcall CProperTreeHost::UpdateShellItemAppContext(CProperTreeHost *this, struct IShellItem *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  PROPERTYKEY v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  __int64 v12; // [rsp+48h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v13 = 0LL;
  v3 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v13, a2, 8LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F6,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v3,
      v10.fmtid.Data1);
    goto LABEL_5;
  }
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v10 = PKEY_AppUserModel_ID;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  v15 = -1LL;
  v16 = -1LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v13, &v10, &v14) >= 0 && v14 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v12);
    if ( (int)BindCtx_CreateWithObjectParam_7(v7, v6, &v12) >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      v8 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v11);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 1282LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (unsigned int)"shell\\shell32\\propertreehost.cpp",
          (const char *)(unsigned int)v8,
          v10.fmtid.Data1);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v12);
        goto LABEL_4;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 96LL))(v11, v12);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 1283LL;
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v12);
  }
  v4 = 0;
LABEL_4:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return v4;
}
