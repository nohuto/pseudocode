/*
 * XREFs of ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x18017E670
 * Callers:
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x18019504C (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1801960EC (IDListsDifferOnlyByFilterOrStack.c)
 *     GetKnownFolderMatchForSQM @ 0x1804732DC (GetKnownFolderMatchForSQM.c)
 *     CreateSearchOnAnyFolder @ 0x180478738 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ILRemoveLastID @ 0x180055BE0 (ILRemoveLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800570C0 (SHBindToFolderIDListParentEx.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetNonFilteredRoot(const struct _ITEMIDLIST_ABSOLUTE *a1, int a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // edi
  ITEMIDLIST *i; // rbx
  BOOL v8; // edi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-40h] BYREF
  int v12; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v6 >= 0 )
  {
    for ( i = (ITEMIDLIST *)pidl; i; ILRemoveLastID(i) )
    {
      if ( i->mkid.cb
        && SHBindToFolderIDListParentEx(
             0LL,
             i,
             0LL,
             &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
             (void **)&pidl,
             &ppidlLast) >= 0 )
      {
        v8 = (*(int (__fastcall **)(LPCITEMIDLIST, LPCITEMIDLIST, int *))(*(_QWORD *)&pidl->mkid.cb + 168LL))(
               pidl,
               ppidlLast,
               &v12) >= 0
          && (v12 == 2 || a2);
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        if ( v8 )
          continue;
      }
      if ( i->mkid.cb )
        goto LABEL_17;
      break;
    }
    if ( a1 && *(_WORD *)a1 )
    {
      v6 = -2147467259;
      goto LABEL_18;
    }
LABEL_17:
    v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)i, a3);
LABEL_18:
    CoTaskMemFree(i);
  }
  return (unsigned int)v6;
}
