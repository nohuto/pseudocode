/*
 * XREFs of ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800B5470
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800B37E8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800B4880 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B4E90 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z @ 0x1800C7614 (--0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z @ 0x18014DFB4 (-SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_EnsureTrackEvents(CExplorerBrowser *this)
{
  __int64 v1; // rax
  HANDLE ProcessHeap; // rax
  CPerfTrackProvider *v5; // rax
  HWND v6; // rdx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 151);
  if ( !v1 )
  {
    IUnknown_QueryService(
      *((IUnknown **)this + 15),
      &IID_IBrowserTrackEventsCallback,
      &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337,
      &ppvOut);
    ProcessHeap = GetProcessHeap();
    v5 = (CPerfTrackProvider *)HeapAlloc(ProcessHeap, 8u, 0x78uLL);
    if ( v5 )
      v5 = CPerfTrackProvider::CPerfTrackProvider(v5, (struct IBrowserTrackEventsCallback *)ppvOut);
    *((_QWORD *)this + 151) = v5;
    if ( v5 )
    {
      v6 = (HWND)*((_QWORD *)this + 56);
      if ( v6 )
        CPerfTrackProvider::SetExplorerReadyCallback(v5, v6, 0x401u);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
    v1 = *((_QWORD *)this + 151);
  }
  return v1 == 0 ? 0x8007000E : 0;
}
