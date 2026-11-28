/*
 * XREFs of ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1801A2974
 * Callers:
 *     ReplaceSearchIDListScope @ 0x1801ADDF8 (ReplaceSearchIDListScope.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1801D9330 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x180478738 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180023BB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ILFindLastID @ 0x18003A0F0 (ILFindLastID.c)
 *     ILRemoveLastID @ 0x180055BE0 (ILRemoveLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800937C4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x1801A4DEC (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 */

__int64 __fastcall CloneChildFilters(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        ITEMIDLIST **a3)
{
  struct _DPA *v6; // rcx
  int inserted; // edi
  int v8; // eax
  HDPA v9; // rbx
  ITEMIDLIST *v10; // r14
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  HRESULT v12; // eax
  void *v13; // rsi
  __int64 v14; // rdx
  ITEMIDLIST *v15; // rsi
  int v16; // r15d
  int v17; // eax
  PVOID Ptr; // rax
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-28h] BYREF
  HDPA hdpa; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF

  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    v6 = hdpa;
    inserted = -2147024882;
    goto LABEL_37;
  }
  v8 = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  v9 = hdpa;
  inserted = v8;
  if ( v8 >= 0 )
  {
    v10 = (ITEMIDLIST *)pidl;
    do
    {
      if ( !v10 || !v10->mkid.cb )
        break;
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v10);
      inserted = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&pv);
      if ( inserted < 0 )
        goto LABEL_34;
      if ( ILRemoveLastID(v10) )
      {
        inserted = 0;
        v12 = SHBindToObject(0LL, v10, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&pidl);
        v13 = pv;
        if ( v12 >= 0 )
        {
          if ( (*(int (__fastcall **)(LPCITEMIDLIST, LPVOID, IUnknown **))(*(_QWORD *)&pidl->mkid.cb + 168LL))(
                 pidl,
                 pv,
                 &punk) >= 0 )
          {
            inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(&hdpa, v14, v13);
            if ( inserted >= 0 )
              v13 = 0LL;
            pv = v13;
          }
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
      }
      else
      {
        v13 = pv;
        inserted = -2147467259;
      }
      CoTaskMemFree(v13);
    }
    while ( inserted >= 0 );
    if ( inserted >= 0 )
    {
      inserted = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( inserted >= 0 )
      {
        v15 = (ITEMIDLIST *)pidl;
        inserted = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &pv);
        if ( inserted >= 0 )
        {
          v16 = 0;
          do
          {
            if ( v9 )
              v17 = *(_DWORD *)v9;
            else
              v17 = 0;
            if ( v16 >= v17 )
              break;
            Ptr = g_pfn_DPA_GetPtr(v9, v16);
            inserted = (*(__int64 (__fastcall **)(LPVOID, PVOID, HDPA *))(*(_QWORD *)pv + 184LL))(pv, Ptr, &hdpa);
            if ( inserted >= 0 )
            {
              inserted = SHILCombine(v15, (const ITEMIDLIST *)hdpa, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
              if ( inserted >= 0 )
              {
                CoTaskMemFree(v15);
                v15 = (ITEMIDLIST *)pidl;
                pidl = 0LL;
                inserted = SHBindToObject(
                             (IShellFolder *)pv,
                             (LPCITEMIDLIST)hdpa,
                             0LL,
                             &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                             (void **)&punk);
                if ( inserted >= 0 )
                {
                  IUnknown_Set((IUnknown **)&pv, punk);
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
              }
              CoTaskMemFree(hdpa);
            }
            ++v16;
          }
          while ( inserted >= 0 );
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          if ( inserted >= 0 )
          {
            *a3 = v15;
            v15 = 0LL;
          }
        }
        CoTaskMemFree(v15);
      }
    }
LABEL_34:
    CoTaskMemFree(v10);
  }
  if ( v9 )
  {
    g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    v6 = 0LL;
LABEL_37:
    if ( v6 )
    {
      g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)inserted;
}
