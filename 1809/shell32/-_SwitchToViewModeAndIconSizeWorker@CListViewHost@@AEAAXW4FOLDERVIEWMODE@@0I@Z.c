/*
 * XREFs of ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BF290
 * Callers:
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x18009BD84 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18009E274 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A0B78 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800A0C48 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800A0CF0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800BF38C (-_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800BF718 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z @ 0x1800BF770 (-_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800BF7EC (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SwitchToViewModeAndIconSizeWorker(
        CListViewHost *this,
        enum FOLDERVIEWMODE a2,
        enum FOLDERVIEWMODE a3,
        unsigned int a4)
{
  HWND Focus; // r14
  HWND v9; // rax
  BOOL v10; // r15d
  struct IListControlHost *v11; // [rsp+20h] [rbp-38h] BYREF

  Focus = GetFocus();
  v9 = GetFocus();
  v10 = SHIsChildOrSelf(*((_QWORD *)this + 103), v9) == 0;
  if ( a2 != a3 )
  {
    CListViewHost::_OnPreViewModeSwitch(this, a2, a3);
    CListViewHost::_SetViewMode(this, a3);
  }
  if ( *((_DWORD *)this + 214) == a4 )
  {
    if ( a2 == a3 )
      return;
    CListViewHost::UpdateIconSpacing((HWND *)this);
  }
  else
  {
    CListViewHost::_SetIconSizeInternal(this, a4);
    CListViewHost::_StartListViewDoneEvent(this);
  }
  if ( a2 != a3 )
  {
    CListViewHost::_OnPostViewModeSwitch(this, a2, a3);
    CListViewHost::_UpdateArrangeFeedback(this);
    if ( v10 )
    {
      v11 = 0LL;
      if ( (int)CListViewHost::_GetHost(this, &v11) >= 0 )
        (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v11 + 128LL))(v11);
      SetFocus(*((HWND *)this + 103));
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
    }
    else
    {
      SetFocus(Focus);
    }
    CListViewHost::_StartListViewDoneEvent(this);
  }
}
