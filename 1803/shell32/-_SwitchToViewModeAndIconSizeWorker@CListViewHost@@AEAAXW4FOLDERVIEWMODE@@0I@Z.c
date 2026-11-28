/*
 * XREFs of ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1803A6038
 * Callers:
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1803A53C0 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007F87C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800800D0 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1803A1544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1803A515C (-_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1803A51E8 (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1803A5C04 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z @ 0x1803A5E28 (-_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1803A6318 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_SwitchToViewModeAndIconSizeWorker(CListViewHost *this, __int32 a2, __int32 a3, int a4)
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
    CListViewHost::_OnPreViewModeSwitch(this, (enum FOLDERVIEWMODE)a2, (enum FOLDERVIEWMODE)a3);
    CListViewHost::_SetViewMode(this, (enum FOLDERVIEWMODE)a3);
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
    CListViewHost::_StartListViewDoneEvent((HWND *)this);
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
    CListViewHost::_StartListViewDoneEvent((HWND *)this);
  }
}
