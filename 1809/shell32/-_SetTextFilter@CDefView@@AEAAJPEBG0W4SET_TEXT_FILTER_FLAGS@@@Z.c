/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800C3DA8
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1800C3CE0 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800CC8FC (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006A5F0 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18008B728 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18008BACC (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008BAF0 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     FindIDListbyFilterFlags @ 0x180093558 (FindIDListbyFilterFlags.c)
 *     SHLocalStrDupW @ 0x18009AD74 (SHLocalStrDupW.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18009CE94 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x1800BA984 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18010AE70 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801C3310 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x1801C5528 (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1801CA43C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1801DA0E0 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1804E6B28 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x1804E6C84 (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x1804E6D2C (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     TextToFilterEx @ 0x1804E86B0 (TextToFilterEx.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1804F85EC (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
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
  __int64 v17; // rcx
  const char *v18; // rdi
  IUnknown *v19; // r14
  __int64 v20; // rcx
  FileExplorerTelemetry *v21; // rcx
  struct IShellItem *v22; // rdx
  __int64 v23; // rcx
  struct ICondition *v24; // rdx
  struct ICondition *v25; // rcx
  struct ITravelEntry *v26; // rax
  struct IUnknown *v27; // rcx
  int v28; // eax
  LPVOID v29; // rcx
  struct ITravelEntry *v30; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  struct ICondition *v33; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v34; // [rsp+48h] [rbp-28h] BYREF
  struct ITravelEntry *v35; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF
  __int64 v37; // [rsp+60h] [rbp-10h] BYREF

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
  v14 = IsCurrentTravelEntryAutoNavigated(*(struct IUnknown **)(a1 + 144), &v35);
  v34 = 0LL;
  if ( *a2 )
  {
    if ( !FileExplorerLogging::IsEnabled(v14, v13) || *v4 )
    {
LABEL_35:
      if ( !*a3 )
        a3 = a2;
      v9 = TextToFilterEx(a2, v15, a3, &v34);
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
        v9 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v34->lpVtbl[3].Release)(v34, &v33);
        if ( v9 >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))ppunk->lpVtbl[3].Release)(ppunk, &pv);
          if ( v9 >= 0 )
          {
            v24 = v33;
            v25 = (struct ICondition *)pv;
            *(_DWORD *)(a1 + 880) = 0;
            if ( (unsigned int)IsConditionSubset(v25, v24) )
              *(_DWORD *)(a1 + 880) = 2;
            if ( (unsigned int)IsConditionSubset(v33, (struct ICondition *)pv) )
              *(_DWORD *)(a1 + 880) |= 4u;
            if ( !*(_DWORD *)(a1 + 880) )
              *(_DWORD *)(a1 + 880) = 6;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          ((void (__fastcall *)(struct ICondition *))v33->lpVtbl->Release)(v33);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 880) = 6;
      }
      SafeRelease<IShellView>((__int64 *)&ppunk);
      goto LABEL_73;
    }
    TelemetryCorrelationVectorServiceProvider::Increment(&pv, (a1 + 200) & ((unsigned __int128)-(__int128)a1 >> 64));
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    ScopeFromSearch = GetScopeFromSearch(*(struct IShellItem **)(a1 + 728), (struct IShellItem **)&ppunk);
    v18 = (const char *)pv;
    if ( ScopeFromSearch < 0 )
    {
      if ( !FileExplorerTelemetry::IsEnabled(v17) )
        goto LABEL_33;
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v23,
        (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      v22 = *(struct IShellItem **)(a1 + 728);
    }
    else
    {
      v19 = ppunk;
      if ( !FileExplorerTelemetry::IsEnabled(v17) )
        goto LABEL_33;
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v20,
        (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      v22 = (struct IShellItem *)v19;
    }
    FileExplorerTelemetry::Search_(v21, v22, v18);
LABEL_33:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_35;
  }
  v26 = v35;
  if ( *(_QWORD *)(a1 + 544) && (!v14 || !v35) )
  {
    v27 = *(struct IUnknown **)(a1 + 144);
    *(_DWORD *)(a1 + 1100) = 1;
    *(_DWORD *)(a1 + 880) = 6;
    if ( (unsigned int)IsFirstTravelEntry(v27) )
      MarkCurrentTravelEntryAutoNavigated(*(IUnknown **)(a1 + 144));
    goto LABEL_74;
  }
  *(_DWORD *)(a1 + 1100) = 1;
  *(_DWORD *)(a1 + 880) = 6;
  if ( !v14
    || !v26
    || CDefView::QueryService(
         (CDefView *)(a1 + 200),
         (const struct _GUID *)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         (void **)&v33) < 0 )
  {
LABEL_74:
    LocalFree((HLOCAL)*v4);
    v9 = SHLocalStrDupW(a2, (PWSTR *)v4);
    if ( v9 >= 0 )
    {
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        IUnknown_Set((IUnknown **)(a1 + 1104), v34);
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 960) + 72LL))(
               *(_QWORD *)(a1 + 960),
               v34);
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
  if ( ((int (__fastcall *)(struct ICondition *, __int64 *))v33->lpVtbl->IsDirty)(v33, &v37) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, IUnknown **))v37)(
           v37,
           &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
           &ppunk) >= 0 )
    {
      if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, LPVOID *))v35->lpVtbl->QueryInterface)(
             v35,
             &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
             &pv) >= 0 )
      {
        v28 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition *, LPVOID))ppunk->lpVtbl[3].Release)(
                ppunk,
                v33,
                pv);
        v29 = pv;
        v9 = v28;
        *(_DWORD *)(a1 + 880) = 0;
        *(_DWORD *)(a1 + 864) = 0;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v29 + 16LL))(v29);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  ((void (__fastcall *)(struct ICondition *))v33->lpVtbl->Release)(v33);
LABEL_73:
  if ( v9 >= 0 )
    goto LABEL_74;
LABEL_82:
  SafeRelease<IShellView>((__int64 *)&v34);
  v30 = v35;
  v35 = 0LL;
  if ( v30 )
    ((void (__fastcall *)(struct ITravelEntry *))v30->lpVtbl->Release)(v30);
LABEL_10:
  SafeRelease<IShellView>((__int64 *)&punk);
  return (unsigned int)v9;
}
