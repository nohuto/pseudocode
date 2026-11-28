/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18002CC18
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x18002CB50 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800AB4E8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     FindIDListbyFilterFlags @ 0x18002B2C0 (FindIDListbyFilterFlags.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18002E8E8 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18002EAA4 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18002EAC8 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     SHLocalStrDupW @ 0x18002F350 (SHLocalStrDupW.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800692A0 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x1800B10A0 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800C5500 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x180102C90 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801C6360 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x1801C8728 (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1801CD79C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1801DDA70 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1804E7D58 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x1804E7EB4 (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x1804E7F5C (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     TextToFilterEx @ 0x1804E98D8 (TextToFilterEx.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1804F9060 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

__int64 __fastcall CDefView::_SetTextFilter(unsigned __int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  LPCWCH *v4; // rsi
  int v9; // edi
  IUnknown *v11; // rcx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  int ScopeFromSearch; // eax
  unsigned __int64 v17; // rdx
  unsigned __int8 v18; // cl
  const char *v19; // rdi
  IUnknown *v20; // r14
  __int64 v21; // rcx
  FileExplorerTelemetry *v22; // rcx
  struct IShellItem *v23; // rdx
  __int64 v24; // rcx
  struct ICondition *v25; // rdx
  struct ICondition *v26; // rcx
  struct ITravelEntry *v27; // rax
  struct IUnknown *v28; // rcx
  int v29; // eax
  LPVOID v30; // rcx
  struct ITravelEntry *v31; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  struct ICondition *v34; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v35; // [rsp+48h] [rbp-28h] BYREF
  struct ITravelEntry *v36; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF
  __int64 v38; // [rsp+60h] [rbp-10h] BYREF

  v4 = (LPCWCH *)(a1 + 1072);
  v9 = 0;
  punk = 0LL;
  if ( !*(_QWORD *)(a1 + 1072)
    && !*(_DWORD *)(a1 + 1096)
    && *(_QWORD *)(a1 + 544)
    && (int)FindIDListbyFilterFlags(*(IUnknown **)(a1 + 728), (__int64)a2, 0LL, &punk) >= 0 )
  {
    v11 = punk;
    *(_DWORD *)(a1 + 1096) = 1;
    ((void (__fastcall *)(IUnknown *, _QWORD, LPCWCH *))v11->lpVtbl[2].Release)(v11, 0LL, v4);
  }
  if ( !*a3 )
  {
    if ( *a2 && (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x40000000) != 0 )
      goto LABEL_9;
    if ( !*a3 )
    {
LABEL_7:
      if ( (*a2 || *v4 && **v4) && (!*v4 || CompareStringOrdinal(a2, -1, *v4, -1, 0) != 2 || *v4 && !*a2) )
        goto LABEL_24;
      goto LABEL_9;
    }
  }
  v12 = *v4;
  if ( !*v4 || !*v12 || CompareStringOrdinal(a3, -1, v12, -1, 0) != 2 )
    goto LABEL_7;
LABEL_9:
  if ( a4 != 1 )
    goto LABEL_10;
LABEL_24:
  v14 = IsCurrentTravelEntryAutoNavigated(*(struct IUnknown **)(a1 + 144), &v36);
  v35 = 0LL;
  if ( *a2 )
  {
    if ( !FileExplorerLogging::IsEnabled(v14, v13) || *v4 )
    {
LABEL_35:
      if ( !*a3 )
        a3 = a2;
      v9 = TextToFilterEx(a2, v15, a3, &v35);
      if ( v9 < 0 )
        goto LABEL_82;
      ppunk = 0LL;
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        if ( punk )
          IUnknown_Set(&ppunk, punk);
        else
          FindIDListbyFilterFlags(*(IUnknown **)(a1 + 728), 0LL, 0LL, &ppunk);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, IUnknown **))(**(_QWORD **)(a1 + 960) + 32LL))(
          *(_QWORD *)(a1 + 960),
          2LL,
          &ppunk);
      }
      if ( ppunk && *v4 && CompareStringOrdinal(a2, -1, *v4, -1, 0) != 2 )
      {
        v9 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v35->lpVtbl[3].Release)(v35, &v34);
        if ( v9 >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))ppunk->lpVtbl[3].Release)(ppunk, &pv);
          if ( v9 >= 0 )
          {
            v25 = v34;
            v26 = (struct ICondition *)pv;
            *(_DWORD *)(a1 + 880) = 0;
            if ( (unsigned int)IsConditionSubset(v26, v25) )
              *(_DWORD *)(a1 + 880) = 2;
            if ( (unsigned int)IsConditionSubset(v34, (struct ICondition *)pv) )
              *(_DWORD *)(a1 + 880) |= 4u;
            if ( !*(_DWORD *)(a1 + 880) )
              *(_DWORD *)(a1 + 880) = 6;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          ((void (__fastcall *)(struct ICondition *))v34->lpVtbl->Release)(v34);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 880) = 6;
      }
      SafeRelease<IItemCollection>(&ppunk);
      goto LABEL_73;
    }
    TelemetryCorrelationVectorServiceProvider::Increment(&pv, (a1 + 200) & ((unsigned __int128)-(__int128)a1 >> 64));
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppunk);
    ScopeFromSearch = GetScopeFromSearch(*(struct IShellItem **)(a1 + 728), (struct IShellItem **)&ppunk);
    v19 = (const char *)pv;
    if ( ScopeFromSearch < 0 )
    {
      if ( !FileExplorerTelemetry::IsEnabled(v18, v17) )
        goto LABEL_33;
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v24,
        lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      v23 = *(struct IShellItem **)(a1 + 728);
    }
    else
    {
      v20 = ppunk;
      if ( !FileExplorerTelemetry::IsEnabled(v18, v17) )
        goto LABEL_33;
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v21,
        lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      v23 = (struct IShellItem *)v20;
    }
    FileExplorerTelemetry::Search_(v22, v23, v19);
