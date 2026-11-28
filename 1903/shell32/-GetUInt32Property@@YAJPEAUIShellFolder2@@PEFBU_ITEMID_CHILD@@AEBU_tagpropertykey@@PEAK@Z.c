/*
 * XREFs of ?GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z @ 0x1800E385C
 * Callers:
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800E37B4 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180465044 (-ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUInt32Property(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned int *a4)
{
  int v5; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)&varIn.vt = 0LL;
  *a4 = 0;
  *(_OWORD *)&varIn.decVal.Lo32 = 0uLL;
  v5 = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         a3,
         &varIn);
  if ( v5 >= 0 )
  {
    v5 = VariantToUInt32(&varIn, a4);
    if ( !v5 )
      v5 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return (unsigned int)v5;
}
