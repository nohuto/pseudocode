/*
 * XREFs of ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18018523C
 * Callers:
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18017DA18 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     IsFilteredByProperty @ 0x1804739B8 (IsFilteredByProperty.c)
 * Callees:
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1800A0560 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1800A0978 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x18017CBBC (-FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z.c)
 */

__int64 __fastcall SHGetFilterFromIDList(
        const ITEMIDLIST *a1,
        const struct _tagpropertykey *a2,
        struct IFilterCondition **a3)
{
  const struct _tagpropertykey *v5; // r8
  struct IFilterCondition **v6; // rbx
  struct IFilterCondition *v7; // rcx
  struct IFilterCondition **v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( (int)SHGetFiltersFromIDList(a1, &v9, &v10) >= 0 )
  {
    v5 = a2;
    v6 = v9;
    if ( (int)FindFilterIndex(v9, v10, v5, &v11) >= 0 )
    {
      v7 = v6[v11];
      *a3 = v7;
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v7 + 8LL))(v7);
    }
    FreeFilterArray(v6, v10);
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