LABEL_33:
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppunk);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_35;
  }
  v27 = v36;
  if ( *(_QWORD *)(a1 + 544) && (!v14 || !v36) )
  {
    v28 = *(struct IUnknown **)(a1 + 144);
    *(_DWORD *)(a1 + 1100) = 1;
    *(_DWORD *)(a1 + 880) = 6;
    if ( (unsigned int)IsFirstTravelEntry(v28) )
      MarkCurrentTravelEntryAutoNavigated(*(IUnknown **)(a1 + 144));
    goto LABEL_74;
  }
  *(_DWORD *)(a1 + 1100) = 1;
  *(_DWORD *)(a1 + 880) = 6;
  if ( !v14
    || !v27
    || CDefView::QueryService(
         (CDefView *)(a1 + 200),
         (const struct _GUID *)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         (void **)&v34) < 0 )
  {
LABEL_74:
    LocalFree((HLOCAL)*v4);
    v9 = SHLocalStrDupW(a2, v4);
    if ( v9 >= 0 )
    {
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        IUnknown_Set((IUnknown **)(a1 + 1104), v35);
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 960) + 72LL))(
               *(_QWORD *)(a1 + 960),
               v35);
        if ( v9 >= 0 )
          CDefView::_UpdateTextFilter((CDefView *)a1);
      }
      if ( *(_DWORD *)(a1 + 880) )
      {
        CDefView::_FireEvent((CDefView *)a1, 219, 0LL);
        if ( *(_DWORD *)(a1 + 904) )
        {
          *(_DWORD *)(a1 + 880) = 0;
          *(_DWORD *)(a1 + 864) = 0;
        }
      }
    }
    goto LABEL_82;
  }
  if ( ((int (__fastcall *)(struct ICondition *, __int64 *))v34->lpVtbl->IsDirty)(v34, &v38) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, IUnknown **))v38)(
           v38,
           &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
           &ppunk) >= 0 )
    {
      if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, LPVOID *))v36->lpVtbl->QueryInterface)(
             v36,
             &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
             &pv) >= 0 )
      {
        v29 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition *, LPVOID))ppunk->lpVtbl[3].Release)(
                ppunk,
                v34,
                pv);
        v30 = pv;
        v9 = v29;
        *(_DWORD *)(a1 + 880) = 0;
        *(_DWORD *)(a1 + 864) = 0;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v30 + 16LL))(v30);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  ((void (__fastcall *)(struct ICondition *))v34->lpVtbl->Release)(v34);
LABEL_73:
  if ( v9 >= 0 )
    goto LABEL_74;
LABEL_82:
  SafeRelease<IItemCollection>(&v35);
  v31 = v36;
  v36 = 0LL;
  if ( v31 )
    ((void (__fastcall *)(struct ITravelEntry *))v31->lpVtbl->Release)(v31);
LABEL_10:
  SafeRelease<IItemCollection>(&punk);
  return (unsigned int)v9;
}
