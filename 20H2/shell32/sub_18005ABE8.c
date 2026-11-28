/*
 * XREFs of sub_18005ABE8 @ 0x18005ABE8
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804DB310 @ 0x1804DB310 (sub_1804DB310.c)
 *     sub_1804E3700 @ 0x1804E3700 (sub_1804E3700.c)
 * Callees:
 *     sub_18005A818 @ 0x18005A818 (sub_18005A818.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E203C @ 0x1804E203C (sub_1804E203C.c)
 *     sub_1804E382C @ 0x1804E382C (sub_1804E382C.c)
 */

BOOL __fastcall sub_18005ABE8(__int64 a1, HWND a2, __int64 a3, HDC a4, unsigned int a5, __int64 *a6, __int64 a7)
{
  __int64 *v8; // rsi
  DWORD Layout; // r15d
  int v12; // edi
  int v13; // edx
  unsigned int i; // edi
  HMONITOR v15; // rcx
  int v16; // edx
  int v17; // ecx
  RECT *p_rcMonitor; // rdx
  int v20; // [rsp+50h] [rbp-91h]
  tagPOINT point; // [rsp+68h] [rbp-79h] BYREF
  tagPOINT v24; // [rsp+70h] [rbp-71h] BYREF
  tagPOINT pt; // [rsp+78h] [rbp-69h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-61h] BYREF
  tagRECT v27; // [rsp+90h] [rbp-51h] BYREF
  tagRECT Rect; // [rsp+A0h] [rbp-41h] BYREF
  tagMONITORINFO mi; // [rsp+B0h] [rbp-31h] BYREF
  tagRECT rect; // [rsp+D8h] [rbp-9h] BYREF

  v8 = a6;
  if ( *(_BYTE *)(a1 + 59) )
  {
    sub_1804E203C();
    *(_BYTE *)(a1 + 59) = 0;
  }
  Layout = GetLayout(a4);
  GetWindowOrgEx(a4, &point);
  GetWindowRect(a2, &Rect);
  v12 = Rect.top + point.y;
  v24 = 0LL;
  v20 = 0;
  if ( Layout == -1
    || (Layout & 1) == 0
    || (v20 = 1,
        GetViewportOrgEx(a4, &v24),
        GetClipBox(a4, &v27),
        pt.x = v27.right,
        pt.y = v27.top,
        LPtoDP(a4, &pt, 1),
        SetLayout(a4, Layout & 0xFFFFFFFE),
        GetObjectType(a4) == 3) )
  {
    v13 = point.x + Rect.left;
  }
  else
  {
    SetViewportOrgEx(a4, pt.x + 1, v24.y, 0LL);
    v13 = Rect.right + v27.left - point.x - v27.right;
  }
  SetWindowOrgEx(a4, v13, v12, 0LL);
  GetClipBox(a4, &rect);
  for ( i = 0; i < a5; ++v8 )
  {
    v15 = (HMONITOR)*v8;
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v15, &mi) && IntersectRect(&rcDst, &mi.rcMonitor, &rect) )
    {
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1804E382C(v17, v16, i, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom);
      if ( a7 )
        p_rcMonitor = (RECT *)(a7 + 16LL * i);
      else
        p_rcMonitor = &mi.rcMonitor;
      CopyRect(&v27, p_rcMonitor);
      sub_18005A818(a1, i, (__int64)a2, a3, *a6, *v8, a4, &mi.rcMonitor.left, &rcDst.left, &v27.left);
    }
    ++i;
  }
  if ( v20 )
  {
    SetViewportOrgEx(a4, v24.x, v24.y, 0LL);
    SetLayout(a4, Layout);
  }
  return SetWindowOrgEx(a4, point.x, point.y, 0LL);
}
