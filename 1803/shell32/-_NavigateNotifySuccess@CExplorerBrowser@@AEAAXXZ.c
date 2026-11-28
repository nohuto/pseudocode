/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800B448C
 * Callers:
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B3270 (-Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800B37E8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180205308 (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800B3460 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1800B4404 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1800B5A10 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180205B5C (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 */

void __fastcall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  struct IUnknown *v2; // r8
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rax
  unsigned __int64 v7; // [rsp+20h] [rbp-49h]
  struct IConnectionPoint *v8; // [rsp+40h] [rbp-29h] BYREF
  struct ITravelLog *v9; // [rsp+48h] [rbp-21h] BYREF
  __int16 v10; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+58h] [rbp-11h]
  _QWORD v12[3]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v13[48]; // [rsp+80h] [rbp+17h] BYREF

  if ( (int)CExplorerBrowser::FindConnectionPoint(
              (CExplorerBrowser *)((char *)this + 144),
              &DIID_DWebBrowserEvents2,
              &v8) >= 0 )
  {
    v11 = 0LL;
    v10 = 8;
    memset(v12, 0, sizeof(v12));
    v7 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
    if ( !(unsigned int)SHPackDispParams(v12, v13, 2LL) )
      IConnectionPoint_InvokeWithCancel(v8, 252LL, v12, 0LL, 0LL, 16396, &v10);
    if ( CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 136), &v9) >= 0 )
    {
      ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64, _QWORD, unsigned __int64))v9->lpVtbl->GetTravelEntry)(
        v9,
        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
        0xFFFFFFFFLL,
        0LL,
        v7);
      if ( !(unsigned int)SHPackDispParams(v12, v13, 2LL) )
        IConnectionPoint_SimpleInvoke(v8, 105LL, v12);
      ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64))v9->lpVtbl->GetTravelEntry)(
        v9,
        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
        1LL);
      if ( !(unsigned int)SHPackDispParams(v12, v13, 2LL) )
        IConnectionPoint_SimpleInvoke(v8, 105LL, v12);
      ((void (__fastcall *)(struct ITravelLog *))v9->lpVtbl->Release)(v9);
    }
    ((void (__fastcall *)(struct IConnectionPoint *))v8->lpVtbl->Release)(v8);
  }
  v2 = (struct IUnknown *)*((_QWORD *)this + 75);
  if ( v2 && *((_QWORD *)this + 77) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(this, *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 73), v2);
    SafeRelease<IUnknown>((CNavigationSite **)this + 75);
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
