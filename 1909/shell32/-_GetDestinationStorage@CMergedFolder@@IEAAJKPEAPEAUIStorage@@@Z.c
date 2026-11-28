/*
 * XREFs of ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x180330DD4
 * Callers:
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x180330DD4 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z @ 0x180332170 (-_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     ILFindLastID @ 0x1800A1740 (ILFindLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A1D70 (SHBindToFolderIDListParentEx.c)
 *     DisplayNameOfW @ 0x1800F8CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode_3 @ 0x1802F310C (BindCtx_SetMode_3.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x180330710 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x180330DD4 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetDestinationStorage(
        CMergedFolder *this,
        unsigned int a2,
        struct IStorage **a3,
        __int64 a4)
{
  int Namespace; // ebx
  struct _DPA *v8; // rcx
  IBindCtx *Ptr; // rdi
  __int64 v10; // rcx
  CMergedFolder *v11; // rcx
  const ITEMIDLIST *ID; // rax
  IBindCtx *pbc; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-B8h] BYREF
  int v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v17[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  Namespace = CMergedFolder::_FindNamespace(this, 256, 256, a4, (struct CMergedFldrNamespace **)&pbc);
  if ( Namespace >= 0 )
  {
    Ptr = pbc;
    goto LABEL_10;
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v8 )
    Ptr = (IBindCtx *)g_pfn_DPA_GetPtr(v8, 0LL);
  else
    Ptr = 0LL;
  if ( Ptr )
    Namespace = 0;
  if ( Namespace >= 0 )
  {
LABEL_10:
    Namespace = SHBindToFolderIDListParentEx(
                  0LL,
                  (LPCITEMIDLIST)Ptr[3].lpVtbl,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  (void **)&pbc,
                  &ppidlLast);
    if ( Namespace >= 0 )
    {
      v16[0] = 0x1000000;
      Namespace = ((__int64 (__fastcall *)(IBindCtx *, __int64, LPCITEMIDLIST *, int *))pbc->lpVtbl->RegisterObjectParam)(
                    pbc,
                    1LL,
                    &ppidlLast,
                    v16);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
      if ( Namespace >= 0 )
      {
        Namespace = BindCtx_SetMode_3(v10, a2, &pbc);
        if ( Namespace >= 0 )
        {
          Namespace = SHBindToObject(
                        0LL,
                        (LPCITEMIDLIST)Ptr[3].lpVtbl,
                        pbc,
                        &GUID_0000000b_0000_0000_c000_000000000046,
                        (void **)a3);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
          if ( Namespace >= 0 )
            return (unsigned int)Namespace;
        }
      }
    }
  }
  v11 = (CMergedFolder *)*((_QWORD *)this + 18);
  if ( v11 )
  {
    Namespace = CMergedFolder::_GetDestinationStorage(v11, a2, (struct IStorage **)&pbc);
    if ( Namespace >= 0 )
    {
      ID = ILFindLastID(*((LPCITEMIDLIST *)this + 11));
      Namespace = DisplayNameOfW(*((_QWORD *)this + 18), ID, 1LL, v17, 0x104u);
      if ( Namespace >= 0 )
        Namespace = ((__int64 (__fastcall *)(IBindCtx *, WCHAR *, __int64))pbc->lpVtbl->ReleaseBoundObjects)(
                      pbc,
                      v17,
                      2LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  return (unsigned int)Namespace;
}
