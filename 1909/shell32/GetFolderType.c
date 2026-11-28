/*
 * XREFs of GetFolderType @ 0x1801EA71C
 * Callers:
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18024FD90 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     GetCachedIniForFolder @ 0x180005358 (GetCachedIniForFolder.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x180037A90 (PathComparePaths.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18004596C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x1800BDEC0 (SHGetFolderTypeFromCanonicalName.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800DFF9C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x180118367 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x1801E7758 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DefaultDownloadsSorting@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801E90E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DefaultDownloadsSorting@@@wil@@CAX_N.c)
 *     ShouldUseStorageProviderViews @ 0x1801EAD84 (ShouldUseStorageProviderViews.c)
 *     GetFolderString @ 0x1801F5860 (GetFolderString.c)
 */

GUID *__fastcall GetFolderType(GUID *a1, __int64 a2, const WCHAR *a3, const ITEMIDLIST *a4)
{
  IPropertyBag *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int DriveNumberW; // eax
  CMountPoint *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // ebx
  _DWORD *v17; // rsi
  unsigned __int8 v18; // al
  __int64 v19; // rax
  struct IShellItem2 *v20; // rbx
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // rbx
  bool v22; // si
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
  v8 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v8 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v8 )
  {
    v7 = propBag;
    if ( propBag )
    {
      value[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260);
      if ( value[0] )
        SHGetFolderTypeFromCanonicalName(value, a1);
    }
  }
  v9 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v9 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v9
    && PathIsNetworkPathW(a3)
    && SHCreateItemFromIDList(a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&ppv) >= 0 )
  {
    if ( !CachedIsOfflineAvailable((IUnknown *)ppv, propBag) )
      *a1 = FOLDERTYPEID_Generic;
    ((void (__fastcall *)(struct IShellItem2 *))ppv->lpVtbl->Release)(ppv);
  }
  v10 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v10 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v10 )
  {
    DriveNumberW = PathGetDriveNumberW(a3);
    if ( (int)CMountPoint::GetMountPoint(DriveNumberW, (struct CMountPoint **)&ppv) >= 0 )
    {
      v12 = (CMountPoint *)ppv;
      if ( ((unsigned int (__fastcall *)(struct IShellItem2 *))ppv->lpVtbl[2].GetFileTime)(ppv)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v12 + 368LL))(v12)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v12 + 392LL))(v12) )
      {
        *a1 = FOLDERTYPEID_Generic;
      }
      CMountPoint::Release(v12);
    }
  }
  v13 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v13 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v13 && !PathIsRootW(a3) && (int)GetCachedIniForFolder(0LL, a4, a3, (void **)&ppv) >= 0 )
  {
    if ( (unsigned int)GetFolderString(ppv, L"ViewState", L"FolderType", value) )
      SHGetFolderTypeFromCanonicalName(value, a1);
    ((void (__fastcall *)(struct IShellItem2 *))ppv->lpVtbl->Release)(ppv);
  }
  v14 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v14 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v14 )
  {
    v7 = propBag;
    if ( propBag )
    {
      value[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", value, 260);
      if ( value[0] )
        SHGetFolderTypeFromCanonicalName(value, a1);
    }
  }
  v15 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a1->Data1 )
    v15 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a1->Data4;
  if ( !v15 )
  {
    v16 = 0;
    v17 = &unk_180679050;
    while ( 1 )
    {
      if ( (int)SHGetFolderPathEx(*((_QWORD *)v17 - 2), 0x4000LL, 0LL, String2, 260) >= 0 )
      {
        v18 = PathComparePaths(String2, a3);
        v7 = (IPropertyBag *)(~(4 * (unsigned __int8)*v17) & 8 | 2u);
        if ( ((~(4 * (unsigned __int8)*v17) & 8 | 2) & v18) != 0 )
          break;
      }
      ++v16;
      v17 += 6;
      if ( v16 >= 9 )
        goto LABEL_47;
    }
    v7 = (IPropertyBag *)&off_180679048;
    *a1 = **(&off_180679048 + 3 * (int)v16);
  }
LABEL_47:
  wil::Feature<__WilFeatureTraits_Feature_DefaultDownloadsSorting>::ReportUsageToService((__int64)v7);
  if ( propBag )
  {
    v34 = FOLDERTYPEID_Invalid;
    if ( PSPropertyBag_ReadGUID(propBag, L"KnownFolderDerivedFolderType", &v34) >= 0 )
      *a1 = v34;
    v19 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&v34.Data1;
    if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&v34.Data1 )
      v19 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)v34.Data4;
    if ( !v19 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(
             &CLSID_KnownFolderManager,
             0LL,
             1u,
             &GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
             (LPVOID *)&ppv) >= 0 )
      {
        v20 = ppv;
        v32 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
        if ( ((int (__fastcall *)(struct IShellItem2 *, const WCHAR *, __int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))v20->lpVtbl->GetPropertyStoreForKeys)(
               v20,
               a3,
               1LL,
               &v32) >= 0 )
        {
          v21 = v32;
          v22 = 0;
          v33 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
          if ( (**v21)(v21, &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, &v33) >= 0 )
          {
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v33 + 24LL))(
                   v33,
                   L"SniffPolicy",
                   &pvar) >= 0 )
              v22 = wcscmp_0(pvar.bstrVal, L"override") == 0;
            PropVariantClear(&pvar);
          }
          v23 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
          if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
            v23 = *(_QWORD *)a1->Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
          if ( (!v23 || v22)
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
  SafeRelease<IItemCollection>((__int64 *)&propBag);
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
