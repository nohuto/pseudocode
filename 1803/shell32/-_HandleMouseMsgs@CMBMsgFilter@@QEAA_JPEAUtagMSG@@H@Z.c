/*
 * XREFs of ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x180498A9C
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180496CF0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800A2400 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1800A4BD8 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18049695C (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180497CCC (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180498164 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z @ 0x180498CCC (-_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x180499100 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 */

__int64 __fastcall CMBMsgFilter::_HandleMouseMsgs(CMBMsgFilter *this, struct tagMSG *a2, int a3)
{
  __int64 MsgFilterCB; // r15
  HWND Capture; // rax
  HWND hwnd; // rcx
  HCURSOR v9; // rsi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  CMenuBand *v12; // rsi
  struct CMenuBand *TopPtr; // rax
  struct CMenuBand *v14; // rbx
  CToolBand *v15; // rcx
  HWND v17; // [rsp+40h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-11h] BYREF
  struct tagMSG v19; // [rsp+50h] [rbp-9h] BYREF

  MsgFilterCB = 0LL;
  Capture = GetCapture();
  if ( Capture == *((HWND *)this + 1) )
  {
    hwnd = a2->hwnd;
    Point.x = SLOWORD(a2->lParam);
    Point.y = SWORD1(a2->lParam);
    ClientToScreen(hwnd, &Point);
    if ( a2->message == 512 )
    {
      if ( *((_DWORD *)this + 131) == Point.x && *((_DWORD *)this + 132) == Point.y )
      {
        a2->message = 0;
        return MsgFilterCB;
      }
      if ( (GetWindowLongW(a2->hwnd, -20) & 0x400000) != 0 )
        *(tagPOINT *)((char *)this + 524) = Point;
      else
        GetCursorPos((LPPOINT)((char *)this + 524));
      if ( !*((_QWORD *)this + 70) )
        *((_QWORD *)this + 70) = LoadCursorW(0LL, (LPCWSTR)((*((_DWORD *)this + 130) & 0x80u) != 0 ? 32649LL : 32512LL));
      v9 = (HCURSOR)*((_QWORD *)this + 70);
      if ( GetCursor() != v9 )
        SetCursor(v9);
    }
    v10 = *(_OWORD *)&a2->wParam;
    *(_OWORD *)&v19.hwnd = *(_OWORD *)&a2->hwnd;
    v11 = *(_OWORD *)&a2->time;
    v19.wParam = v10;
    v19.lParam = LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16);
    *(_OWORD *)&v19.time = v11;
    v12 = CMBMsgFilter::_HitTest(this, Point, &v17);
    if ( (unsigned int)CMBMsgFilter::_TopFilterMouseMessage(this, &v19, a3, v12) )
    {
      if ( v12 )
      {
        MsgFilterCB = CMenuBand::GetMsgFilterCB(v12, &v19, a3);
        a2->message = v19.message;
      }
      else
      {
        if ( a2->message != 513 && a2->message != 516 )
        {
          TopPtr = CMBMsgFilter::_GetTopPtr(this);
          v14 = TopPtr;
          if ( !TopPtr )
            return MsgFilterCB;
          IUnknown_QueryServiceExec((char *)TopPtr + 40, &SID_SMenuBandBottom, &CLSID_MenuBand, 5LL, -1, 0LL, 0LL);
          v15 = v14;
LABEL_26:
          CToolBand::Release(v15);
          return MsgFilterCB;
        }
        CMBMsgFilter::_DismissMenu(this, a2->hwnd);
      }
    }
    else
    {
      a2->message = v19.message;
    }
    if ( !v12 )
      return MsgFilterCB;
    v15 = v12;
    goto LABEL_26;
  }
  if ( !Capture )
    CMBMsgFilter::RetakeCapture(this);
  return MsgFilterCB;
}
