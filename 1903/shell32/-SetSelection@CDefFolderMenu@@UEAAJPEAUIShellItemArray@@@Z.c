/*
 * XREFs of ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x18020C790
 * Callers:
 *     <none>
 * Callees:
 *     FreeIDListArrayChild @ 0x18003E5BC (FreeIDListArrayChild.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004854C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C7E5C (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     SHCreateFileDataObject @ 0x18026A650 (SHCreateFileDataObject.c)
 */

__int64 __fastcall CDefFolderMenu::SetSelection(CDefFolderMenu *this, struct IShellItemArray *a2)
{
  void *v4; // rcx
  int EstimatedCount; // ebx
  struct _ITEMIDLIST_RELATIVE **v6; // r14
  __int64 v7; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-40h] BYREF

  EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v10);
  if ( EstimatedCount >= 0 )
  {
    if ( v10 <= 0x10 )
    {
      SafeRelease<IItemCollection>((__int64 *)this + 10);
      EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, char *))a2->lpVtbl->BindToHandler)(
                         a2,
                         0LL,
                         &BHID_DataObject,
                         &GUID_0000010e_0000_0000_c000_000000000046,
                         (char *)this + 80);
    }
    else
    {
      punk = 0LL;
      if ( !is_mul_ok(0x10uLL, 8uLL) )
        return (unsigned int)-2147024362;
      EstimatedCount = CTCoAllocPolicy::Alloc(v4, 1, 0x80uLL, (void **)&punk);
      if ( EstimatedCount < 0 )
        return (unsigned int)EstimatedCount;
      v6 = (struct _ITEMIDLIST_RELATIVE **)punk;
      v7 = 0LL;
      do
      {
        if ( (unsigned int)v7 >= 0x10 )
          break;
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
                           a2,
                           (unsigned int)v7,
                           &punk);
        if ( EstimatedCount >= 0 )
        {
          EstimatedCount = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v6[v7]);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( EstimatedCount >= 0 );
      if ( EstimatedCount >= 0 )
      {
        SafeRelease<IItemCollection>((__int64 *)this + 10);
        EstimatedCount = SHCreateFileDataObject(
                           (struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                           0x10u,
                           v6,
                           0LL,
                           (__int64)this + 80);
        *((_DWORD *)this + 24) = 1;
      }
      FreeIDListArrayChild((LPVOID *)v6, 0x10u);
    }
    if ( EstimatedCount >= 0 )
      IUnknown_Set((IUnknown **)this + 11, (IUnknown *)a2);
  }
  return (unsigned int)EstimatedCount;
}
