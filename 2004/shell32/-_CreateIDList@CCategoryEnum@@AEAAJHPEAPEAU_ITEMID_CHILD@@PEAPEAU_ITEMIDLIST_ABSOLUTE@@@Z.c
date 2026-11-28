/*
 * XREFs of ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180292C2C
 * Callers:
 *     ?GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180291CB0 (-GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180292080 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180292270 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ILFindLastID @ 0x180067380 (ILFindLastID.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D8754 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E47B0 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x1801EE9EC (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1802930E8 (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 *     SHReplaceFilterInIDList @ 0x1802933D0 (SHReplaceFilterInIDList.c)
 */

__int64 __fastcall CCategoryEnum::_CreateIDList(
        CCategoryEnum *this,
        int a2,
        struct _ITEMID_CHILD **a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  struct _ITEMIDLIST_RELATIVE *v4; // rbx
  _QWORD **Ptr; // rax
  int v10; // edi
  const struct _ITEMID_CHILD *ID; // rax
  __int64 v12; // r8
  int v13; // eax
  ITEMIDLIST *v14; // r15
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+38h] [rbp-28h] BYREF
  struct IFilterCondition *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  Ptr = (_QWORD **)g_pfn_DPA_GetPtr(*((HDPA *)this + 20), a2);
  v10 = (*(__int64 (__fastcall **)(_QWORD *, struct IFilterCondition **))(*Ptr[1] + 40LL))(Ptr[1], &v18);
  if ( v10 >= 0 )
  {
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
           *((_QWORD *)this + 17),
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v19) >= 0 )
    {
      pv = 0LL;
      CCategoryEnum::_GetPropertyStore(this, a2, (struct IPropertyStore **)&pv);
      v10 = (*(__int64 (__fastcall **)(__int64, struct IFilterCondition *, _QWORD, LPVOID, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v19 + 160LL))(
              v19,
              v18,
              *((unsigned int *)this + 24),
              pv,
              &v17);
      if ( v10 >= 0 )
      {
        if ( a4 )
          v10 = SHILCombine(*((const ITEMIDLIST **)this + 16), (const ITEMIDLIST *)v17, a4);
        if ( v10 >= 0 && a3 )
        {
          *a3 = v17;
          v17 = 0LL;
        }
        else
        {
          v4 = v17;
        }
        CoTaskMemFree(v4);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)&pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      goto LABEL_27;
    }
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 16));
    if ( *((_DWORD *)this + 26) == -1 )
      v13 = SHAppendFiltersToIDList(ID, &v18, v12, (struct _ITEMID_CHILD **)&pv);
    else
      v13 = SHReplaceFilterInIDList(ID, (struct _ITEMID_CHILD **)&pv);
    v10 = v13;
    if ( v13 < 0 )
    {
LABEL_27:
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v18 + 16LL))(v18);
      return (unsigned int)v10;
    }
    v14 = (ITEMIDLIST *)pv;
    if ( a4 )
    {
      v10 = SHILCloneParent(*((const ITEMIDLIST **)this + 16), (struct _ITEMIDLIST_RELATIVE **)&pv);
      if ( v10 < 0 )
      {
LABEL_26:
        CoTaskMemFree(v14);
        goto LABEL_27;
      }
      v10 = SHILCombine((const ITEMIDLIST *)pv, v14, a4);
      CoTaskMemFree(pv);
    }
    if ( v10 >= 0 && a3 )
    {
      *a3 = (struct _ITEMID_CHILD *)v14;
      v14 = 0LL;
    }
    goto LABEL_26;
  }
  return (unsigned int)v10;
}
