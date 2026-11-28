/*
 * XREFs of ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801ACB40
 * Callers:
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801A9770 (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z @ 0x18024D3FC (-_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z.c)
 *     ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z @ 0x18032F098 (-SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x180397A00 (-_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18003ABE0 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801AA8E4 (-CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHAddSkipBindCtx(struct IBindCtx *a1, struct IUnknown *a2)
{
  struct IBindCtxVtbl *lpVtbl; // rax
  int CollectionFromSingleObject; // ebx
  const struct _GUID *v6; // rdx
  int v7; // eax
  void *v8; // rcx
  HRESULT (__stdcall *GetBindOptions)(IBindCtx *, BIND_OPTS *); // rax
  struct IBindCtxVtbl *v10; // rax
  void *v12; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v13[12]; // [rsp+28h] [rbp-18h] BYREF
  int v14; // [rsp+34h] [rbp-Ch]

  lpVtbl = a1->lpVtbl;
  if ( a2 )
  {
    CollectionFromSingleObject = ((__int64 (__fastcall *)(struct IBindCtx *, const wchar_t *, struct IUnknown *))lpVtbl->RegisterObjectParam)(
                                   a1,
                                   L"Skip Binding CLSID",
                                   a2);
    if ( CollectionFromSingleObject >= 0 )
    {
      if ( (int)GetObjectFromBindCtx(a1, L"SkipBindingCLSIDArray", &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v12) >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)v12 + 40LL))(v12, a2);
        v8 = v12;
LABEL_7:
        CollectionFromSingleObject = v7;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
        return (unsigned int)CollectionFromSingleObject;
      }
      CollectionFromSingleObject = CreateCollectionFromSingleObject(a2, v6, (void **)v13);
      if ( CollectionFromSingleObject >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, _QWORD))a1->lpVtbl->RegisterObjectParam)(
               a1,
               L"SkipBindingCLSIDArray",
               *(_QWORD *)v13);
        v8 = *(void **)v13;
        goto LABEL_7;
      }
    }
  }
  else
  {
    GetBindOptions = lpVtbl->GetBindOptions;
    *(_DWORD *)v13 = 16;
    *(_QWORD *)&v13[4] = 0LL;
    v14 = 0;
    CollectionFromSingleObject = ((__int64 (__fastcall *)(struct IBindCtx *, _BYTE *))GetBindOptions)(a1, v13);
    if ( CollectionFromSingleObject >= 0 )
    {
      v10 = a1->lpVtbl;
      *(_DWORD *)&v13[4] = 2;
      return ((unsigned int (__fastcall *)(struct IBindCtx *, _BYTE *))v10->SetBindOptions)(a1, v13);
    }
  }
  return (unsigned int)CollectionFromSingleObject;
}
