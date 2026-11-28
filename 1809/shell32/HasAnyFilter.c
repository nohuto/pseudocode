/*
 * XREFs of HasAnyFilter @ 0x1804E7FE4
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008B990 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800425B0 (SHBindToFolderIDListParentEx.c)
 *     ILRemoveLastID @ 0x180045220 (ILRemoveLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HasAnyFilter(const struct _ITEMIDLIST_RELATIVE *a1)
{
  unsigned int v1; // ebx
  ITEMIDLIST *i; // rdi
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+10h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+68h] [rbp+20h] BYREF

  v1 = 0;
  if ( (int)SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
  {
    for ( i = (ITEMIDLIST *)pidl;
          i
       && i->mkid.cb
       && SHBindToFolderIDListParentEx(0LL, i, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast) >= 0;
          ILRemoveLastID(i) )
    {
      if ( (*(int (__fastcall **)(void *, LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)ppv + 168LL))(
             ppv,
             ppidlLast,
             &pidl) < 0
        || (v1 = 1, (_DWORD)pidl != 2) )
      {
        v1 = 0;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v1 )
        break;
    }
    CoTaskMemFree(i);
  }
  return v1;
}
