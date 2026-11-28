/*
 * XREFs of ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802E9400
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18004DA40 (SHCreateDefaultContextMenu.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1802E7884 (--0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EB2E8 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     WrapInfotip @ 0x1804F2BC8 (WrapInfotip.c)
 */

__int64 __fastcall CBitBucket::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  __int64 v11; // rax
  CBitBucketData *v12; // rax
  CBitBucketData *v13; // rsi
  int v14; // ebx
  __int64 v15; // rax
  char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  char *v19; // r14
  __int64 v20; // rax
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-61h] BYREF
  void *v23; // [rsp+A0h] [rbp-11h] BYREF

  *ppv = 0LL;
  if ( !a3 )
    goto LABEL_11;
  v11 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v11 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( v11 )
  {
LABEL_11:
    v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v15 )
    {
      v17 = *(_QWORD *)&IID_IDropTarget.Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&IID_IDropTarget.Data1 == *(_QWORD *)&riid->Data1 )
        v17 = *(_QWORD *)IID_IDropTarget.Data4 - *(_QWORD *)riid->Data4;
      if ( !v17 )
        return (unsigned int)-2147467259;
      v18 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
        v18 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
      if ( v18 )
      {
        if ( a3 == 1 )
        {
          v19 = (char *)(this - 8);
          v14 = CBitBucket::_FolderFromIDList(
                  (CBitBucket *)(this - 8),
                  *a4,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v23);
          if ( v14 >= 0 )
          {
            v14 = (*(__int64 (__fastcall **)(void *, HWND, __int64, const struct _ITEMIDLIST_RELATIVE **, const struct _GUID *, unsigned int *, void **))(*(_QWORD *)v23 + 80LL))(
                    v23,
                    a2,
                    1LL,
                    a4,
                    riid,
                    a6,
                    ppv);
            if ( v14 >= 0 )
            {
              v20 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
              if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
                v20 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
              if ( !v20 )
                WrapInfotip(this & -(__int64)(v19 != 0LL), *a4, &PKEY_Recycle_DeletedFrom, *ppv);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        else
        {
          return (unsigned int)-2147467263;
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      pdcm.hwnd = a2;
      v16 = (char *)(this - 8);
      if ( v16 )
        pdcm.pcmcb = (IContextMenuCB *)(this + 32);
      else
        pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 80);
      pdcm.cidl = a3;
      pdcm.apidl = (LPCITEMIDLIST *)a4;
      pdcm.psf = (IShellFolder *)(this & -(__int64)(v16 != 0LL));
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
  }
  else
  {
    v12 = (CBitBucketData *)DirectUI::HAllocAndZero((DirectUI *)0x848);
    if ( v12 )
      v13 = CBitBucketData::CBitBucketData(v12, (struct CBitBucket *)(this - 8), a3, a4);
    else
      v13 = 0LL;
    if ( v13 )
    {
      v14 = (**(__int64 (__fastcall ***)(CBitBucketData *, const struct _GUID *, void **))v13)(v13, riid, ppv);
      (*(void (__fastcall **)(CBitBucketData *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v14;
}
