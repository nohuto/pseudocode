/*
 * XREFs of ?s_Alloc@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x180345874
 * Callers:
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803458F4 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *__fastcall CItemIDFactory<APPINSTITEM,1346449985>::s_Alloc(
        unsigned __int64 cbInner,
        IMalloc *pMalloc)
{
  __int16 v2; // si
  _WORD *v3; // rbx
  size_t v4; // rdi
  _WORD *v5; // rax

  v2 = cbInner;
  if ( pMalloc )
    return (CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *)pMalloc->Alloc(pMalloc, cbInner);
  v4 = cbInner + 8;
  if ( cbInner + 8 > 0x10001 )
    return 0LL;
  v5 = CoTaskMemAlloc(cbInner + 8);
  v3 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, v4);
    v3[2] = v2;
    *v3 = v4 - 2;
  }
  return (CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *)v3;
}
