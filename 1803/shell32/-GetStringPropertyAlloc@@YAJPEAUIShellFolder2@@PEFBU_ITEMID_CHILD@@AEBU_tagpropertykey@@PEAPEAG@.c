/*
 * XREFs of ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1802EE8E0
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802EDAB0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x18042EEB0 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetStringPropertyAlloc(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 **a4)
{
  int v5; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)&varIn.vt = 0LL;
  *a4 = 0LL;
  *(_OWORD *)&varIn.decVal.Lo32 = 0uLL;
  v5 = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         a3,
         &varIn);
  if ( v5 >= 0 )
  {
    v5 = VariantToStringAlloc(&varIn, a4);
    if ( !v5 )
      v5 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return (unsigned int)v5;
}
