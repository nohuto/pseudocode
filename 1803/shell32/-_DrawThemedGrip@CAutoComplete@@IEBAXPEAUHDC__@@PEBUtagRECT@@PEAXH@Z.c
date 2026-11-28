/*
 * XREFs of ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x1800CCFEC
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC6A0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_DrawThemedGrip(HWND *this, HDC a2, const struct tagRECT *a3, void *a4, int a5)
{
  int v7; // r15d
  int h; // r12d
  HBRUSH SysColorBrush; // rax
  HGDIOBJ v11; // rbx
  int v12; // eax
  int v13; // ecx
  int v14; // ebx
  LONG cy; // ecx
  LONG cx; // eax
  int v17; // edx
  bool v18; // zf
  int v19; // esi
  int v20; // edi
  COLORREF SysColor; // eax
  HPEN Pen; // rax
  HPEN v23; // r15
  HGDIOBJ v24; // rbx
  SIZE psz; // [rsp+50h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+58h] [rbp-18h] BYREF

  v7 = a3->right - a3->left;
  h = a3->bottom - a3->top;
  SysColorBrush = GetSysColorBrush(15);
  v11 = SelectObject(a2, SysColorBrush);
  PatBlt(a2, a3->left, a3->top, v7, h, 0xF00021u);
  SelectObject(a2, v11);
  v12 = GetWindowLongW(this[159], -20) & 0x400000;
  v13 = *((_DWORD *)this + 329) & 1;
  if ( a5 )
  {
    if ( v13 )
      v14 = (v12 != 0) + 3;
    else
      v14 = (v12 != 0) + 1;
  }
  else if ( v13 )
  {
    v14 = (v12 != 0) + 7;
  }
  else
  {
    v14 = (v12 != 0) + 5;
  }
  if ( GetThemePartSize(a4, 0LL, 10, v14, 0LL, TS_TRUE, &psz) < 0 )
  {
    cx = 16;
    psz.cx = 16;
    cy = 16;
    psz.cy = 16;
  }
  else
  {
    cy = psz.cy;
    cx = psz.cx;
  }
  rc.left = 0;
  rc.top = 0;
  v17 = v7 - cx;
  v18 = (*((_BYTE *)this + 1316) & 1) == 0;
  rc.right = cx;
  rc.bottom = cy;
  if ( v18 )
  {
    OffsetRect(&rc, v17, h - cy);
    v19 = 0;
    v20 = 0;
    if ( !a5 )
      v19 = v7;
  }
  else
  {
    OffsetRect(&rc, v17, 0);
    v20 = 0;
    v19 = 0;
    if ( !a5 )
      v20 = v7;
  }
  DrawThemeBackground(a4, a2, 10, v14, &rc, 0LL);
  SysColor = GetSysColor(22);
  Pen = CreatePen(0, 1, SysColor);
  v23 = Pen;
  if ( Pen )
  {
    v24 = SelectObject(a2, Pen);
    MoveToEx(a2, v19, 0, 0LL);
    LineTo(a2, v20, h);
    SelectObject(a2, v24);
    DeleteObject(v23);
  }
}
