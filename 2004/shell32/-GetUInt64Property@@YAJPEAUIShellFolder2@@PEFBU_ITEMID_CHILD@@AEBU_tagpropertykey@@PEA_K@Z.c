/*
 * XREFs of ?GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z @ 0x1801C98D0
 * Callers:
 *     ?FoundItem@CCDBurn@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801C90B0 (-FoundItem@CCDBurn@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803B5C40 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUInt64Property(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned __int64 *a4)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  int v6; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  varIn.pRecInfo = 0LL;
  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  *(_OWORD *)&varIn.vt = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_Size,
         &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToUInt64(&varIn, a4);
    if ( !v6 )
      v6 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return (unsigned int)v6;
}
