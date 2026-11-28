/*
 * XREFs of ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18051141C
 * Callers:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x1805125DC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800945A0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180094F40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180095BD8 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x180095CAC (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x1805109B8 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180512110 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z @ 0x180512430 (-_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z.c)
 */

__int64 __fastcall CMenuBand::_EnterMenuMode(CMenuBand *this, int a2)
{
  int v2; // eax
  unsigned int v3; // eax
  struct CMBMsgFilter *MessageFilter; // rbx
  HWND Focus; // rax
  DWORD WindowThreadProcessId; // ebx
  HWND v8; // rax
  void *v9; // rcx
  HCURSOR Cursor; // rax
  HCURSOR v11; // rcx
  HWND *v12; // rdx
  HWND v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rbx
  void *v16; // rbx
  CMBMsgFilter *v17; // rax
  void *v19; // [rsp+20h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_DWORD *)this + 84);
  *((_DWORD *)this + 39) = -1;
  *((_QWORD *)this + 21) = 0LL;
  v3 = v2 & 0xFF7FFFED | 0x800002;
  *((_DWORD *)this + 84) = v3;
  if ( (v3 & 1) != 0 )
  {
    if ( a2 )
      CMenuBand::_OnExpandChange(this, 1u);
    *(_QWORD *)(*((_QWORD *)this + 34) + 64LL) = this;
    MessageFilter = GetMessageFilter();
    CMBMsgFilter::SetContext(MessageFilter, this, 1);
    if ( *(_QWORD *)(*((_QWORD *)this + 34) + 64LL) == *((_QWORD *)MessageFilter + 69) )
      *((_DWORD *)MessageFilter + 130) |= 0x10u;
    Focus = GetFocus();
    WindowThreadProcessId = GetWindowThreadProcessId(Focus, 0LL);
    if ( WindowThreadProcessId != GetCurrentThreadId()
      && (int)CMenuBand::QueryService(
                (CMenuBand *)((char *)this + 48),
                (const struct _GUID *)&SID_STopLevelBrowser,
                &GUID_000214e2_0000_0000_c000_000000000046,
                &v19) >= 0 )
    {
      (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)v19 + 24LL))(v19, &hWnd);
      v8 = SetFocus(hWnd);
      v9 = v19;
      *((_QWORD *)this + 21) = v8;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    Cursor = GetCursor();
    v11 = g_hCursorArrow;
    *((_QWORD *)this + 37) = Cursor;
    SetCursor(v11);
    HideCaret(0LL);
  }
  CMenuBand::_SiteSetSubMenu(
    this,
    (struct IMenuPopup *)(((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
    1);
  v12 = (HWND *)*((_QWORD *)this + 27);
  if ( v12 )
  {
    v13 = v12[2];
    if ( (*((_DWORD *)this + 84) & 0x10000) == 0 && *((_DWORD *)this + 37) == -1 )
    {
      CMenuBand::SetTracked(this, v12);
      SendMessageW(v13, 0x448u, 0LL, 0LL);
      NotifyWinEvent(0x8005u, *(HWND *)(*((_QWORD *)this + 27) + 16LL), -4, -2147483647);
    }
    SendMessageW(v13, 0x449u, 1uLL, 0LL);
    NotifyWinEvent((*((_DWORD *)this + 84) & 0x10000 | 0x20000u) >> 15, v13, -4, 0);
  }
  v14 = *((_QWORD *)this + 28);
  if ( v14 )
    SendMessageW(*(HWND *)(v14 + 16), 0x449u, 1uLL, 0LL);
  v15 = *((_QWORD *)this + 34);
  if ( v15 )
  {
    v16 = *(void **)(v15 + 64);
    v17 = GetMessageFilter();
    CMBMsgFilter::Push(v17, v16, this, *((struct IUnknown **)this + 1));
  }
  return 0LL;
}
