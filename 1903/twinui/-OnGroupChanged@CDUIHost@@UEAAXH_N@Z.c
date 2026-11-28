/*
 * XREFs of ?OnGroupChanged@CDUIHost@@UEAAXH_N@Z @ 0x180403D50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?GetShowingElementWidth@CTransportControlsElement@@QEAAHXZ @ 0x180407B58 (-GetShowingElementWidth@CTransportControlsElement@@QEAAHXZ.c)
 */

void __fastcall CDUIHost::OnGroupChanged(CDUIHost *this, int fGroups, bool bLowPri)
{
  __int64 v5; // rcx
  HWND HWND; // rax
  const struct tagPOINT *Location; // rbx
  const struct tagSIZE *Extent; // r15
  HWND Parent; // r13
  LONG WindowLongW; // ebx
  LONG v12; // eax
  int v13; // ebx
  int v14; // edi
  int v15; // eax
  HMONITOR v16; // rax
  char v17; // cl
  int v18; // edi
  int left; // edi
  int v20; // r15d
  int top; // r15d
  __int64 v22; // rcx
  int ShowingElementWidth; // edx
  CTransportControlsElement *v24; // rcx
  bool fVisible; // bl
  DirectUI::Value *pvLoc; // [rsp+40h] [rbp-29h] BYREF
  DirectUI::Value *pvExt; // [rsp+48h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-9h] BYREF

  v5 = *(_QWORD *)&this[1]._bytes_0[16];
  if ( v5
    && (HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(v5 + 80)),
        (GetWindowLongW(HWND, -20) & 0x400000) != 0) )
  {
    if ( bLowPri && (fGroups & 0x10000) != 0 )
    {
      Location = DirectUI::Element::GetLocation((DirectUI::Element *)this, &pvLoc);
      Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &pvExt);
      SetWindowPos(*(HWND *)&this->_bytes_0[200], 0LL, Location->x, Location->y, Extent->cx, Extent->cy, 0x10u);
      if ( this->_bytes_0[224] )
      {
        Parent = GetParent(*(HWND *)&this->_bytes_0[200]);
        if ( Parent )
        {
          SetRectEmpty(&rc);
          WindowLongW = GetWindowLongW(Parent, -20);
          v12 = GetWindowLongW(Parent, -16);
          AdjustWindowRectEx(&rc, v12, 0, WindowLongW);
          v13 = rc.right - rc.left;
          v14 = rc.bottom - rc.top;
          GetWindowRect(Parent, &rc);
          v15 = rc.left + Extent->cx;
          rc.bottom = Extent->cy + v14 + rc.top;
          mi.cbSize = 40;
          rc.right = v13 + v15;
          memset_0(&mi.rcMonitor, 0, 0x24uLL);
          v16 = MonitorFromWindow(Parent, 2u);
          if ( GetMonitorInfoW(v16, &mi) )
          {
            v17 = this->_bytes_0[225];
            if ( v17 )
            {
              v18 = (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2;
              if ( v18 <= 0 )
                v18 = 0;
              left = mi.rcWork.left + v18;
            }
            else
            {
              left = rc.left;
            }
            if ( v17 )
            {
              v20 = (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2;
              if ( v20 <= 0 )
                v20 = 0;
              top = mi.rcWork.top + v20;
            }
            else
            {
              top = rc.top;
            }
            v22 = *(_QWORD *)&this[1]._bytes_0[16];
            ShowingElementWidth = 0;
            if ( v22 )
            {
              v24 = *(CTransportControlsElement **)(v22 + 72);
              if ( v24 )
              {
                if ( v24->_fFlyoutShown )
                {
                  fVisible = v24->_fVisible;
                  ShowingElementWidth = CTransportControlsElement::GetShowingElementWidth(v24);
                  if ( fVisible )
                    ShowingElementWidth = -ShowingElementWidth;
                }
              }
            }
            SetWindowPos(Parent, 0LL, ShowingElementWidth + left, top, rc.right - rc.left, rc.bottom - rc.top, 0x214u);
          }
        }
      }
      if ( pvLoc )
        DirectUI::Value::Release(pvLoc);
      DirectUI::Value::Release(pvExt);
      fGroups &= ~0x10000u;
    }
    DirectUI::Element::OnGroupChanged((DirectUI::Element *)this, fGroups, bLowPri);
  }
  else
  {
    DirectUI::HWNDElement::OnGroupChanged((DirectUI::HWNDElement *)this, fGroups, bLowPri);
  }
}
