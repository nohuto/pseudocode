/*
 * XREFs of IPropertyStore_GetIDList @ 0x18047E788
 * Callers:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EFB60 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     PropVariantToIDList @ 0x1801963FC (PropVariantToIDList.c)
 */

__int64 __fastcall IPropertyStore_GetIDList(__int64 a1, __int64 a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, &unk_18058F428, &pvar);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToIDList(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
