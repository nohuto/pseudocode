/*
 * XREFs of ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1801C2EC0
 * Callers:
 *     <none>
 * Callees:
 *     FilterOnAttributes @ 0x18001D2E4 (FilterOnAttributes.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800210F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18003BC58 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ILIsEqual @ 0x1800543A0 (ILIsEqual.c)
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180066D5C (-_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800B1294 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1801C30C8 (-CreateIDListArrayFromChildIdArray@@YAJPEBV-$CDPA@UIChildId@@V-$CTContainer_PolicyUnOwned@UIChil.c)
 *     ?_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z @ 0x1801D3A58 (-_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x1801D4480 (-_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CDefView::CreateEnumIDListFromContents(
        LPCITEMIDLIST *this,
        const ITEMIDLIST *a2,
        int a3,
        struct IEnumIDList **a4)
{
  int ItemArray; // ebx
  const struct _GUID *v8; // r8
  int v9; // edx
  unsigned int v10; // edi
  CDefView *v11; // rcx
  unsigned int v12; // r8d
  int v13; // eax
  HDPA hdpa; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  struct IItem *v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-18h] BYREF
  void *v19; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  ItemArray = -2147467259;
  if ( ILIsEqual(a2, this[74]) && (a3 & (unsigned int)CDefView::_GetEnumFlags((CDefView *)(this - 16))) == a3 )
  {
    v19 = 0LL;
    ItemArray = CDefView::_GetItemArray((CDefView *)(this - 16), 0, v8, &v19);
    if ( ItemArray >= 0 )
    {
      ItemArray = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
      if ( ItemArray >= 0 )
      {
        hdpa = 0LL;
        v9 = 1;
        if ( v18 )
          v9 = v18;
        if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v9) )
        {
          ItemArray = 0;
          v10 = 0;
          do
          {
            if ( v10 >= v18 )
              break;
            v17 = 0LL;
            ItemArray = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v19 + 32LL))(
                          v19,
                          v10,
                          &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                          &v17);
            if ( ItemArray >= 0 )
            {
              v13 = CDefView::_Attributes(v11, v17, v12);
              if ( FilterOnAttributes(v13, a3, 0) )
              {
                ItemArray = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, HLOCAL *))(*(_QWORD *)v17 + 72LL))(
                              v17,
                              &IHID_RealizeAndGetChildID,
                              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                              &hMem);
                if ( ItemArray >= 0 )
                {
                  ItemArray = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                &hdpa,
                                hMem);
                  if ( ItemArray >= 0 )
                    (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 8LL))(hMem);
                  (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                }
              }
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
            ++v10;
          }
          while ( ItemArray >= 0 );
          if ( ItemArray >= 0 )
          {
            ItemArray = CreateIDListArrayFromChildIdArray(&hdpa, &hMem, &v17);
            if ( ItemArray >= 0 )
            {
              ItemArray = _CreateIEnumIDListOnIDLists(
                            (const struct _ITEMID_CHILD *const *)hMem,
                            (unsigned int)v17,
                            0,
                            a4);
              LocalFree(hMem);
            }
          }
        }
        else
        {
          ItemArray = -2147024882;
        }
        if ( hdpa )
          g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
  }
  return (unsigned int)ItemArray;
}
