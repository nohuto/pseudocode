/*
 * XREFs of AppendFolderFiltersToIDList @ 0x1804EE39C
 * Callers:
 *     CreateSearchOnAnyFolder @ 0x1804EE460 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     ILFindLastID @ 0x18005A780 (ILFindLastID.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x18007AAAC (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x18007AB4C (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008E6CC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SHCreateFilteredIDList @ 0x1804E96A4 (SHCreateFilteredIDList.c)
 */

__int64 __fastcall AppendFolderFiltersToIDList(
        const ITEMIDLIST *a1,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  const ITEMIDLIST *ID; // rax
  int v6; // ebx
  __int64 v7; // rdx
  struct IFilterCondition **v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  ID = ILFindLastID(a1);
  v6 = SHGetFiltersFromIDList(ID, &v9, &v10);
  if ( v6 >= 0 )
  {
    if ( v10 )
    {
      v6 = SHBindToObject(0LL, a2, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
      if ( v6 >= 0 )
      {
        v6 = SHCreateFilteredIDList(psf, v7, (__int64)v9, v10, a3);
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      }
    }
    else
    {
      v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a2, a3);
    }
    FreeFilterArray(v9, v10);
  }
  return (unsigned int)v6;
}
