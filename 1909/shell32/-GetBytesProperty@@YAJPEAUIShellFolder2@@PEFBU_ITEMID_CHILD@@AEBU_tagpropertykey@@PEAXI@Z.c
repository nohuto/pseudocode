/*
 * XREFs of ?GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z @ 0x1802180D4
 * Callers:
 *     ?GetCategory@CStorageSystemTypeCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802185E0 (-GetCategory@CStorageSystemTypeCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z @ 0x18045D23C (-_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetBytesProperty(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        void *a4,
        UINT cb)
{
  HRESULT v6; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  memset(&varIn, 0, sizeof(varIn));
  v6 = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         a3,
         &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToBuffer(&varIn, a4, cb);
    VariantClear(&varIn);
  }
  return (unsigned int)v6;
}
