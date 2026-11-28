/*
 * XREFs of IPropertyStore_GetIDList @ 0x1804F3DC8
 * Callers:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180350D3C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     PropVariantToIDList @ 0x1801DB314 (PropVariantToIDList.c)
 */

__int64 __fastcall IPropertyStore_GetIDList(__int64 a1, __int64 a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, &unk_180609428, &pvar);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToIDList(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
