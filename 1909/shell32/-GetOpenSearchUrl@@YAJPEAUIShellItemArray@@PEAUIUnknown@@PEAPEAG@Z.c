/*
 * XREFs of ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x180236060
 * Callers:
 *     ?GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180236380 (-GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023C9A0 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     INamedPropertyStore_GetString @ 0x18004FF64 (INamedPropertyStore_GetString.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180072B3C (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801C5B70 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18021F328 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x180225E5C (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall GetOpenSearchUrl(struct IShellItemArray *a1, struct IUnknown *a2, unsigned __int16 **a3)
{
  struct IShellItem *v4; // rcx
  int ItemAt; // eax
  int ScopeFromSearch; // ebx
  void *v9; // rcx
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v12; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v14; // [rsp+48h] [rbp-18h] BYREF
  void *v15; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  if ( a1 )
  {
    ItemAt = IShellItemArray_GetItemAt(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
    v4 = (struct IShellItem *)v15;
    ScopeFromSearch = ItemAt;
  }
  else
  {
    ScopeFromSearch = -2147467259;
  }
  if ( ScopeFromSearch >= 0 )
  {
    v14 = 0LL;
    ScopeFromSearch = GetScopeFromSearch(v4, &v14);
    if ( ScopeFromSearch >= 0 )
    {
      *(_QWORD *)pv.Data4 = 0LL;
      ScopeFromSearch = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, unsigned __int8 *))v14->lpVtbl->BindToHandler)(
                          v14,
                          0LL,
                          &BHID_SFObject,
                          &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                          pv.Data4);
      if ( ScopeFromSearch >= 0 )
      {
        v12 = 0LL;
        ScopeFromSearch = INamedPropertyStore_GetString(
                            *(__int64 *)pv.Data4,
                            (__int64)L"OpenSearchHTMLRolloverTemplate",
                            &v12);
        if ( ScopeFromSearch >= 0 )
        {
          if ( *v12 )
          {
            *(_QWORD *)&pv.Data1 = 0LL;
            ScopeFromSearch = GetCurrentWordWheelText(a2, &pv);
            if ( ScopeFromSearch >= 0 )
              ScopeFromSearch = ReplaceSearchTerms(v12, *(const unsigned __int16 **)&pv.Data1, a3);
            v9 = *(void **)&pv.Data1;
            *(_QWORD *)&pv.Data1 = 0LL;
            CoTaskMemFree(v9);
          }
          else
          {
            ScopeFromSearch = -2147467259;
          }
        }
        v10 = v12;
        v12 = 0LL;
        CoTaskMemFree(v10);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)pv.Data4);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v15);
  return (unsigned int)ScopeFromSearch;
}
