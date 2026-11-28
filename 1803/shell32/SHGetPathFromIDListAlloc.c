/*
 * XREFs of SHGetPathFromIDListAlloc @ 0x180033610
 * Callers:
 *     SHGetPathFromIDListW @ 0x1800370E0 (SHGetPathFromIDListW.c)
 *     SHGetPathFromIDListEx @ 0x1800CC550 (SHGetPathFromIDListEx.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18020850C (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180208E3C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x18028EB14 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18029055C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803B9260 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 * Callees:
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x18002330C (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x180039D10 (SHCreateItemWithParent.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BD254 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1800D99E8 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetPathFromIDListAlloc(struct _ITEMIDLIST_RELATIVE *a1, LPWSTR *a2, int a3)
{
  LPWSTR v3; // rbx
  LPWSTR *v4; // rsi
  char v6; // r15
  HRESULT v7; // eax
  HRESULT v8; // r13d
  struct _ITEMIDLIST_RELATIVE *v9; // rdx
  unsigned int v10; // r8d
  unsigned __int16 v11; // ax
  size_t v12; // r14
  _WORD *v13; // rsi
  size_t v14; // r15
  unsigned __int16 v15; // ax
  _WORD *v16; // rcx
  _WORD *v17; // rdx
  HRESULT ClassID; // r14d
  __int64 v19; // rax
  int v20; // eax
  unsigned __int16 v21; // ax
  const ITEMIDLIST *i; // rsi
  LPWSTR v23; // r14
  IShellFolder *v24; // r15
  void *v25; // rcx
  const ITEMIDLIST *j; // r12
  _WORD *v27; // rax
  USHORT cb; // ax
  char *v30; // rax
  DWORD LastError; // edi
  bool v32; // di
  IShellFolder *psf; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-B0h] BYREF
  LPWSTR ppsz; // [rsp+60h] [rbp-A8h] BYREF
  LPMALLOC ppMalloc[2]; // [rsp+68h] [rbp-A0h] BYREF
  STRRET pstr; // [rsp+78h] [rbp-90h] BYREF

  v3 = 0LL;
  v4 = a2;
  *a2 = 0LL;
  v6 = a3;
  v7 = CoInitializeEx(0LL, 6u);
  v8 = v7;
  if ( v7 == 1 )
  {
    v8 = 0;
  }
  else if ( v7 == -2147417850 )
  {
    v8 = CoInitializeEx(0LL, 4u);
    if ( v8 == 1 )
    {
      v8 = 0;
    }
    else if ( v8 == -2147417850 )
    {
      v8 = 1;
    }
  }
  ppsz = 0LL;
  if ( !a1 || !*(_WORD *)a1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &ppsz,
      0LL);
    ClassID = SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0LL, &ppsz);
    goto LABEL_47;
  }
  psf = 0LL;
  v9 = a1;
  pidl = 0LL;
  v10 = 2;
  do
  {
    v11 = *(_WORD *)v9;
    if ( !*(_WORD *)v9 )
      break;
    v10 += v11;
    v9 = (struct _ITEMIDLIST_RELATIVE *)((char *)v9 + v11);
  }
  while ( v9 );
  v12 = v10;
  v13 = CoTaskMemAlloc(v10);
  if ( !v13 )
  {
    ClassID = -2147024882;
LABEL_73:
    i = pidl;
    goto LABEL_26;
  }
  v14 = 0LL;
  if ( CoGetMalloc(1u, ppMalloc) >= 0 )
  {
    v14 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc[0]->lpVtbl[2].QueryInterface)(ppMalloc[0], v13);
    ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]);
  }
  memset_0(v13, 0, v14);
  memcpy_0(v13, a1, v12);
  v15 = *v13;
  if ( *v13 )
  {
    v16 = v13;
    do
    {
      v17 = v16;
      v16 = (_WORD *)((char *)v16 + v15);
      v15 = *v16;
    }
    while ( *v16 );
    *v17 = 0;
  }
  psf = 0LL;
  ClassID = CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( ClassID >= 0 )
  {
    v19 = *(_QWORD *)ppv;
    if ( *v13 )
      v20 = (*(__int64 (__fastcall **)(void *, _WORD *, _QWORD, GUID *, IShellFolder **))(v19 + 40))(
              ppv,
              v13,
              0LL,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &psf);
    else
      v20 = (*(__int64 (__fastcall **)(void *, GUID *, IShellFolder **))v19)(
              ppv,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &psf);
    ClassID = v20;
    if ( v20 >= 0 && !psf )
      ClassID = -2147467259;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree(v13);
  if ( ClassID < 0 )
    goto LABEL_73;
  v21 = *(_WORD *)a1;
  for ( i = (const ITEMIDLIST *)a1; *(_WORD *)a1; v21 = *(_WORD *)a1 )
  {
    i = (const ITEMIDLIST *)a1;
    a1 = (struct _ITEMIDLIST_RELATIVE *)((char *)a1 + v21);
  }
  pidl = i;
LABEL_26:
  if ( ClassID < 0 )
    goto LABEL_63;
  v23 = ppsz;
  if ( ppsz )
  {
    LastError = GetLastError();
    CoTaskMemFree(v23);
    SetLastError(LastError);
    i = pidl;
  }
  v24 = psf;
  v25 = 0LL;
  ppsz = 0LL;
  j = 0LL;
  ppv = 0LL;
  ClassID = -2147024809;
  if ( !i )
    goto LABEL_39;
  if ( psf )
  {
    if ( !i->mkid.cb || (v27 = (USHORT *)((char *)&i->mkid.cb + i->mkid.cb)) == 0LL || !*v27 )
    {
      ClassID = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
                  psf,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &ppv);
LABEL_35:
      if ( ClassID >= 0 )
      {
        cb = i->mkid.cb;
        for ( j = i; i->mkid.cb; cb = i->mkid.cb )
        {
          j = i;
          i = (const ITEMIDLIST *)((char *)i + cb);
        }
      }
      goto LABEL_38;
    }
  }
  ClassID = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)i, (struct _ITEMIDLIST_RELATIVE **)ppMalloc);
  if ( ClassID >= 0 )
  {
    ClassID = SHBindToObject(v24, (LPCITEMIDLIST)ppMalloc[0], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    CoTaskMemFree(ppMalloc[0]);
    goto LABEL_35;
  }
LABEL_38:
  v25 = ppv;
  v24 = psf;
LABEL_39:
  if ( ClassID >= 0 )
  {
    ClassID = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)v25 + 88LL))(
                v25,
                j,
                0x8000LL,
                &pstr);
    if ( ClassID >= 0 )
      ClassID = StrRetToStrW(&pstr, j, &ppsz);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v24 = psf;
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
          || (v32 = IShellItem_ArePlaceholderFlagsClear(
                      (struct IShellItem *)ppMalloc[0],
                      PS_FULL_PRIMARY_STREAM_AVAILABLE),
              ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]),
              !v32) )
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
      v24 = psf;
    }
  }
  ((void (__fastcall *)(IShellFolder *))v24->lpVtbl->Release)(v24);
  v4 = a2;
  v6 = a3;
LABEL_47:
  if ( ClassID >= 0 )
  {
    if ( (v6 & 1) != 0 && GetShortPathNameW(ppsz, (LPWSTR)&pstr, 0x104u) )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &pidl,
        (char *)&pstr,
        0xFFFFFFFFFFFFFFFFuLL);
      if ( pidl )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::swap(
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
  if ( !v8 )
  {
    CoUninitialize();
    v3 = ppsz;
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return (unsigned int)ClassID;
}
