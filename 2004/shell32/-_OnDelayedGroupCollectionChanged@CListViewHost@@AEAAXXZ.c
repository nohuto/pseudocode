/*
 * XREFs of ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180430F4C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007DCF0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18042AE60 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007ED18 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800804B4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x180081A38 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180081B00 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnDelayedGroupCollectionChanged(CListViewHost *this)
{
  struct IListControlHost *v2; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 264) )
  {
    *((_DWORD *)this + 264) = 0;
    if ( (*((_DWORD *)this + 214) & 0x200) != 0 )
    {
      CListViewHost::_ClearVisibleItemCache(this);
      CListViewHost::_UpdateListViewItemCount((__int64)this, *((_DWORD *)this + 224), 3);
      CListViewHost::_OnCollectionChanged(this);
      v2 = 0LL;
      if ( (int)CListViewHost::_GetHost(this, &v2) >= 0 )
        (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v2 + 168LL))(
          v2,
          *(unsigned int *)(*((_QWORD *)this + 108) + 60LL));
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v2);
    }
  }
}
