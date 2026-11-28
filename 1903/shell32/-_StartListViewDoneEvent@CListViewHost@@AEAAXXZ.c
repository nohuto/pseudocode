/*
 * XREFs of ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18007A8D4
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180077A9C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800792A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BF1E0 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800C5598 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18040CE0C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180066BC4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_StartListViewDoneEvent(CListViewHost *this)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( (*((_DWORD *)this + 210) & 0x1000) == 0 )
  {
    GetClientRect(*((HWND *)this + 103), &Rect);
    if ( Rect.right != Rect.left
      && Rect.bottom != Rect.top
      && (GetWindowLongW(*((HWND *)this + 103), -16) & 0x10000000) != 0 )
    {
      *((_DWORD *)this + 210) |= 0x1000u;
      TrackOperation(*((IUnknown **)this + 1), (__int64)L"ViewPaintDone", 1u, 0);
    }
  }
}
