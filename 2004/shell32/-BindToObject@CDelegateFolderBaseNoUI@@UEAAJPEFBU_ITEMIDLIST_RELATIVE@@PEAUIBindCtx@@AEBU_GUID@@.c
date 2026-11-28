/*
 * XREFs of ?BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180517B10
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009D8CC (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ILGetNext @ 0x18010B1D0 (ILGetNext.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18051813C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBU_ITEMIDLI.c)
 *     ?_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180518730 (-_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::BindToObject(
        CDelegateFolderBaseNoUI *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rsi
  LPITEMIDLIST v10; // rax
  LPITEMIDLIST v11; // rbp
  int v12; // ebx
  __int64 v13; // rax
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  *a5 = 0LL;
  v10 = ILGetNext(a2);
  v11 = v10;
  if ( v10 && v10->mkid.cb )
  {
    v12 = SHILCloneFirst((const struct _ITEMIDLIST_RELATIVE *)a2, (struct _ITEMID_CHILD **)&pv);
    if ( v12 >= 0 )
    {
      v12 = CDelegateFolderBaseNoUI::_CreateAndInit(
              (CDelegateFolderBaseNoUI *)((char *)this - 8),
              (const struct _ITEMID_CHILD *)pv,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              (void **)&a5);
      if ( v12 >= 0 )
      {
        v12 = (*((__int64 (__fastcall **)(void **, LPITEMIDLIST, struct IBindCtx *, const struct _GUID *, void **))*a5
               + 5))(
                a5,
                v11,
                a3,
                a4,
                v5);
        (*((void (__fastcall **)(void **))*a5 + 2))(a5);
      }
      CoTaskMemFree(pv);
    }
  }
  else
  {
    v13 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IPropertyBag.Data1;
    if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IPropertyBag.Data1 )
      v13 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IPropertyBag.Data4;
    if ( v13 )
      return (unsigned int)CDelegateFolderBaseNoUI::_CreateAndInit(
                             (CDelegateFolderBaseNoUI *)((char *)this - 8),
                             (const struct _ITEMID_CHILD *)a2,
                             a3,
                             a4,
                             v5);
    else
      return (unsigned int)CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorageFromIDList(a2, a4, v5);
  }
  return (unsigned int)v12;
}
