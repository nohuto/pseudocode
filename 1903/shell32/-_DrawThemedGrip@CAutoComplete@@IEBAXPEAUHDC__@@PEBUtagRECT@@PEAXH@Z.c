/*
 * XREFs of ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x1800F28C4
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F2740 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBRUSH__@@@Z @ 0x1800F2B7C (-reset@-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_DrawThemedGrip(CAutoComplete *this, HDC a2, const struct tagRECT *a3, void *a4, int a5)
{
  int h; // r13d
  int v9; // r12d
  bool v10; // zf
  HBRUSH SysColorBrush; // rax
  HGDIOBJ v12; // rbx
  HGDIOBJ v13; // rax
  HGDIOBJ v14; // rdx
  int v15; // r15d
  HGDIOBJ v16; // rax
  int v17; // eax
  int v18; // ecx
  int v19; // edi
  LONG cy; // ecx
  LONG cx; // eax
  int v22; // edx
  int v23; // r13d
  COLORREF SysColor; // eax
  HPEN Pen; // rax
  HPEN v26; // rsi
  HGDIOBJ v27; // rdi
  HBRUSH v28; // rax
  HGDIOBJ v29; // rdi
  HGDIOBJ ho; // [rsp+40h] [rbp-31h] BYREF
  int y; // [rsp+48h] [rbp-29h]
  HTHEME hTheme; // [rsp+50h] [rbp-21h]
  SIZE psz; // [rsp+58h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-11h] BYREF

  h = a3->bottom - a3->top;
  v9 = a3->right - a3->left;
  v10 = *((_BYTE *)this + 1393) == 0;
  hTheme = a4;
  y = h;
  if ( v10 )
    SysColorBrush = GetSysColorBrush(15);
  else
    SysColorBrush = CreateSolidBrush(*((_DWORD *)this + 349));
  v12 = SysColorBrush;
  if ( SysColorBrush )
  {
    ho = 0LL;
    v13 = SelectObject(a2, SysColorBrush);
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::reset(
      &ho,
      v13);
    PatBlt(a2, a3->left, a3->top, v9, h, 0xF00021u);
    v14 = ho;
    v15 = 0;
    ho = 0LL;
    v16 = SelectObject(a2, v14);
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::reset(
      &ho,
      v16);
    v12 = ho;
  }
  else
  {
    v28 = GetSysColorBrush(15);
    v29 = SelectObject(a2, v28);
    PatBlt(a2, a3->left, a3->top, v9, h, 0xF00021u);
    SelectObject(a2, v29);
    v15 = 0;
  }
  v17 = GetWindowLongW(*((HWND *)this + 160), -20) & 0x400000;
  v18 = *((_DWORD *)this + 331) & 1;
  if ( a5 )
  {
    if ( v18 )
      v19 = (v17 != 0) + 3;
    else
      v19 = (v17 != 0) + 1;
  }
  else if ( v18 )
  {
    v19 = (v17 != 0) + 7;
  }
  else
  {
    v19 = (v17 != 0) + 5;
  }
  if ( GetThemePartSize(hTheme, 0LL, 10, v19, 0LL, TS_TRUE, &psz) < 0 )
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
  *(_QWORD *)&rc.left = 0LL;
  v22 = v9 - cx;
  rc.right = cx;
  v10 = (*((_BYTE *)this + 1324) & 1) == 0;
  rc.bottom = cy;
  if ( v10 )
  {
    OffsetRect(&rc, v22, h - cy);
    v23 = 0;
    if ( !a5 )
      v23 = v9;
  }
  else
  {
    OffsetRect(&rc, v22, 0);
    v23 = 0;
    if ( !a5 )
      v15 = v9;
  }
  DrawThemeBackground(hTheme, a2, 10, v19, &rc, 0LL);
  if ( *((_BYTE *)this + 1393) )
    SysColor = *((_DWORD *)this + 349);
  else
    SysColor = GetSysColor(22);
  Pen = CreatePen(0, 1, SysColor);
  v26 = Pen;
  if ( Pen )
  {
    v27 = SelectObject(a2, Pen);
    MoveToEx(a2, v23, 0, 0LL);
    LineTo(a2, v15, y);
    SelectObject(a2, v27);
    DeleteObject(v26);
  }
  if ( v12 )
    DeleteObject(v12);
}
