/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1801C9354
 * Callers:
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x1801C9580 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     SimpleToRealIDListWithContext @ 0x18051F03C (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800A1CF8 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode_0 @ 0x1801C78A0 (BindCtx_SetMode_0.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1801CAE78 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     QueryInterfaceVariant @ 0x1801D8B50 (QueryInterfaceVariant.c)
 */

__int64 __fastcall GetParsingBindCtx(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IBindCtx **a4)
{
  HRESULT (__stdcall *GetDetailsEx)(IShellFolder2 *, LPCITEMIDLIST, const SHCOLUMNID *, VARIANT *); // rax
  __int64 v9; // rdx
  HRESULT v10; // eax
  __int64 v11; // rcx
  HRESULT v12; // ebx
  __int64 v13; // rdx
  HRESULT v14; // eax
  struct IBindCtx *v16; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v16 = 0LL;
  GetDetailsEx = a1->lpVtbl->GetDetailsEx;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v10 = QueryInterfaceVariant(&varIn, v9, &v16);
    goto LABEL_6;
  }
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_FindData,
         &varIn) >= 0 )
  {
    v12 = VariantToBuffer(&varIn, &pv, 0x250u);
    if ( v12 < 0 )
    {
LABEL_7:
      VariantClear(&varIn);
      goto LABEL_9;
    }
    v10 = _CreateFileSysBindCtx(0LL, &pv, &v16);
LABEL_6:
    v12 = v10;
    goto LABEL_7;
  }
  v12 = SHCreateOriginalItemBindCtx(v11, a1, a2);
LABEL_9:
  if ( v12 >= 0 )
  {
    if ( a3 )
      v14 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v16->lpVtbl->QueryInterface)(
              v16,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    else
      v14 = BindCtx_SetMode_0(v16, v13, a4);
    v12 = v14;
    ((void (__fastcall *)(struct IBindCtx *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)v12;
}
