/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D54CC
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800D53C0 (-s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x18007F60C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C35F4 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800D2880 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800D4BA0 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1800D5124 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800D59D4 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800D6904 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D6E8C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800D6F64 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1800D76B8 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800D77A4 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall CAutoComplete::_DropDownWndProc(
        CAutoComplete *this,
        UINT Msg,
        WPARAM wParam,
        struct tagDRAWITEMSTRUCT *a4)
{
  WPARAM v5; // r13
  HWND v8; // rcx
  UINT v9; // edx
  unsigned __int64 result; // rax
  HWND v11; // rcx
  int v12; // ebx
  HWND v13; // r10
  int v14; // edi
  int v15; // r9d
  int v16; // ebx
  int SystemMetrics; // eax
  int v18; // ecx
  int v19; // eax
  HWND v20; // rcx
  UINT v21; // ebx
  HWND v22; // rcx
  HWND v23; // rcx
  int v24; // ebx
  int v25; // edi
  int v26; // r15d
  HWND v27; // rcx
  HWND v28; // r15
  HWND v29; // rcx
  HWND v30; // rcx
  int v31; // eax
  int v32; // ebx
  int v33; // edi
  int v34; // edi
  LONG v35; // ebx
  UINT_PTR v36; // rax
  HWND v37; // rcx
  HWND v38; // r9
  int nTrackPos; // ecx
  struct tagNMHDR *v40; // r9
  HWND v41; // rcx
  UINT v42; // edx
  HWND v43; // rcx
  LONG WindowLongW; // eax
  int v45; // ecx
  LONG nHeight; // [rsp+20h] [rbp-49h]
  int v47; // [rsp+40h] [rbp-29h] BYREF
  int X; // [rsp+44h] [rbp-25h]
  int cy; // [rsp+48h] [rbp-21h] BYREF
  POINT pt; // [rsp+50h] [rbp-19h] BYREF
  tagSCROLLINFO Rect; // [rsp+58h] [rbp-11h] BYREF

  v5 = wParam;
  if ( Msg <= 0x2C )
  {
    switch ( Msg )
    {
      case 0x2Cu:
        if ( !(unsigned int)IsChildWindowDpiMessageEnabled(*((_QWORD *)this + 161)) )
          goto LABEL_11;
        v20 = (HWND)*((_QWORD *)this + 160);
        pt.x = 18;
        SHLogicalToPhysicalDPI(v20, (int *)&pt, 0LL);
        a4->itemState = pt.x;
        return 0LL;
      case 2u:
        if ( CAutoComplete::s_hwndDropDown && CAutoComplete::s_hwndDropDown == *((HWND *)this + 160) )
        {
          AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
          if ( CAutoComplete::s_hhookMouse )
          {
            UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
            CAutoComplete::s_hhookMouse = 0LL;
          }
          ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
          CAutoComplete::s_hwndDropDown = 0LL;
        }
        CAutoComplete::_UnSubClassParent(this, *((HWND *)this + 141));
        SetWindowLongPtrW(*((HWND *)this + 160), -21, 0LL);
        v27 = (HWND)*((_QWORD *)this + 161);
        v28 = (HWND)*((_QWORD *)this + 160);
        *((_QWORD *)this + 160) = 0LL;
        if ( v27 )
        {
          DestroyWindow(v27);
          *((_QWORD *)this + 161) = 0LL;
        }
        v29 = (HWND)*((_QWORD *)this + 162);
        if ( v29 )
        {
          DestroyWindow(v29);
          *((_QWORD *)this + 162) = 0LL;
        }
        v30 = (HWND)*((_QWORD *)this + 163);
        if ( v30 )
        {
          DestroyWindow(v30);
          *((_QWORD *)this + 163) = 0LL;
        }
        CAutoComplete::Release(this);
        v9 = 2;
        v8 = v28;
        return DefWindowProcW(v8, v9, v5, (LPARAM)a4);
      case 3u:
        GetClientRect(*((HWND *)this + 160), (LPRECT)&Rect);
        v21 = Rect.nMin - Rect.cbSize;
        v22 = (HWND)*((_QWORD *)this + 161);
        cy = Rect.nMax - Rect.fMask;
        X = Rect.nMin - Rect.cbSize;
        SHLogicalToPhysicalDPIMetric(v22, 2u, &v47);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, (int *)&pt);
        v23 = (HWND)*((_QWORD *)this + 163);
        if ( (*((_BYTE *)this + 1324) & 1) != 0 )
        {
          v34 = v47;
          X = v21 - v47;
          v35 = pt.x;
          SetWindowPos(v23, 0LL, X, 0, v47, pt.x, 0x10u);
          SetWindowPos(*((HWND *)this + 162), 0LL, X, v35, v34, cy - v35, 0x10u);
        }
        else
        {
          v24 = v47;
          v25 = cy - pt.x;
          v26 = X - v47;
          SetWindowPos(v23, 0LL, X - v47, cy - pt.x, v47, pt.x, 0x10u);
          SetWindowPos(*((HWND *)this + 162), 0LL, v26, 0, v24, v25, 0x10u);
        }
        goto LABEL_11;
      case 5u:
        v11 = (HWND)*((_QWORD *)this + 161);
        X = (unsigned __int16)a4;
        v12 = WORD1(a4);
        pt.x = WORD1(a4);
        SHLogicalToPhysicalDPIMetric(v11, 2u, &v47);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &cy);
        v13 = (HWND)*((_QWORD *)this + 163);
        if ( (*((_BYTE *)this + 1324) & 1) != 0 )
        {
          v32 = cy;
          v33 = X - v47;
          SetWindowPos(v13, 0LL, X - v47, 0, v47, cy, 0x10u);
          SetWindowPos(*((HWND *)this + 162), 0LL, v33, v32, v47, pt.x - v32, 0x10u);
        }
        else
        {
          v14 = v12 - cy;
          v15 = v12 - cy;
          v16 = X - v47;
          SetWindowPos(v13, 0LL, X - v47, v15, v47, cy, 0x10u);
          SetWindowPos(*((HWND *)this + 162), 0LL, v16, 0, v47, v14, 0x10u);
        }
        *((_DWORD *)this + 328) = X + 2 * GetSystemMetrics(5);
        SystemMetrics = GetSystemMetrics(6);
        nHeight = pt.x;
        v18 = pt.x + 2 * SystemMetrics;
        v19 = v47 + 3000;
        *((_DWORD *)this + 329) = v18;
        MoveWindow(*((HWND *)this + 161), 0, 0, 10 * v19, nHeight, 1);
        CAutoComplete::_UpdateScrollbar(this);
        goto LABEL_11;
      case 0x15u:
        SendMessageW(*((HWND *)this + 161), 0x15u, wParam, (LPARAM)a4);
        goto LABEL_11;
      case 0x18u:
        *((_DWORD *)this + 342) = 0;
        if ( !(_DWORD)wParam )
          CAutoComplete::_CleanUpVisibleStateData(this);
        goto LABEL_11;
      case 0x1Au:
        SendMessageW(*((HWND *)this + 161), 0x1Au, wParam, (LPARAM)a4);
        if ( v5 == 42 )
          CAutoComplete::_UpdateGrip(this);
        goto LABEL_11;
    }
    if ( Msg != 33 )
    {
      if ( Msg != 36 )
      {
        if ( Msg == 43 )
          CAutoComplete::_DropDownDrawItem(this, a4);
        goto LABEL_11;
      }
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 2u, (int *)&pt);
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 161), 3u, &cy);
      LODWORD(a4->hwndItem) = pt.x;
      HIDWORD(a4->hwndItem) = cy;
      return 0LL;
    }
    return 3LL;
  }
  else
  {
    switch ( Msg )
    {
      case 0x4Eu:
        result = (int)CAutoComplete::_DropDownNotify(this, (struct tagNMHDR *)a4);
        if ( !(_DWORD)result )
          goto LABEL_11;
        break;
      case 0x81u:
        CAutoComplete::_OnListViewCreate(this);
        return *((_QWORD *)this + 161) != 0LL;
      case 0x84u:
        v43 = (HWND)*((_QWORD *)this + 163);
        pt.x = (__int16)a4;
        pt.y = SWORD1(a4);
        if ( !v43 )
          goto LABEL_11;
        GetWindowRect(v43, (LPRECT)&Rect);
        if ( !PtInRect((const RECT *)&Rect, pt) )
          goto LABEL_11;
        WindowLongW = GetWindowLongW(*((HWND *)this + 160), -20);
        v45 = *((_DWORD *)this + 331) & 1;
        if ( (WindowLongW & 0x400000) != 0 )
          return (-(__int64)(v45 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 16;
        else
          return (-(__int64)(v45 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 17;
      case 0xA1u:
        if ( wParam - 13 <= 1 || wParam - 16 <= 1 )
          *((_DWORD *)this + 342) = 1;
        goto LABEL_11;
      case 0x115u:
        v38 = (HWND)*((_QWORD *)this + 162);
        if ( v38 && (unsigned __int16)(wParam - 4) <= 1u )
        {
          Rect.cbSize = 28;
          Rect.fMask = 23;
          if ( !GetScrollInfo(v38, 2, &Rect) )
          {
LABEL_74:
            CAutoComplete::_UpdateScrollbar(this);
            return 0LL;
          }
          nTrackPos = Rect.nTrackPos;
          if ( Rect.nTrackPos > Rect.nPos )
            nTrackPos = Rect.nPage + Rect.nTrackPos - 1;
          wParam = nTrackPos;
          v40 = 0LL;
          v41 = (HWND)*((_QWORD *)this + 161);
          v42 = 4115;
        }
        else
        {
          v41 = (HWND)*((_QWORD *)this + 161);
          v40 = (struct tagNMHDR *)a4;
          v42 = 277;
        }
        SendMessageW(v41, v42, wParam, (LPARAM)v40);
        goto LABEL_74;
      default:
        switch ( Msg )
        {
          case 0x232u:
            *((_DWORD *)this + 342) = 0;
            *((_DWORD *)this + 313) |= 4u;
            break;
          case 0x8190u:
            v36 = *(_QWORD *)&a4->itemID;
            if ( v36 != *((_QWORD *)this + 142) )
            {
              v37 = (HWND)*((_QWORD *)this + 141);
              if ( (HWND)v36 != v37
                && GetWindowRect(v37, (LPRECT)&Rect)
                && !PtInRect((const RECT *)&Rect, *(POINT *)&a4->CtlType) )
              {
                CAutoComplete::_HideDropDown(this);
              }
            }
            break;
          case 0x8191u:
            if ( *((_QWORD *)this + 162) )
            {
              v31 = SendMessageW(*((HWND *)this + 161), 0x1027u, 0LL, 0LL);
              SetScrollPos(*((HWND *)this + 162), 2, v31, 1);
            }
            break;
          case 0x8192u:
            DestroyWindow(*((HWND *)this + 160));
            break;
          default:
LABEL_11:
            v8 = (HWND)*((_QWORD *)this + 160);
            v9 = Msg;
            return DefWindowProcW(v8, v9, v5, (LPARAM)a4);
        }
        return 0LL;
    }
  }
  return result;
}
