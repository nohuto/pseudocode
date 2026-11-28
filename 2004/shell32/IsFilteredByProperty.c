/*
 * XREFs of IsFilteredByProperty @ 0x18007FD34
 * Callers:
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x18007FAA8 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1801ED400 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x180431F14 (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ILFindLastID @ 0x180067380 (ILFindLastID.c)
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18007FD80 (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x1801F9CF0 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 */

__int64 __fastcall IsFilteredByProperty(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        __int64 a2,
        const struct _tagpropertykey *a3)
{
  unsigned int v3; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  void (*v7)(void); // rax
  struct IFilterCondition *v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 )
  {
    if ( (int)_GetPropertyFilterFromIDList(a1, a3, 0LL, &v8) < 0 )
      return v3;
    v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
LABEL_7:
    v3 = 1;
    v7();
    return v3;
  }
  ID = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)a1);
  if ( SHGetFilterFromIDList(ID, a3, &v8) >= 0 )
  {
    v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
    goto LABEL_7;
  }
  return v3;
}
