/*
 * XREFs of ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18037A220
 * Callers:
 *     ?v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18015BA30 (-v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180263950 (-v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_BaseWindowProc@CTextPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180263A40 (-v_BaseWindowProc@CTextPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180016BA0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016C98 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x1800CF7F4 (--0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x180379270 (-_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z.c)
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x180379490 (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803798A8 (-_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x180379934 (-_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z @ 0x1803799B4 (-_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z.c)
 *     ?_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z @ 0x180379A0C (-_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x180379A8C (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x180379C94 (-_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnBaseSettingChange@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x180379D00 (-_OnBaseSettingChange@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z.c)
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z @ 0x180379D54 (-_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z.c)
 *     ?_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x180379DEC (-_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x180379E5C (-_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x180379EF0 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

LONG_PTR __fastcall CPropertyControlBase::v_BaseWindowProc(
        CPropertyControlBase *this,
        HWND hWnd,
        __int64 Msg,
        HWND a4,
        struct tagNMHDR *lParam)
{
  UINT v7; // esi
  int v9; // r12d
  __int64 v10; // r14
  int v11; // eax
  unsigned int v12; // eax
  __int64 v14; // rax
  HBRUSH SysColorBrush; // rax
  int v16[4]; // [rsp+30h] [rbp-71h] BYREF
  tagPAINTSTRUCT hdc; // [rsp+40h] [rbp-61h] BYREF
  HWND hWnda; // [rsp+88h] [rbp-19h]
  tagRECT Rect; // [rsp+90h] [rbp-11h] BYREF

  v16[0] = 0;
  v7 = Msg;
  v9 = 0;
  v10 = 0LL;
  if ( (unsigned int)Msg > 0x31 )
  {
    if ( (unsigned int)Msg > 0x200 )
    {
      if ( (_DWORD)Msg == 513 )
      {
        CPropertyControlBase::_OnBaseLButtonDown(this, hWnd);
        return 0LL;
      }
      if ( (_DWORD)Msg != 675 )
      {
        if ( (_DWORD)Msg != 792 )
        {
          if ( (_DWORD)Msg == 794 )
            CPropertyControlBase::_OnBaseThemeChanged(this, hWnd);
          return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
        }
        goto LABEL_50;
      }
      *((_DWORD *)this + 58) = 0;
      if ( *((_DWORD *)this + 53) || *((_QWORD *)this + 15) )
        return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
      CPropertyControlBase::_SetDesiredState(this, 0, 2);
    }
    else
    {
      switch ( (_DWORD)Msg )
      {
        case 0x200:
          CPropertyControlBase::_OnBaseMouseMove(this, hWnd);
          return 0LL;
        case 0x3D:
          if ( !*((_QWORD *)this + 15) && (_DWORD)lParam == -4 )
            return LresultFromObject(
                     &IID_IAccessible,
                     (WPARAM)a4,
                     (LPUNKNOWN)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)));
          return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
        case 0x47:
          CPropertyControlBase::_EnsureCheckMouseTrackingTimer(this, hWnd);
          return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
      }
      if ( (_DWORD)Msg != 78 )
      {
        if ( (_DWORD)Msg == 256 )
          return CPropertyControlBase::_OnBaseKeyDown(this, hWnd, 0x100u, (WPARAM)a4, (LPARAM)lParam);
        if ( (_DWORD)Msg == 275 )
          CPropertyControlBase::_OnTimer(this, hWnd, (__int64)a4);
        return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
      }
      v14 = CPropertyControlBase::_OnBaseNotify(this, hWnd, Msg, lParam, v16);
      v9 = v16[0];
      v10 = v14;
    }
LABEL_61:
    if ( v9 )
      return v10;
    return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
  }
  if ( (_DWORD)Msg == 49 )
    return (LONG_PTR)CPropertyControlBase::GetFont(this, (HFONT)hWnd);
  if ( (unsigned int)Msg > 0xF )
  {
    switch ( (_DWORD)Msg )
    {
      case 0x14:
        return 1LL;
      case 0x18:
        v11 = *((_DWORD *)this + 36);
        if ( (_DWORD)a4 )
          v12 = v11 | 1;
        else
          v12 = v11 & 0xFFFFFFFE;
        *((_DWORD *)this + 36) = v12;
        return 0LL;
      case 0x1A:
        CPropertyControlBase::_OnBaseSettingChange(this, hWnd, (char)a4);
        return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
    }
    if ( (_DWORD)Msg != 32 )
    {
      if ( (_DWORD)Msg == 48 )
        (*(void (__fastcall **)(char *, HWND))(*((_QWORD *)this + 8) + 48LL))((char *)this + 64, a4);
      return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
    }
    if ( a4 == hWnd )
      v9 = (*(__int64 (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 168LL))(this);
    v10 = 1LL;
    goto LABEL_61;
  }
  switch ( (_DWORD)Msg )
  {
    case 0xF:
LABEL_50:
      GetClientRect(hWnd, &Rect);
      CPrintClientStruct::CPrintClientStruct(&hdc, hWnd, (HDC)a4);
      if ( DrawThemeParentBackground(hWnd, hdc.hdc, &hdc.rcPaint) )
      {
        SysColorBrush = GetSysColorBrush(5);
        FillRect(hdc.hdc, &Rect, SysColorBrush);
      }
      if ( (*((_BYTE *)this + 144) & 4) == 0 )
      {
        CPropertyControlBase::_DrawBorderAndAdjustRect(this, hdc.hdc, &Rect, *((_DWORD *)this + 51));
        if ( !*((_QWORD *)this + 15) )
          CPropertyControlBase::_BaseDrawContent(this, hdc.hdc, &Rect, *((_DWORD *)this + 51), 0);
      }
      if ( hdc.fRestore )
        EndPaint(hWnda, &hdc);
      return 1LL;
    case 1:
      SetWindowTheme(hWnd, *((LPCWSTR *)this + 22), *((LPCWSTR *)this + 23));
      return 0LL;
    case 2:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *((_QWORD *)this + 14) = 0LL;
      return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
    case 5:
      CPropertyControlBase::_OnBaseSize(this, hWnd, (int)a4);
      return 0LL;
    case 7:
      CPropertyControlBase::_OnBaseSetFocus(this, hWnd, a4);
      return 0LL;
  }
  if ( (_DWORD)Msg != 8 )
    return DefWindowProcW(hWnd, v7, (WPARAM)a4, (LPARAM)lParam);
  CPropertyControlBase::_OnBaseKillFocus(this, hWnd, a4);
  return 0LL;
}
