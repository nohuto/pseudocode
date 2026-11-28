/*
 * XREFs of ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18028D100
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x18009F8D0 (SHCreateShellFolderView.c)
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800DC374 (-_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2 @ 0x1801C2870 (CDefFolderMenu_Create2.c)
 *     ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z @ 0x18028D3E0 (-Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x18028EDE0 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803BE0B0 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBitBucket::CreateViewObject(
        unsigned __int64 this,
        struct _ITEMIDLIST_RELATIVE *a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  char *v9; // rbx
  int CLSIDKey; // edi
  bool v11; // cf
  struct IShellFolderViewCB *v12; // rbx
  void *v13; // rcx
  struct IShellFolderViewCBVtbl *lpVtbl; // rax
  __int64 v15; // rax
  struct _ITEMIDLIST_RELATIVE **v16; // rax
  struct _ITEMIDLIST_RELATIVE **v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  int Instance; // eax
  struct IShellFolderViewCB *v22; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-1h] BYREF
  void *ppv; // [rsp+80h] [rbp+7h] BYREF
  IContextMenu *ppcm; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
      v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    if ( v15 )
    {
      v18 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v18 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( v18 )
      {
        v19 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
        if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
          v19 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
        if ( v19 )
        {
          *a4 = 0LL;
          return (unsigned int)-2147467262;
        }
        CLSIDKey = SHCreateItemFromIDList(
                     *(LPCITEMIDLIST *)(this + 80),
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppv);
        if ( CLSIDKey >= 0 )
        {
          Instance = CFSTransfer::s_CreateInstance((struct IShellItem *)ppv, (HWND)a2, 0LL, a3, a4);
          v13 = ppv;
          CLSIDKey = Instance;
          lpVtbl = *(struct IShellFolderViewCBVtbl **)ppv;
          goto LABEL_29;
        }
      }
      else
      {
        CLSIDKey = SHRegGetCLSIDKey(&CLSID_RecycleBin, 0LL, 0LL, 0LL, 9, &hKey);
        if ( CLSIDKey >= 0 )
        {
          ppcm = 0LL;
          CLSIDKey = CDefFolderMenu_Create2(
                       0LL,
                       (HWND)a2,
                       0,
                       0LL,
                       (IShellFolder *)(this & -(__int64)(this != 8)),
                       CBitBucket::_BackgroundMenuCallBack,
                       1u,
                       &hKey,
                       &ppcm);
          if ( CLSIDKey >= 0 )
            CLSIDKey = ((__int64 (__fastcall *)(IContextMenu *, struct _GUID *, void **))ppcm->lpVtbl->QueryInterface)(
                         ppcm,
                         a3,
                         a4);
          RegCloseKey(hKey);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppcm);
        }
      }
    }
    else
    {
      v16 = (struct _ITEMIDLIST_RELATIVE **)DirectUI::HAllocAndZero((DirectUI *)0x68);
      v17 = v16;
      if ( v16 )
      {
        v16[2] = 0LL;
        v16[1] = (struct _ITEMIDLIST_RELATIVE *)&CObjectWithSite::`vftable';
        v16[5] = 0LL;
        *v16 = (struct _ITEMIDLIST_RELATIVE *)&CBitBucketDropTarget::`vftable'{for `IDropTarget'};
        v16[1] = (struct _ITEMIDLIST_RELATIVE *)&CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
        v16[10] = (struct _ITEMIDLIST_RELATIVE *)&CBitBucketDropTarget::`vftable';
        v16[12] = (struct _ITEMIDLIST_RELATIVE *)(this - 8);
        *((_DWORD *)v16 + 6) = 1;
        v16[4] = a2;
        *((_DWORD *)v16 + 22) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(this - 8 + 80));
      }
      else
      {
        v17 = 0LL;
      }
      if ( v17 )
      {
        CLSIDKey = CIDLDropTarget::_Init(v17, *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 80));
        if ( CLSIDKey >= 0 )
          CLSIDKey = QISearch(v17, &stru_180506840, a3, a4);
        CBitBucketDropTarget::Release((CBitBucketDropTarget *)v17);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  else
  {
    v9 = (char *)(this - 8);
    CLSIDKey = Create_CBitBucketViewCB(
                 (struct CBitBucket *)(this - 8),
                 *(struct IRecycleBinManager **)(this + 136),
                 &v22);
    if ( CLSIDKey >= 0 )
    {
      memset_0(&pcsfv, 0, sizeof(pcsfv));
      v11 = v9 != 0LL;
      pcsfv.cbSize = 32;
      v12 = v22;
      pcsfv.psfvcb = v22;
      pcsfv.pshf = (IShellFolder *)(this & -(__int64)v11);
      CLSIDKey = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      v13 = v12;
      lpVtbl = v12->lpVtbl;
LABEL_29:
      ((void (__fastcall *)(void *))lpVtbl[2].MessageSFVCB)(v13);
    }
  }
  return (unsigned int)CLSIDKey;
}
