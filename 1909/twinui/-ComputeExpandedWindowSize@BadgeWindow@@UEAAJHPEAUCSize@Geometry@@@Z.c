/*
 * XREFs of ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x1801FBEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801FC0E0 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindow::ComputeExpandedWindowSize(BadgeWindow *this, LONG a2, struct Geometry::CSize *a3)
{
  HDC DC; // rax
  HDC v6; // r14
  HWND v7; // r12
  unsigned int v8; // ebx
  HDC CompatibleDC; // rsi
  HGDIOBJ v10; // rdi
  unsigned int v11; // ebx
  LONG v12; // ecx
  __int128 v15; // [rsp+40h] [rbp-61h]
  __int128 v16; // [rsp+50h] [rbp-51h] BYREF
  __int128 v17; // [rsp+60h] [rbp-41h]
  __int64 v18; // [rsp+70h] [rbp-31h]
  HDC v19; // [rsp+78h] [rbp-29h]
  __int64 v20; // [rsp+80h] [rbp-21h]
  HDC v21; // [rsp+88h] [rbp-19h]
  HGDIOBJ v22; // [rsp+90h] [rbp-11h]
  __int128 v23; // [rsp+98h] [rbp-9h]
  char v24; // [rsp+A8h] [rbp+7h]
  tagRECT rc; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v20 = -2LL;
  *(_QWORD *)a3 = 0LL;
  DC = GetDC(*((HWND *)this + 3));
  v6 = DC;
  v7 = (HWND)*((_QWORD *)this + 3);
  if ( DC )
  {
    *(_QWORD *)&v15 = *((_QWORD *)this + 3);
    *((_QWORD *)&v15 + 1) = DC;
    v23 = v15;
    v24 = 1;
    CompatibleDC = CreateCompatibleDC(DC);
    v19 = CompatibleDC;
    if ( CompatibleDC )
    {
      v16 = xmmword_1805CE580;
      v17 = xmmword_1805CE590;
      v18 = qword_1805CE5A0;
      BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)&v16, *((_DWORD *)this + 17));
      v21 = CompatibleDC;
      v10 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 12));
      v22 = v10;
      v11 = DWORD1(v16);
      rc.left = 0;
      rc.top = 0;
      rc.right = a2 - v18 - HIDWORD(v18) - v16;
      rc.bottom = DWORD1(v16) - HIDWORD(v17) - DWORD2(v17);
      DrawTextW(CompatibleDC, *((LPCWSTR *)this + 9), -1, &rc, *((_BYTE *)this + 64) != 0 ? 166950 : 35876);
      v12 = a2;
      if ( a2 >= (int)v16 + HIDWORD(v18) + (int)v18 + rc.right - rc.left )
        v12 = v16 + HIDWORD(v18) + v18 + rc.right - rc.left;
      *(_QWORD *)a3 = __PAIR64__(v11, v12);
      v8 = 0;
      SelectObject(CompatibleDC, v10);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (const char *)0x8007000ELL);
    }
    v19 = 0LL;
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    v24 = 0;
    ReleaseDC(v7, v6);
  }
  else
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)0x80004005LL);
  }
  return v8;
}
