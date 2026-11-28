/*
 * XREFs of ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x18047356C
 * Callers:
 *     ModifyOrRemoveFilterByIndex @ 0x180473A2C (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x180473B04 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180093770 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180473684 (-RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContai.c)
 */

__int64 __fastcall ModifyOrRemoveFilterHelper(struct _ITEMIDLIST_RELATIVE *a1, __int64 a2, HDPA *a3, LPCITEMIDLIST *a4)
{
  ITEMIDLIST *v6; // rbx
  HRESULT v7; // edi
  int i; // esi
  int v9; // ecx
  PVOID Ptr; // rax
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v13; // [rsp+38h] [rbp-8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0LL;
  *a4 = 0LL;
  v7 = RebuildMatchedFilterIDList(a1);
  if ( v7 >= 0 )
  {
    for ( i = 1; ; ++i )
    {
      v9 = *a3 ? *(_DWORD *)*a3 : 0;
      if ( i >= v9 )
        break;
      if ( v7 < 0 )
        goto LABEL_15;
      v7 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
      if ( v7 >= 0 )
      {
        Ptr = g_pfn_DPA_GetPtr(*a3, i);
        v7 = (*(__int64 (__fastcall **)(void *, PVOID, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)ppv + 184LL))(
               ppv,
               Ptr,
               &v13);
        if ( v7 >= 0 )
          v7 = _ILCombineAndFree((struct _ITEMIDLIST_RELATIVE *)pidl, v13, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( v7 >= 0 )
    {
      *a4 = pidl;
      pidl = 0LL;
      goto LABEL_16;
    }
LABEL_15:
    v6 = (ITEMIDLIST *)pidl;
LABEL_16:
    CoTaskMemFree(v6);
  }
  return (unsigned int)v7;
}
