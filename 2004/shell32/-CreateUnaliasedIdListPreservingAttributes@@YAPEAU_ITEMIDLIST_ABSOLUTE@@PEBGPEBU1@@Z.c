/*
 * XREFs of ?CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z @ 0x180064D64
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180066050 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     BindCtx_SetMode @ 0x180064CA8 (BindCtx_SetMode.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180067FE4 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180068590 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x18006A420 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE0F8 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x1802735BC (BindCtx_CreateWithObjectParam_5.c)
 */

// Hidden C++ exception states: #wind=1
struct _ITEMIDLIST_ABSOLUTE *__fastcall CreateUnaliasedIdListPreservingAttributes(
        LPCWSTR psz,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  struct IBindCtx *v6; // rdx
  const struct _GUID *v7; // r8
  int UnaliasedItem; // ebx
  struct IUnknown *v9; // rdi
  const struct _ITEMIDLIST_RELATIVE *v10; // r14
  int v11; // edi
  char *v12; // rbx
  __int64 v13; // rdx
  int v14; // ebx
  void *v15; // r14
  HRESULT v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  IUnknown *v19; // rbx
  IUnknown *v20; // r15
  struct IShellItem *v21; // rdi
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // r13
  LPWSTR v23; // r12
  struct _ITEMIDLIST_RELATIVE *v24; // rdi
  int v25; // ebx
  struct IShellFolder *v26; // rcx
  struct IShellFolder *v28; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v29; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v31; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-98h] BYREF
  HWND phwnd; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItem *v35; // [rsp+78h] [rbp-88h] BYREF
  int v36; // [rsp+80h] [rbp-80h] BYREF
  char v37[588]; // [rsp+84h] [rbp-7Ch] BYREF

  memset_0(v37, 0, sizeof(v37));
  v36 = 16;
  v4 = 0LL;
  v31 = 0LL;
  v35 = 0LL;
  if ( (int)CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v28) < 0 )
    return v31;
  v5 = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *))v28->lpVtbl->EnumObjects)(
         v28,
         a2);
  if ( v5 >= 0 )
    v5 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellItem **))v28->lpVtbl->QueryInterface)(
           v28,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v35);
  ((void (__fastcall *)(struct IShellFolder *))v28->lpVtbl->Release)(v28);
  if ( v5 < 0 )
    return v31;
  UnaliasedItem = GetUnaliasedItem(v35, v6, v7, (void **)&v29);
  if ( UnaliasedItem >= 0 )
  {
    v9 = v29;
    UnaliasedItem = -2147467262;
    if ( v29 )
    {
      UnaliasedItem = _GetIDListFromObjectWorker(v29, &v31);
      if ( UnaliasedItem < 0 )
      {
        UnaliasedItem = _GetItemFromObjectWorker(v9, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&punk);
        if ( UnaliasedItem >= 0 )
        {
          UnaliasedItem = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMIDLIST_RELATIVE **))punk->lpVtbl[1].Release)(
                            punk,
                            &v31);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
      v9 = v29;
    }
    ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  ((void (__fastcall *)(struct IShellItem *))v35->lpVtbl->Release)(v35);
  if ( UnaliasedItem < 0 )
    return v31;
  v10 = 0LL;
  pv = 0LL;
  if ( *psz )
  {
    v28 = 0LL;
    v29 = 0LL;
    v11 = -2147024882;
    v12 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppwsz = (LPWSTR)v12;
    if ( v12 )
    {
      *(_QWORD *)v12 = &CFileSysBindData::`vftable';
      *((_DWORD *)v12 + 2) = 1;
      memset_0(v12 + 40, 0, 0x250uLL);
      *((_QWORD *)v12 + 2) = 0LL;
      *(_OWORD *)(v12 + 24) = xmmword_1805F4C28;
    }
    else
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      v11 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUnknown **))v12)(
              v12,
              &GUID_01e18d10_4d8b_11d2_855d_006008059367,
              &v29);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v11 < 0 )
      goto LABEL_48;
    ((void (__fastcall *)(struct IUnknown *, int *))v29->lpVtbl[1].QueryInterface)(v29, &v36);
    v14 = BindCtx_SetMode(0LL, v13, (LPBC *)&v28);
    if ( v14 >= 0 )
      ((void (__fastcall *)(struct IShellFolder *, const unsigned __int16 *, struct IUnknown *))v28->lpVtbl->GetAttributesOf)(
        v28,
        L"File System Bind Data",
        v29);
    ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
    if ( v14 < 0 )
      goto LABEL_48;
    v15 = v28;
    v16 = SHStrDupW(psz, &ppwsz);
    if ( v16 >= 0 )
    {
      v35 = 0LL;
      v16 = STORAGE_SHGetDesktopFolderWorker(&v35);
      if ( v16 >= 0 )
      {
        v19 = 0LL;
        punk = 0LL;
        v20 = 0LL;
        if ( !v15 )
        {
          v16 = BindCtx_CreateWithObjectParam_5(v18, v17, &punk);
          v19 = punk;
          v15 = punk;
          v20 = punk;
        }
        if ( v16 >= 0 )
        {
          v21 = v35;
          BindToHandler = v35->lpVtbl->BindToHandler;
          v23 = ppwsz;
          phwnd = 0LL;
          if ( v15
            && (*(int (__fastcall **)(void *, const wchar_t *, IUnknown **))(*(_QWORD *)v15 + 80LL))(
                 v15,
                 L"UI During Binding",
                 &punk) >= 0 )
          {
            IUnknown_GetWindow(punk, &phwnd);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          v16 = ((__int64 (__fastcall *)(struct IShellItem *, HWND, void *, LPWSTR, _QWORD, LPVOID *, _QWORD))BindToHandler)(
                  v21,
                  phwnd,
                  v15,
                  v23,
                  0LL,
                  &pv,
                  0LL);
        }
        if ( v20 )
          ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
      }
      CoTaskMemFree(ppwsz);
      if ( v35 )
        ((void (__fastcall *)(struct IShellItem *))v35->lpVtbl->Release)(v35);
    }
    ((void (__fastcall *)(struct IShellFolder *))v28->lpVtbl->Release)(v28);
    v10 = (const struct _ITEMIDLIST_RELATIVE *)pv;
  }
  else
  {
    v16 = -2147024809;
  }
  if ( v16 < 0 )
  {
LABEL_48:
    CoTaskMemFree(v31);
    return (struct _ITEMIDLIST_ABSOLUTE *)v4;
  }
  v24 = v31;
  v28 = 0LL;
  v25 = STORAGE_SHGetDesktopFolderWorker(&v28);
  if ( v25 >= 0 )
    v25 = SHCompareIDs(v28, 0x10000000LL, v10, v24, 0LL);
  v26 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    ((void (__fastcall *)(struct IShellFolder *))v26->lpVtbl->Release)(v26);
  }
  if ( v25 )
  {
    CoTaskMemFree(v31);
    return (struct _ITEMIDLIST_ABSOLUTE *)pv;
  }
  CoTaskMemFree(pv);
  return v31;
}
