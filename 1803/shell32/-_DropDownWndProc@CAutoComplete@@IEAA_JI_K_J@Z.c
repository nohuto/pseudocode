/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800CD404
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800CC810 (-s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180095418 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4D48 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CC918 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800CC9D0 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800CCAD0 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1800CCCD0 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800CCE9C (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800CD1E0 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800CD304 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1800CDB44 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800CF760 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall CAutoComplete::_DropDownWndProc(CAutoComplete *this, UINT a2, WPARAM a3, LPARAM a4)
{
  WPARAM v5; // r15
  unsigned __int64 result; // rax
  UINT v8; // edx
  HWND v9; // rcx
  HWND v10; // rcx
  int v11; // r13d
  int v12; // ebx
  HWND v13; // rcx
  int v14; // edi
  int v15; // ebx
  int v16; // r13d
  int cy; // edi
  int v18; // ebx
  int SystemMetrics; // eax
  HWND v20; // rcx
  int v21; // ebx
  HWND v22; // rcx
  int v23; // r13d
  HWND v24; // rcx
  int v25; // ebx
  int v26; // r13d
  int v27; // r12d
  HWND v28; // rcx
  HWND v29; // r12
  HWND v30; // rcx
  HWND v31; // rcx
  int v32; // eax
  int v33; // ebx
  int v34; // edi
  int v35; // edi
  int v36; // edi
  int v37; // ebx
  int v38; // r13d
  HWND v39; // rax
  HWND v40; // rcx
  HWND v41; // r9
  int nTrackPos; // ecx
  LPARAM v43; // r9
  HWND v44; // rcx
  UINT v45; // edx
  HWND v46; // rcx
  LONG WindowLongW; // eax
  int v48; // ecx
  int nHeight; // [rsp+20h] [rbp-59h]
  int v50; // [rsp+40h] [rbp-39h] BYREF
  int Y; // [rsp+44h] [rbp-35h] BYREF
  UINT Msg; // [rsp+48h] [rbp-31h]
  int v53; // [rsp+50h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-21h] BYREF
  tagSCROLLINFO v55; // [rsp+68h] [rbp-11h] BYREF

  Msg = a2;
  v5 = a3;
  if ( a2 <= 0x2C )
  {
    switch ( a2 )
    {
      case 0x2Cu:
        if ( (unsigned int)IsChildWindowDpiMessageEnabled(*((_QWORD *)this + 160)) )
        {
          v20 = (HWND)*((_QWORD *)this + 159);
          v53 = 18;
          SHLogicalToPhysicalDPI(v20, &v53, 0LL);
          *(_DWORD *)(a4 + 16) = v53;
          return 0LL;
        }
        break;
      case 2u:
        if ( CAutoComplete::s_hwndDropDown && CAutoComplete::s_hwndDropDown == *((HWND *)this + 159) )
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
        CAutoComplete::_UnSubClassParent(this, *((HWND *)this + 140));
        SetWindowLongPtrW(*((HWND *)this + 159), -21, 0LL);
        v28 = (HWND)*((_QWORD *)this + 160);
        v29 = (HWND)*((_QWORD *)this + 159);
        *((_QWORD *)this + 159) = 0LL;
        if ( v28 )
        {
          DestroyWindow(v28);
          *((_QWORD *)this + 160) = 0LL;
        }
        v30 = (HWND)*((_QWORD *)this + 161);
        if ( v30 )
        {
          DestroyWindow(v30);
          *((_QWORD *)this + 161) = 0LL;
        }
        v31 = (HWND)*((_QWORD *)this + 162);
        if ( v31 )
        {
          DestroyWindow(v31);
          *((_QWORD *)this + 162) = 0LL;
        }
        CAutoComplete::Release(this);
        v8 = 2;
        v9 = v29;
        return DefWindowProcW(v9, v8, v5, a4);
      case 3u:
        GetClientRect(*((HWND *)this + 159), &Rect);
        v21 = Rect.bottom - Rect.top;
        v22 = (HWND)*((_QWORD *)this + 160);
        v23 = Rect.right - Rect.left;
        Y = Rect.bottom - Rect.top;
        SHLogicalToPhysicalDPIMetric(v22, 2u, &v50);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 3u, &v53);
        v24 = (HWND)*((_QWORD *)this + 162);
        if ( (*((_BYTE *)this + 1316) & 1) != 0 )
        {
          v36 = v50;
          v37 = v53;
          v38 = v23 - v50;
          SetWindowPos(v24, 0LL, v38, 0, v50, v53, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v38, v37, v36, Y - v37, 0x10u);
        }
        else
        {
          Y = v21 - v53;
          v25 = v50;
          v26 = v23 - v50;
          v27 = Y;
          SetWindowPos(v24, 0LL, v26, Y, v50, v53, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v26, 0, v25, v27, 0x10u);
        }
        break;
      case 5u:
        v10 = (HWND)*((_QWORD *)this + 160);
        v11 = (unsigned __int16)a4;
        v12 = WORD1(a4);
        v53 = WORD1(a4);
        Rect.left = (unsigned __int16)a4;
        SHLogicalToPhysicalDPIMetric(v10, 2u, &v50);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 3u, &Y);
        v13 = (HWND)*((_QWORD *)this + 162);
        if ( (*((_BYTE *)this + 1316) & 1) != 0 )
        {
          v33 = Y;
          v34 = v11;
          v16 = v50;
          v35 = v34 - v50;
          SetWindowPos(v13, 0LL, v35, 0, v50, Y, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v35, v33, v16, v53 - v33, 0x10u);
        }
        else
        {
          v14 = v12;
          v15 = v11;
          v16 = v50;
          cy = v14 - Y;
          v18 = v15 - v50;
          SetWindowPos(v13, 0LL, v18, cy, v50, Y, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v18, 0, v16, cy, 0x10u);
        }
        *((_DWORD *)this + 326) = Rect.left + 2 * GetSystemMetrics(5);
        SystemMetrics = GetSystemMetrics(6);
        nHeight = v53;
        *((_DWORD *)this + 327) = v53 + 2 * SystemMetrics;
        MoveWindow(*((HWND *)this + 160), 0, 0, 10 * (v16 + 3000), nHeight, 1);
        CAutoComplete::_UpdateScrollbar(this);
        break;
      case 0x15u:
        SendMessageW(*((HWND *)this + 160), 0x15u, a3, a4);
        break;
      case 0x18u:
        *((_DWORD *)this + 340) = 0;
        if ( !(_DWORD)a3 )
          CAutoComplete::_CleanUpVisibleStateData(this);
        break;
      case 0x1Au:
        SendMessageW(*((HWND *)this + 160), 0x1Au, a3, a4);
        if ( v5 == 42 )
          CAutoComplete::_UpdateGrip(this);
        break;
      case 0x21u:
        return 3LL;
      case 0x24u:
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 2u, &v53);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 3u, &v50);
        *(_DWORD *)(a4 + 24) = v53;
        *(_DWORD *)(a4 + 28) = v50;
        return 0LL;
      case 0x2Bu:
        CAutoComplete::_DropDownDrawItem(this, (struct tagDRAWITEMSTRUCT *)a4);
        break;
    }
