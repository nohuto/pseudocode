/*
 * XREFs of ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x1801C95D8
 * Callers:
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1801CA1F4 (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025E89C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHReplaceFilterInIDList @ 0x18025F030 (SHReplaceFilterInIDList.c)
 * Callees:
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1800A0E20 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1800A0EC0 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z @ 0x1801C9780 (-SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z.c)
 */

__int64 __fastcall SHAppendFiltersToIDList(
        const ITEMIDLIST *a1,
        struct IFilterCondition **a2,
        __int64 a3,
        struct _ITEMID_CHILD **a4)
{
  int v7; // ebp
  int v8; // eax
  __int64 v9; // rsi
  int v10; // edi
  struct IFilterCondition **v11; // rbx
  struct IFilterCondition **v12; // rax
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v14 = 0;
  pv = 0LL;
  v7 = 1;
  v8 = SHGetFiltersFromIDList(a1, (struct IFilterCondition ***)&pv, &v14);
  v9 = v14;
  v10 = v8;
  v11 = (struct IFilterCondition **)pv;
  if ( v8 >= 0 )
  {
    if ( v14 )
    {
      v7 = v14 + 1;
      v12 = (struct IFilterCondition **)CoTaskMemRealloc(pv, 8LL * (v14 + 1));
      if ( v12 )
      {
        v11 = v12;
        v12[v9] = *a2;
      }
      else
      {
        v10 = -2147024882;
      }
    }
    if ( v10 >= 0 )
    {
      if ( v11 )
        a2 = v11;
      v10 = SHCreateIDListWithFilters((const struct _ITEMID_CHILD *)a1, a2, v7, a4);
    }
  }
  if ( v11 )
    FreeFilterArray(v11, v9);
  return (unsigned int)v10;
}
