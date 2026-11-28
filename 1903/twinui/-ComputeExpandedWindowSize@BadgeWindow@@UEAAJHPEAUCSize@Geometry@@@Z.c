/*
 * XREFs of ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x1801FD3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801FD620 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindow::ComputeExpandedWindowSize(BadgeWindow *this, int maxWidth, Geometry::CSize *size)
{
  HDC DC; // rax
  HDC v6; // r14
  HWND__ *hwnd; // r12
  unsigned int v8; // ebx
  HDC CompatibleDC; // rsi
  HWND__ *v10; // rdi
  unsigned int v11; // ebx
  int v12; // ecx
  _BYTE v15[48]; // [rsp+40h] [rbp-61h] OVERLAPPED BYREF
  CAutoHandle<HDC__ *> memHDC; // [rsp+70h] [rbp-31h]
  HDC v17; // [rsp+78h] [rbp-29h]
  Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *> selectFont; // [rsp+80h] [rbp-21h]
  wil::details::ScopeExitFn<<lambda_745ff73cd4822493c279ae28561da82a> > cleanup; // [rsp+90h] [rbp-11h]
  Geometry::CRect textRect; // [rsp+A8h] [rbp+7h] BYREF
  int v21; // [rsp+B8h] [rbp+17h]
  int v22; // [rsp+BCh] [rbp+1Bh]
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  selectFont.hdc_ = (HDC__ *)-2LL;
  *size = 0LL;
  DC = GetDC(this->_hwnd);
  v6 = DC;
  hwnd = this->_hwnd;
  if ( DC )
  {
    *(_QWORD *)v15 = this->_hwnd;
    *(_QWORD *)&v15[8] = DC;
    *(_OWORD *)&cleanup.m_exitFunctor.windowHDC = *(_OWORD *)v15;
    LOBYTE(textRect.left) = 1;
    CompatibleDC = CreateCompatibleDC(DC);
    v17 = CompatibleDC;
    if ( CompatibleDC )
    {
      *(_OWORD *)&v15[16] = *(_OWORD *)&s_defaultBadgeWindowMetrics.badgePlateSize.cx;
      *(_OWORD *)&v15[32] = *(_OWORD *)&s_defaultBadgeWindowMetrics.badgeIconMargins.cx;
      memHDC._obj = *(HDC__ **)&s_defaultBadgeWindowMetrics.enterpriseIdTextRightMargin;
      BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)&v15[16], this->m_position.scaleFactor);
      selectFont.hGDIObjPrev_ = (HFONT__ *)CompatibleDC;
      v10 = (HWND__ *)SelectObject(CompatibleDC, this->m_textFont.m_ptr);
      cleanup.m_exitFunctor.window = v10;
      v11 = *(_DWORD *)&v15[20];
      textRect.right = 0;
      textRect.bottom = 0;
      v21 = maxWidth - LODWORD(memHDC._obj) - HIDWORD(memHDC._obj) - *(_DWORD *)&v15[16];
      v22 = *(_DWORD *)&v15[20] - *(_DWORD *)&v15[44] - *(_DWORD *)&v15[40];
      DrawTextW(
        CompatibleDC,
        this->m_enterpriseIdText._pszStringData,
        -1,
        (LPRECT)&textRect.right,
        this->m_position.mirrored ? 166950 : 35876);
      v12 = maxWidth;
      if ( maxWidth >= *(_DWORD *)&v15[16] + HIDWORD(memHDC._obj) + LODWORD(memHDC._obj) + v21 - textRect.right )
        v12 = *(_DWORD *)&v15[16] + HIDWORD(memHDC._obj) + LODWORD(memHDC._obj) + v21 - textRect.right;
      *size = (Geometry::CSize)__PAIR64__(v11, v12);
      v8 = 0;
      SelectObject(CompatibleDC, v10);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x106u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        -2147024882);
    }
    v17 = 0LL;
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    LOBYTE(textRect.left) = 0;
    ReleaseDC(hwnd, v6);
  }
  else
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFFu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      -2147467259);
  }
  return v8;
}
