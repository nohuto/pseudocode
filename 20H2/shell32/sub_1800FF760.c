/*
 * XREFs of sub_1800FF760 @ 0x1800FF760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1800FF8E8 @ 0x1800FF8E8 (sub_1800FF8E8.c)
 *     sub_1800FFBEC @ 0x1800FFBEC (sub_1800FFBEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AE5B4 @ 0x1803AE5B4 (sub_1803AE5B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800FF760(HWND hWnd, unsigned int a2, HDC a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(HWND, _QWORD, HDC, __int64); // rax
  HWND v13; // rcx
  unsigned int v14; // esi
  HTHEME WindowTheme; // rax
  __int64 v16; // rcx
  int v17; // edi
  PAINTSTRUCT Paint; // [rsp+30h] [rbp-69h] BYREF
  HWND hWnda; // [rsp+78h] [rbp-21h]
  tagRECT Rect; // [rsp+80h] [rbp-19h] BYREF

  v10 = 0LL;
  if ( !a6 )
    return (__int64)sub_1800C5678((__int64)hWnd, a2, (__int64)a3, a4);
  switch ( a2 )
  {
    case 2u:
      sub_1800A41B8((__int64)hWnd, (__int64)sub_1800FF760, 0LL);
      break;
    case 0xFu:
      goto LABEL_12;
    case 0x14u:
      return 1LL;
    case 0x84u:
      return -1LL;
    case 0x318u:
LABEL_12:
      sub_1800FFBEC(&Paint, hWnd, a3);
      v13 = *(HWND *)(a6 + 1296);
      if ( !v13 || (v14 = 1, !IsWindowVisible(v13)) )
        v14 = 0;
      GetClientRect(hWnd, &Rect);
      WindowTheme = GetWindowTheme(hWnd);
      if ( WindowTheme )
      {
        sub_1800FF8E8(a6, Paint.hdc, &Rect, WindowTheme, v14);
      }
      else
      {
        v17 = 0;
        if ( (*(_BYTE *)(a6 + 1324) & 1) != 0 )
        {
          v17 = SetMapMode(Paint.hdc, 8);
          SetWindowOrgEx(Paint.hdc, 0, 0, 0LL);
          SetWindowExtEx(Paint.hdc, 1, 1, 0LL);
          SetViewportOrgEx(Paint.hdc, 0, Rect.bottom - Rect.top, 0LL);
          SetViewportExtEx(Paint.hdc, 1, -1, 0LL);
        }
        sub_1803AE5B4(v16, Paint.hdc, &Rect, v14);
        if ( v17 )
        {
          SetViewportOrgEx(Paint.hdc, 0, 0, 0LL);
          SetViewportExtEx(Paint.hdc, 1, 1, 0LL);
          SetMapMode(Paint.hdc, v17);
        }
      }
      if ( Paint.fRestore )
        EndPaint(hWnda, &Paint);
      return 1LL;
  }
  v11 = (__int64 (__fastcall *)(HWND, _QWORD, HDC, __int64))qword_1806D5A30;
  if ( qword_1806D5A30 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
  {
    sub_18008B168((FARPROC *)&qword_1806D5A30, (const CHAR *)0x19D);
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, HDC, __int64))qword_1806D5A30;
  }
  if ( v11 )
    return v11(hWnd, a2, a3, a4);
  return v10;
}
