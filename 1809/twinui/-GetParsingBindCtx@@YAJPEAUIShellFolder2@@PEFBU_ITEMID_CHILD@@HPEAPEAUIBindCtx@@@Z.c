/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180316B18
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x180316C9C (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180255164 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_SetMode_0 @ 0x180315638 (BindCtx_SetMode_0.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x180318430 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 */

__int64 __fastcall GetParsingBindCtx(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct IBindCtx **a4)
{
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  const struct _GUID *v10; // rcx
  __int64 v11; // rdx
  struct IBindCtx *v13; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v13 = 0LL;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v13 = 0LL;
    v7 = -2147467262;
    if ( varIn.vt != 13 && varIn.vt != 9 || !varIn.llVal )
      goto LABEL_10;
    v8 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))varIn.llVal)(
           varIn.llVal,
           &GUID_0000000e_0000_0000_c000_000000000046,
           &v13);
    goto LABEL_9;
  }
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_FindData,
         &varIn) >= 0 )
  {
    v7 = VariantToBuffer(&varIn, &pv, 0x250u);
    if ( v7 < 0 )
    {
LABEL_10:
      VariantClear(&varIn);
      goto LABEL_12;
    }
    v8 = _CreateFileSysBindCtx(v10, &pv, &v13);
LABEL_9:
    v7 = v8;
    goto LABEL_10;
  }
  v7 = SHCreateOriginalItemBindCtx(v9, a1, a2);
LABEL_12:
  if ( v7 >= 0 )
  {
    v7 = BindCtx_SetMode_0(v13, v11, a4);
    ((void (__fastcall *)(struct IBindCtx *))v13->Release)(v13);
  }
  return (unsigned int)v7;
}