LABEL_4:
    v8 = Msg;
    v9 = (HWND)*((_QWORD *)this + 159);
    return DefWindowProcW(v9, v8, v5, a4);
  }
  if ( a2 == 78 )
  {
    result = (int)CAutoComplete::_DropDownNotify(this, (struct tagNMHDR *)a4);
    if ( (_DWORD)result )
      return result;
    goto LABEL_4;
  }
  if ( a2 == 129 )
  {
    CAutoComplete::_OnListViewCreate(this);
    return *((_QWORD *)this + 160) != 0LL;
  }
  if ( a2 != 132 )
  {
    if ( a2 == 161 )
    {
      if ( a3 == 17 || a3 == 14 || a3 == 16 || a3 == 13 )
        *((_DWORD *)this + 340) = 1;
      goto LABEL_4;
    }
    if ( a2 != 277 )
    {
      switch ( a2 )
      {
        case 0x232u:
          *((_DWORD *)this + 340) = 0;
          *((_DWORD *)this + 311) |= 4u;
          return 0LL;
        case 0x8190u:
          v39 = *(HWND *)(a4 + 8);
          if ( v39 != *((HWND *)this + 141) )
          {
            v40 = (HWND)*((_QWORD *)this + 140);
            if ( v39 != v40 && GetWindowRect(v40, &Rect) && !PtInRect(&Rect, *(POINT *)a4) )
              CAutoComplete::_HideDropDown(this);
          }
          return 0LL;
        case 0x8191u:
          if ( *((_QWORD *)this + 161) )
          {
            v32 = SendMessageW(*((HWND *)this + 160), 0x1027u, 0LL, 0LL);
            SetScrollPos(*((HWND *)this + 161), 2, v32, 1);
          }
          return 0LL;
        case 0x8192u:
          DestroyWindow(*((HWND *)this + 159));
          return 0LL;
      }
      goto LABEL_4;
    }
    v41 = (HWND)*((_QWORD *)this + 161);
    if ( v41 && (unsigned __int16)(a3 - 4) <= 1u )
    {
      v55.cbSize = 28;
      v55.fMask = 23;
      if ( !GetScrollInfo(v41, 2, &v55) )
      {
LABEL_74:
        CAutoComplete::_UpdateScrollbar(this);
        return 0LL;
      }
      nTrackPos = v55.nTrackPos;
      if ( v55.nTrackPos > v55.nPos )
        nTrackPos = v55.nPage + v55.nTrackPos - 1;
      a3 = nTrackPos;
      v43 = 0LL;
      v44 = (HWND)*((_QWORD *)this + 160);
      v45 = 4115;
    }
    else
    {
      v44 = (HWND)*((_QWORD *)this + 160);
      v43 = a4;
      v45 = 277;
    }
    SendMessageW(v44, v45, a3, v43);
    goto LABEL_74;
  }
  v46 = (HWND)*((_QWORD *)this + 162);
  Rect.left = (__int16)a4;
  Rect.top = SWORD1(a4);
  if ( !v46 )
    goto LABEL_4;
  GetWindowRect(v46, (LPRECT)&v55);
  if ( !PtInRect((const RECT *)&v55, *(POINT *)&Rect.left) )
    goto LABEL_4;
  WindowLongW = GetWindowLongW(*((HWND *)this + 159), -20);
  v48 = *((_DWORD *)this + 329) & 1;
  if ( (WindowLongW & 0x400000) != 0 )
    return (-(__int64)(v48 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 16;
  else
    return (-(__int64)(v48 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 17;
}
