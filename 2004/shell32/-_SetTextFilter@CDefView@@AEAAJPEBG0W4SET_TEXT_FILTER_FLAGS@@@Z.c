/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180108278
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800BA670 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1801081B0 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x180034810 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18003FA30 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18003FA54 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180074600 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     FindIDListbyFilterFlags @ 0x1800BDDBC (FindIDListbyFilterFlags.c)
 *     SHLocalStrDupW @ 0x1800C8030 (SHLocalStrDupW.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CA698 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18010F170 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801E81B4 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x1801EA7C8 (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1801EF77C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1801FFA1C (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x18050F6E8 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x18050F844 (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x18050F8EC (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     TextToFilterEx @ 0x180511324 (TextToFilterEx.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805219F4 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_SetTextFilter(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  int v8; // edi
  LPCWCH *v9; // rsi
  const WCHAR *v11; // r8
  unsigned __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  int ScopeFromSearch; // eax
  __int64 v16; // rcx
  const char *v17; // rdi
  IUnknown *v18; // r15
  __int64 v19; // rcx
  FileExplorerTelemetry *v20; // rcx
  struct IShellItem *v21; // rdx
  __int64 v22; // rcx
  struct ITravelEntry *v23; // rax
  struct ITravelEntry *v24; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  struct ICondition *v27; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v28; // [rsp+48h] [rbp-28h] BYREF
  struct ITravelEntry *v29; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF
  __int64 v31; // [rsp+60h] [rbp-10h] BYREF

  v8 = 0;
  punk = 0LL;
  v9 = (LPCWCH *)(a1 + 1072);
  if ( !*(_QWORD *)(a1 + 1072)
    && !*(_DWORD *)(a1 + 1096)
    && *(_QWORD *)(a1 + 544)
    && (int)FindIDListbyFilterFlags(*(IUnknown **)(a1 + 728), (__int64)a2, 0LL, &punk) >= 0 )
  {
    *(_DWORD *)(a1 + 1096) = 1;
    ((void (__fastcall *)(IUnknown *, _QWORD, LPCWCH *))punk->lpVtbl[2].Release)(punk, 0LL, v9);
  }
  if ( !*a3 )
  {
    if ( *a2 && (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x40000000) != 0 )
      goto LABEL_9;
    if ( !*a3 )
    {
LABEL_7:
      if ( (*a2 || *v9 && **v9) && (!*v9 || CompareStringOrdinal(a2, -1, *v9, -1, 0) != 2 || *v9 && !*a2) )
        goto LABEL_24;
      goto LABEL_9;
    }
  }
  v11 = *v9;
  if ( !*v9 || !*v11 || CompareStringOrdinal(a3, -1, v11, -1, 0) != 2 )
    goto LABEL_7;
LABEL_9:
  if ( a4 != 1 )
    goto LABEL_10;
LABEL_24:
  v13 = IsCurrentTravelEntryAutoNavigated(*(struct IUnknown **)(a1 + 144), &v29);
  v28 = 0LL;
  if ( *a2 )
  {
    if ( !FileExplorerLogging::IsEnabled(v13, v12) || *v9 )
    {
LABEL_35:
      if ( !*a3 )
        a3 = a2;
      v8 = TextToFilterEx(a2, v14, a3, &v28);
      if ( v8 < 0 )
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
      if ( ppunk && *v9 && CompareStringOrdinal(a2, -1, *v9, -1, 0) != 2 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v28->lpVtbl[3].Release)(v28, &v27);
        if ( v8 >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))ppunk->lpVtbl[3].Release)(ppunk, &pv);
          if ( v8 >= 0 )
          {
            *(_DWORD *)(a1 + 880) = 0;
            if ( (unsigned int)IsConditionSubset((struct ICondition *)pv, v27) )
              *(_DWORD *)(a1 + 880) = 2;
            if ( (unsigned int)IsConditionSubset(v27, (struct ICondition *)pv) )
              *(_DWORD *)(a1 + 880) |= 4u;
            if ( !*(_DWORD *)(a1 + 880) )
              *(_DWORD *)(a1 + 880) = 6;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          ((void (__fastcall *)(struct ICondition *))v27->lpVtbl->Release)(v27);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 880) = 6;
      }
      SafeRelease<IShellView>((__int64 *)&ppunk);
      goto LABEL_73;
    }
    TelemetryCorrelationVectorServiceProvider::Increment(&pv);
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppunk);
    ScopeFromSearch = GetScopeFromSearch(*(struct IShellItem **)(a1 + 728), (struct IShellItem **)&ppunk);
    v17 = (const char *)pv;
    if ( ScopeFromSearch < 0 )
    {
      if ( !FileExplorerTelemetry::IsEnabled(v16) )
        goto LABEL_33;
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v22,
        _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      v21 = *(struct IShellItem **)(a1 + 728);
    }
    else
    {
      v18 = ppunk;
      if ( !FileExplorerTelemetry::IsEnabled(v16) )
        goto LABEL_33;
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v19,
        _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      v21 = (struct IShellItem *)v18;
    }
    FileExplorerTelemetry::Search_(v20, v21, v17);
LABEL_33:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppunk);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_35;
  }
  v23 = v29;
  if ( *(_QWORD *)(a1 + 544) && (!v13 || !v29) )
  {
    *(_DWORD *)(a1 + 1100) = 1;
    *(_DWORD *)(a1 + 880) = 6;
    if ( (unsigned int)IsFirstTravelEntry(*(struct IUnknown **)(a1 + 144)) )
      MarkCurrentTravelEntryAutoNavigated(*(IUnknown **)(a1 + 144));
    goto LABEL_74;
  }
  *(_DWORD *)(a1 + 1100) = 1;
  *(_DWORD *)(a1 + 880) = 6;
  if ( !v13
    || !v23
    || (int)CDefView::QueryService(
              (CDefView *)(a1 + 200),
              (const struct _GUID *)&SID_STopLevelBrowser,
              &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
              (void **)&v27) < 0 )
  {
LABEL_74:
    LocalFree((HLOCAL)*v9);
    v8 = SHLocalStrDupW(a2, (PWSTR *)v9);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        IUnknown_Set((IUnknown **)(a1 + 1104), v28);
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 960) + 72LL))(
               *(_QWORD *)(a1 + 960),
               v28);
        if ( v8 >= 0 )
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
  if ( ((int (__fastcall *)(struct ICondition *, __int64 *))v27->lpVtbl->IsDirty)(v27, &v31) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, IUnknown **))v31)(
           v31,
           &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
           &ppunk) >= 0 )
    {
      if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, LPVOID *))v29->lpVtbl->QueryInterface)(
             v29,
             &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
             &pv) >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition *, LPVOID))ppunk->lpVtbl[3].Release)(ppunk, v27, pv);
        *(_DWORD *)(a1 + 880) = 0;
        *(_DWORD *)(a1 + 864) = 0;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  ((void (__fastcall *)(struct ICondition *))v27->lpVtbl->Release)(v27);
LABEL_73:
  if ( v8 >= 0 )
    goto LABEL_74;
LABEL_82:
  SafeRelease<IShellView>((__int64 *)&v28);
  v24 = v29;
  v29 = 0LL;
  if ( v24 )
    ((void (__fastcall *)(struct ITravelEntry *))v24->lpVtbl->Release)(v24);
LABEL_10:
  SafeRelease<IShellView>((__int64 *)&punk);
  return (unsigned int)v8;
}
