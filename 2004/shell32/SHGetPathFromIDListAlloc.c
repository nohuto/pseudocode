/*
 * XREFs of SHGetPathFromIDListAlloc @ 0x18006CB30
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180003920 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800042D8 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     SHGetPathFromIDListW @ 0x18006A560 (SHGetPathFromIDListW.c)
 *     SHGetPathFromIDListEx @ 0x1800A3730 (SHGetPathFromIDListEx.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18027DEF8 (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18027E790 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x180320DD8 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180322AFC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180445414 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     SHCreateItemWithParent @ 0x1800671E0 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1800AD59C (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E47B0 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180210858 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 */

__int64 __fastcall SHGetPathFromIDListAlloc(struct _ITEMIDLIST_RELATIVE *a1, LPWSTR *a2, int a3)
{
  LPWSTR v3; // rbx
  LPWSTR *v4; // rsi
  HRESULT v7; // eax
  struct _ITEMIDLIST_RELATIVE *v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rax
  size_t v11; // r14
  _WORD *v12; // rsi
  size_t v13; // r15
  unsigned __int16 v14; // ax
  _WORD *v15; // rcx
  _WORD *v16; // rdx
  HRESULT ClassID; // r14d
  __int64 v18; // rax
  int v19; // eax
  unsigned __int16 v20; // ax
  const ITEMIDLIST *i; // rsi
  LPWSTR v22; // r14
  IShellFolder *v23; // r15
  void *v24; // rcx
  const ITEMIDLIST *j; // r12
  __int64 cb; // rax
  _WORD *v27; // rax
  USHORT v28; // ax
  char *v30; // rax
  HRESULT v31; // eax
  DWORD LastError; // edi
  bool v33; // di
  const char *v34; // r9
  HRESULT v35; // [rsp+38h] [rbp-D0h]
  void *ppv; // [rsp+48h] [rbp-C0h] BYREF
  IShellFolder *psf; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-B0h] BYREF
  LPWSTR ppsz; // [rsp+60h] [rbp-A8h] BYREF
  LPMALLOC ppMalloc[2]; // [rsp+68h] [rbp-A0h] BYREF
  STRRET pstr; // [rsp+78h] [rbp-90h] BYREF

  v3 = 0LL;
  v4 = a2;
  *a2 = 0LL;
  v7 = CoInitializeEx(0LL, 6u);
  v35 = v7;
  if ( v7 == 1 )
  {
    v35 = 0;
  }
  else if ( v7 == -2147417850 )
  {
    v31 = CoInitializeEx(0LL, 4u);
    if ( v31 == 1 )
    {
      v35 = 0;
    }
    else
    {
      if ( v31 == -2147417850 )
        v31 = 1;
      v35 = v31;
    }
  }
  ppsz = 0LL;
  if ( !a1 || !*(_WORD *)a1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &ppsz,
      0LL);
    ClassID = SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0LL, &ppsz);
    goto LABEL_47;
  }
  psf = 0LL;
  v8 = a1;
  pidl = 0LL;
  v9 = 2;
  do
  {
    v10 = *(unsigned __int16 *)v8;
    if ( !(_WORD)v10 )
      break;
    v9 += v10;
    v8 = (struct _ITEMIDLIST_RELATIVE *)((char *)v8 + v10);
  }
  while ( v8 );
  v11 = v9;
  v12 = CoTaskMemAlloc(v9);
  if ( !v12 )
  {
    ClassID = -2147024882;
LABEL_73:
    i = pidl;
    goto LABEL_26;
  }
  v13 = 0LL;
  if ( CoGetMalloc(1u, ppMalloc) >= 0 )
  {
    v13 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc[0]->lpVtbl[2].QueryInterface)(ppMalloc[0], v12);
    ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]);
  }
  memset_0(v12, 0, v13);
  memcpy_0(v12, a1, v11);
  v14 = *v12;
  if ( *v12 )
  {
    v15 = v12;
    do
    {
      v16 = v15;
      v15 = (_WORD *)((char *)v15 + v14);
      v14 = *v15;
    }
    while ( *v15 );
    *v16 = 0;
  }
  ClassID = CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( ClassID >= 0 )
  {
    v18 = *(_QWORD *)ppv;
    if ( *v12 )
      v19 = (*(__int64 (__fastcall **)(void *, _WORD *, _QWORD, GUID *, IShellFolder **))(v18 + 40))(
              ppv,
              v12,
              0LL,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &psf);
    else
      v19 = (*(__int64 (__fastcall **)(void *, GUID *, IShellFolder **))v18)(
              ppv,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &psf);
    ClassID = v19;
    if ( v19 >= 0 && !psf )
      ClassID = -2147467259;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree(v12);
  if ( ClassID < 0 )
    goto LABEL_73;
  v20 = *(_WORD *)a1;
  for ( i = (const ITEMIDLIST *)a1; *(_WORD *)a1; v20 = *(_WORD *)a1 )
  {
    i = (const ITEMIDLIST *)a1;
    a1 = (struct _ITEMIDLIST_RELATIVE *)((char *)a1 + v20);
  }
  pidl = i;
LABEL_26:
  if ( ClassID < 0 )
    goto LABEL_63;
  v22 = ppsz;
  if ( ppsz )
  {
    LastError = GetLastError();
    CoTaskMemFree(v22);
    SetLastError(LastError);
    i = pidl;
  }
  v23 = psf;
  v24 = 0LL;
  ppv = 0LL;
  j = 0LL;
  ClassID = -2147024809;
  if ( !i )
    goto LABEL_39;
  if ( psf )
  {
    cb = i->mkid.cb;
    if ( !(_WORD)cb || (v27 = (USHORT *)((char *)&i->mkid.cb + cb)) == 0LL || !*v27 )
    {
      ClassID = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
                  psf,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &ppv);
LABEL_35:
      if ( ClassID >= 0 )
      {
        v28 = i->mkid.cb;
        for ( j = i; i->mkid.cb; v28 = i->mkid.cb )
        {
          j = i;
          i = (const ITEMIDLIST *)((char *)i + v28);
        }
      }
      goto LABEL_38;
    }
  }
  ClassID = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)i, (struct _ITEMIDLIST_RELATIVE **)ppMalloc);
  if ( ClassID >= 0 )
  {
    ClassID = SHBindToObject(v23, (LPCITEMIDLIST)ppMalloc[0], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    CoTaskMemFree(ppMalloc[0]);
    goto LABEL_35;
  }
LABEL_38:
  v24 = ppv;
  v23 = psf;
LABEL_39:
  if ( ClassID >= 0 )
  {
    ClassID = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)v24 + 88LL))(
                v24,
                j,
                0x8000LL,
                &pstr);
    if ( ClassID >= 0 )
      ClassID = StrRetToStrW(&pstr, j, &ppsz);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v23 = psf;
    if ( ClassID >= 0 )
    {
      LODWORD(ppv) = 0x40000000;
      ClassID = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, void **))psf->lpVtbl->GetAttributesOf)(
                  psf,
                  1LL,
                  &pidl,
                  &ppv);
      if ( ClassID >= 0 && ((unsigned int)ppv & 0x40000000) == 0 )
      {
        if ( (a3 & 0x1000000) == 0
          || SHCreateItemWithParent(0LL, psf, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppMalloc) < 0
          || (v33 = IShellItem_ArePlaceholderFlagsClear(
                      (struct IShellItem *)ppMalloc[0],
                      PS_FULL_PRIMARY_STREAM_AVAILABLE),
              ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]),
              !v33) )
        {
          if ( (a3 & 2) == 0 )
            goto LABEL_62;
          ClassID = IUnknown_GetClassID(psf, ppMalloc);
          if ( ClassID < 0 )
            goto LABEL_62;
          v30 = (char *)ppMalloc[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
          if ( ppMalloc[0] == *(LPMALLOC *)&CLSID_NetworkServer.Data1 )
            v30 = (char *)ppMalloc[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
          if ( v30 )
LABEL_62:
            ClassID = -2147467259;
        }
      }
      v23 = psf;
    }
  }
  ((void (__fastcall *)(IShellFolder *))v23->lpVtbl->Release)(v23);
  v4 = a2;
LABEL_47:
  if ( ClassID >= 0 )
  {
    if ( (a3 & 1) != 0 && GetShortPathNameW(ppsz, (LPWSTR)&pstr, 0x104u) )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pidl,
        (char *)&pstr,
        0xFFFFFFFFFFFFFFFFuLL,
        v34);
      if ( pidl )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
          &ppsz,
          &pidl);
        if ( pidl )
          CoTaskMemFree((LPVOID)pidl);
      }
      else
      {
        ClassID = -2147024882;
      }
    }
    if ( ClassID >= 0 )
    {
      *v4 = ppsz;
      ppsz = 0LL;
      goto LABEL_51;
    }
  }
LABEL_63:
  v3 = ppsz;
LABEL_51:
  if ( !v35 )
  {
    CoUninitialize();
    v3 = ppsz;
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return (unsigned int)ClassID;
}
