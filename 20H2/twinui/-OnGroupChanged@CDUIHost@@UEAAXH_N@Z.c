/*
 * XREFs of ?OnGroupChanged@CDUIHost@@UEAAXH_N@Z @ 0x1803D0470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?GetShowingElementWidth@CTransportControlsElement@@QEAAHXZ @ 0x1803D4468 (-GetShowingElementWidth@CTransportControlsElement@@QEAAHXZ.c)
 */

void __fastcall CDUIHost::OnGroupChanged(CDUIHost *this, int a2, bool a3)
{
  __int64 v5; // rcx
  HWND HWND; // rax
  const struct tagPOINT *Location; // rbx
  const struct tagSIZE *Extent; // r13
  HWND Parent; // r12
  LONG WindowLongW; // ebx
  LONG v12; // eax
  LONG v13; // ebx
  LONG v14; // edi
  HMONITOR v15; // rax
  char v16; // cl
  LONG v17; // ebx
  LONG left; // ebx
  LONG v19; // edi
  LONG top; // edi
  __int64 v21; // rcx
  int ShowingElementWidth; // eax
  CTransportControlsElement *v23; // rcx
  struct DirectUI::Value *v24; // [rsp+40h] [rbp-29h] BYREF
  struct DirectUI::Value *v25; // [rsp+48h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-9h] BYREF

  v5 = *((_QWORD *)this + 53);
  if ( v5
    && (HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(v5 + 80)),
        (GetWindowLongW(HWND, -20) & 0x400000) != 0) )
  {
    if ( a3 && (a2 & 0x10000) != 0 )
    {
      Location = DirectUI::Element::GetLocation(this, &v24);
      Extent = DirectUI::Element::GetExtent(this, &v25);
      SetWindowPos(*((HWND *)this + 25), 0LL, Location->x, Location->y, Extent->cx, Extent->cy, 0x10u);
      if ( *((_BYTE *)this + 224) )
      {
        Parent = GetParent(*((HWND *)this + 25));
        if ( Parent )
        {
          SetRectEmpty(&rc);
          WindowLongW = GetWindowLongW(Parent, -20);
          v12 = GetWindowLongW(Parent, -16);
          AdjustWindowRectEx(&rc, v12, 0, WindowLongW);
          v13 = rc.right - rc.left;
          v14 = rc.bottom - rc.top;
          GetWindowRect(Parent, &rc);
          rc.right = v13 + rc.left + Extent->cx;
          rc.bottom = Extent->cy + v14 + rc.top;
          mi.cbSize = 40;
          memset(&mi.rcMonitor, 0, 36);
          v15 = MonitorFromWindow(Parent, 2u);
          if ( GetMonitorInfoW(v15, &mi) )
          {
            v16 = *((_BYTE *)this + 225);
            if ( v16 )
            {
              v17 = (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2;
              if ( v17 <= 0 )
                v17 = 0;
              left = mi.rcWork.left + v17;
            }
            else
            {
              left = rc.left;
            }
            if ( v16 )
            {
              v19 = (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2;
              if ( v19 <= 0 )
                v19 = 0;
              top = mi.rcWork.top + v19;
            }
            else
            {
              top = rc.top;
            }
            v21 = *((_QWORD *)this + 53);
            ShowingElementWidth = 0;
            if ( v21 )
            {
              v23 = *(CTransportControlsElement **)(v21 + 72);
              if ( v23 )
              {
                if ( *((_BYTE *)v23 + 77) )
                {
                  if ( *((_BYTE *)v23 + 76) )
                    ShowingElementWidth = -(int)CTransportControlsElement::GetShowingElementWidth(v23);
                  else
                    ShowingElementWidth = CTransportControlsElement::GetShowingElementWidth(v23);
                }
              }
            }
            SetWindowPos(Parent, 0LL, ShowingElementWidth + left, top, rc.right - rc.left, rc.bottom - rc.top, 0x214u);
          }
        }
      }
      if ( v24 )
        DirectUI::Value::Release(v24);
      DirectUI::Value::Release(v25);
      a2 &= ~0x10000u;
    }
    DirectUI::Element::OnGroupChanged(this, a2, a3);
  }
  else
  {
    DirectUI::HWNDElement::OnGroupChanged(this, a2, a3);
  }
}
