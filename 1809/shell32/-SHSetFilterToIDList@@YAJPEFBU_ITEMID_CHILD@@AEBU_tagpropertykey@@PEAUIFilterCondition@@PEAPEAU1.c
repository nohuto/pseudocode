/*
 * XREFs of ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1801CA1F4
 * Callers:
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1801D6F08 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1800A0E20 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x1800A0E50 (-FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1800A0EC0 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x1801C95D8 (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z @ 0x1801C9780 (-SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z.c)
 */

__int64 __fastcall SHSetFilterToIDList(
        const ITEMIDLIST *a1,
        const struct _tagpropertykey *a2,
        IUnknown *punk,
        struct _ITEMID_CHILD **a4)
{
  __int64 v8; // r8
  struct IFilterCondition **v9; // r14
  const struct _tagpropertykey *v10; // r8
  unsigned int v11; // esi
  __int64 v12; // r8
  unsigned int v13; // r15d
  IUnknown **v14; // r12
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-54h] BYREF
  struct IFilterCondition **v21; // [rsp+28h] [rbp-50h] BYREF
  struct IFilterCondition *v22; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v22 = (struct IFilterCondition *)punk;
  if ( (int)SHGetFiltersFromIDList(a1, &v21, &v19) < 0 )
  {
    if ( punk )
      return (unsigned int)SHAppendFiltersToIDList(a1, &v22, v8, a4);
    else
      return (unsigned int)SHILCloneFirst((const struct _ITEMIDLIST_RELATIVE *)a1, a4);
  }
  else
  {
    v9 = v21;
    v10 = a2;
    v11 = v19;
    if ( (int)FindFilterIndex(v21, v19, v10, &v20) < 0 )
    {
      if ( punk )
        v15 = SHAppendFiltersToIDList(a1, &v22, v12, a4);
      else
        v15 = SHILCloneFirst((const struct _ITEMIDLIST_RELATIVE *)a1, a4);
    }
    else
    {
      v13 = v20;
      v14 = (IUnknown **)&v9[v20];
      IUnknown_Set(v14, punk);
      if ( !punk )
      {
        memmove_0(v14, &v9[v13 + 1], 8LL * (v11 - v13 - 1));
        --v11;
      }
      v15 = SHCreateIDListWithFilters(a1, (struct IUnknown **)v9, v11, a4);
    }
    v16 = v15;
    FreeFilterArray(v9, v11);
  }
  return v16;
}
