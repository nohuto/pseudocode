/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800E1B58
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E32B0 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800E5360 (-Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x18024DE2C (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1800E1900 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800E1EC0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1800E1F40 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x18024E770 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 */

void __fastcall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  struct IUnknown *v2; // r8
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rax
  struct IConnectionPoint *v7; // [rsp+40h] [rbp-29h] BYREF
  struct ITravelLog *v8; // [rsp+48h] [rbp-21h] BYREF
  __int16 v9; // [rsp+50h] [rbp-19h]
  __int64 v10; // [rsp+58h] [rbp-11h]
  _QWORD v11[3]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v12[48]; // [rsp+80h] [rbp+17h] BYREF

  if ( (int)CExplorerBrowser::FindConnectionPoint(
              (CExplorerBrowser *)((char *)this + 144),
              &DIID_DWebBrowserEvents2,
              &v7) >= 0 )
  {
    v10 = 0LL;
    v9 = 8;
    memset(v11, 0, sizeof(v11));
    if ( !(unsigned int)SHPackDispParams(v11, v12, 2LL) )
      IConnectionPoint_InvokeWithCancel(v7, 252LL, v11, 0LL, 0LL);
    if ( (int)CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 136), &v8) >= 0 )
    {
      ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64, _QWORD))v8->lpVtbl->GetTravelEntry)(
        v8,
        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
        0xFFFFFFFFLL,
        0LL);
      if ( !(unsigned int)SHPackDispParams(v11, v12, 2LL) )
        IConnectionPoint_SimpleInvoke(v7, 105LL, v11);
      ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64))v8->lpVtbl->GetTravelEntry)(
        v8,
        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
        1LL);
      if ( !(unsigned int)SHPackDispParams(v11, v12, 2LL) )
        IConnectionPoint_SimpleInvoke(v7, 105LL, v11);
      ((void (__fastcall *)(struct ITravelLog *))v8->lpVtbl->Release)(v8);
    }
    ((void (__fastcall *)(struct IConnectionPoint *))v7->lpVtbl->Release)(v7);
  }
  v2 = (struct IUnknown *)*((_QWORD *)this + 75);
  if ( v2 && *((_QWORD *)this + 77) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(this, *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 73), v2);
    SafeRelease<IShellView>((__int64 *)this + 75);
  }
  if ( *((_QWORD *)this + 58) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = (struct _DPA *)*((_QWORD *)this + 58);
      v5 = v4 ? *(_DWORD *)v4 : 0;
      if ( i >= v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v4, i);
      if ( Ptr )
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, *((_QWORD *)this + 39));
    }
  }
  if ( *((char *)this + 288) >= 0 )
    CExplorerBrowser::_SaveTopView(this);
}
