/*
 * XREFs of ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800DAA54
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800D99F0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800DADA0 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E8A60 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z @ 0x1800DAB2C (--0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_EnsureTrackEvents(CExplorerBrowser *this)
{
  __int64 v1; // rax
  HANDLE ProcessHeap; // rax
  CPerfTrackProvider *v5; // rax
  HWND v6; // rcx
  bool v7; // zf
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
      {
        v7 = *((_DWORD *)v5 + 23) == 0;
        *((_DWORD *)v5 + 28) = 1025;
        *((_QWORD *)v5 + 13) = v6;
        if ( !v7 )
        {
          *((_DWORD *)v5 + 23) = 0;
          PostMessageW(v6, 0x401u, 0LL, 0LL);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
    v1 = *((_QWORD *)this + 151);
  }
  return v1 == 0 ? 0x8007000E : 0;
}
