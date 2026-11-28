/*
 * XREFs of GetFolderType @ 0x18020D2FC
 * Callers:
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180276C10 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     GetCachedIniForFolder @ 0x180006D88 (GetCachedIniForFolder.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x1800BD890 (SHGetFolderTypeFromCanonicalName.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800FB468 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x18012BF03 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x18020A128 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultDownloadsSorting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020BB40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultDownloadsSorting@@@details@wil@@QE.c)
 *     ShouldUseStorageProviderViews @ 0x18020D984 (ShouldUseStorageProviderViews.c)
 *     GetFolderString @ 0x1802189D4 (GetFolderString.c)
 */

GUID *__fastcall GetFolderType(GUID *a1, __int64 a2, const WCHAR *a3, const ITEMIDLIST *a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int DriveNumberW; // eax
  CMountPoint *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // ebx
  _DWORD *v16; // rdi
  __int64 v17; // rax
  struct IShellItem2 *v18; // rbx
  HRESULT (__stdcall *GetPropertyStoreForKeys)(IShellItem2 *, const PROPERTYKEY *, UINT, GETPROPERTYSTOREFLAGS, const IID *const, void **); // rdi
  int (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  bool v21; // r14
  int (__fastcall *v22)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v23; // rax
  struct IShellItem2 *v24; // rcx
  __int64 v25; // rax
  char v26; // al
  const GUID *v27; // rcx
  struct IShellItem2 *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  GUID v34; // [rsp+68h] [rbp-98h] BYREF
  WCHAR value[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String2[264]; // [rsp+290h] [rbp+190h] BYREF

  *a1 = FOLDERTYPEID_Invalid;
  propBag = 0LL;
  SHGetViewStatePropertyBag(a4, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
  v7 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v7 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v7 )
  {
    if ( propBag )
    {
      value[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260);
      if ( value[0] )
        SHGetFolderTypeFromCanonicalName(value, a1);
    }
  }
  v8 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v8 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v8
    && PathIsNetworkPathW(a3)
    && SHCreateItemFromIDList(a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&ppv) >= 0 )
  {
    if ( !CachedIsOfflineAvailable((IUnknown *)ppv, propBag) )
      *a1 = FOLDERTYPEID_Generic;
    ((void (__fastcall *)(struct IShellItem2 *))ppv->lpVtbl->Release)(ppv);
  }
  v9 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v9 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v9 )
  {
    DriveNumberW = PathGetDriveNumberW(a3);
    if ( (int)CMountPoint::GetMountPoint(DriveNumberW, (struct CMountPoint **)&ppv) >= 0 )
    {
      v11 = (CMountPoint *)ppv;
      if ( ((unsigned int (__fastcall *)(struct IShellItem2 *))ppv->lpVtbl[2].GetFileTime)(ppv)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v11 + 368LL))(v11)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v11 + 392LL))(v11) )
      {
        *a1 = FOLDERTYPEID_Generic;
      }
      CMountPoint::Release(v11);
    }
  }
  v12 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v12 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v12 && !PathIsRootW(a3) && (int)GetCachedIniForFolder(0LL, a4, a3, (void **)&ppv) >= 0 )
  {
    if ( (unsigned int)GetFolderString(ppv, L"ViewState", L"FolderType", value) )
      SHGetFolderTypeFromCanonicalName(value, a1);
    ((void (__fastcall *)(struct IShellItem2 *))ppv->lpVtbl->Release)(ppv);
  }
  v13 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v13 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v13 )
  {
    if ( propBag )
    {
      value[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", value, 260);
      if ( value[0] )
        SHGetFolderTypeFromCanonicalName(value, a1);
    }
  }
  v14 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v14 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v14 )
  {
    v15 = 0;
    v16 = &unk_1806D3050;
    while ( (int)SHGetFolderPathEx(*((_QWORD *)v16 - 2), 0x4000LL, 0LL, String2, 260) < 0
         || ((~(4 * (unsigned __int8)*v16) & 8 | 2) & (unsigned __int8)PathComparePaths(String2, a3)) == 0 )
    {
      ++v15;
      v16 += 6;
      if ( v15 >= 9 )
        goto LABEL_47;
    }
    *a1 = **(&off_1806D3048 + 3 * (int)v15);
  }
LABEL_47:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultDownloadsSorting>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DefaultDownloadsSorting>::GetImpl'::`2'::impl,
    1u);
  if ( propBag )
  {
    v34 = FOLDERTYPEID_Invalid;
    if ( PSPropertyBag_ReadGUID(propBag, L"KnownFolderDerivedFolderType", &v34) >= 0 )
      *a1 = v34;
    v17 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&v34.Data1;
    if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&v34.Data1 )
      v17 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)v34.Data4;
    if ( !v17 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(
             &CLSID_KnownFolderManager,
             0LL,
             1u,
             &GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
             (LPVOID *)&ppv) >= 0 )
      {
        v18 = ppv;
        v32 = 0LL;
        GetPropertyStoreForKeys = ppv->lpVtbl->GetPropertyStoreForKeys;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
        if ( ((int (__fastcall *)(struct IShellItem2 *, const WCHAR *, __int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))GetPropertyStoreForKeys)(
               v18,
               a3,
               1LL,
               &v32) >= 0 )
        {
          v20 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v32;
          v33 = 0LL;
          v21 = 0;
          v22 = **v32;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
          if ( v22(v20, &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, &v33) >= 0 )
          {
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v33 + 24LL))(
                   v33,
                   L"SniffPolicy",
                   &pvar) >= 0 )
              v21 = wcscmp_0(pvar.bstrVal, L"override") == 0;
            PropVariantClear(&pvar);
          }
          v23 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
          if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
            v23 = *(_QWORD *)a1->Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
          if ( (!v23 || v21)
            && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), GUID *))(*v32)[9])(v32, &v34) >= 0 )
          {
            PSPropertyBag_WriteGUID(propBag, L"KnownFolderDerivedFolderType", &v34);
            *a1 = v34;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
      }
      v24 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        ((void (__fastcall *)(struct IShellItem2 *))v24->lpVtbl->Release)(v24);
      }
    }
  }
  SafeRelease<IShellView>((__int64 *)&propBag);
  v25 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v25 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v25 )
  {
    v26 = ShouldUseStorageProviderViews(a3);
    v27 = &FOLDERTYPEID_StorageProviderGeneric;
    if ( !v26 )
      v27 = &FOLDERTYPEID_Generic;
    *a1 = *v27;
  }
  return a1;
}
