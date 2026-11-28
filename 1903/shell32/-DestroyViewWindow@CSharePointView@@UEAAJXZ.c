/*
 * XREFs of ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x180428800
 * Callers:
 *     ??1CSharePointView@@EEAA@XZ @ 0x1804284B4 (--1CSharePointView@@EEAA@XZ.c)
 *     ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180428700 (-CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@P.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x180429E7C (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x18042B698 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 */

__int64 __fastcall CSharePointView::DestroyViewWindow(CSharePointView *this)
{
  __int64 v2; // rcx
  struct _DPA *v3; // rcx

  CSharePointView::_SyncDocEvents(this, 0);
  ConnectToConnectionPoint(
    (IUnknown *)this + 1,
    &DIID_DWebBrowserEvents2,
    0,
    *((IUnknown **)this + 234),
    (DWORD *)this + 465,
    0LL);
  CSharePointView::_DestroyWebControl(this);
  v2 = *((_QWORD *)this + 237);
  if ( v2 && *((_DWORD *)this + 23) )
    IUnknown_ProfferService(v2, &IID_IFolderView, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 237);
  v3 = (struct _DPA *)*((_QWORD *)this + 238);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 238) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 236));
  *((_QWORD *)this + 236) = 0LL;
  return 0LL;
}
