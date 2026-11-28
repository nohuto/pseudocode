/*
 * XREFs of ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18017DA18
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18018C874 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1802A6B4C (-_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ILFindLastID @ 0x18003A0F0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18018523C (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x18018F5D4 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 */

__int64 __fastcall GetFilterProperty(
        const ITEMIDLIST *a1,
        struct IShellFolder *a2,
        const struct _tagpropertykey *a3,
        struct IFilterCondition **a4)
{
  HRESULT v7; // eax
  unsigned int PropertyFilterFromIDList; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
    v7 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &ppv);
  else
    v7 = SHBindToObject(0LL, a1, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
  if ( v7 < 0 )
  {
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(a1);
    return (unsigned int)SHGetFilterFromIDList(ID, a3, a4);
  }
  else
  {
    PropertyFilterFromIDList = _GetPropertyFilterFromIDList((const struct _ITEMIDLIST_ABSOLUTE *)a1, a3, 0LL, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return PropertyFilterFromIDList;
}
