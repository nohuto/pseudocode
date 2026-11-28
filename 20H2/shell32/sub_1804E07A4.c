/*
 * XREFs of sub_1804E07A4 @ 0x1804E07A4
 * Callers:
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 *     sub_1804E2F2C @ 0x1804E2F2C (sub_1804E2F2C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800638BC @ 0x1800638BC (sub_1800638BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804DF648 @ 0x1804DF648 (sub_1804DF648.c)
 */

__int64 __fastcall sub_1804E07A4(__int64 a1, const WCHAR *a2, _WORD *a3)
{
  char v6; // al
  HMONITOR v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ecx
  const WCHAR *v10; // rbx
  DWORD FileAttributesW; // eax
  __int64 result; // rax
  tagRECT pt; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF

  v6 = sub_1804DF648(a2);
  *(_BYTE *)(a1 + 1477) = v6;
  if ( !v6 )
    return sub_180055790(a3, 260LL, (__int64)a2);
  *(_QWORD *)&pt.left = 0LL;
  v7 = MonitorFromPoint(0LL, 1u);
  if ( !v7 )
    return sub_180055790(a3, 260LL, (__int64)a2);
  sub_1800638BC(v7, &pt, 0);
  v8 = pt.bottom - pt.top;
  v9 = pt.right - pt.left;
  if ( pt.right == pt.left || !v8 )
    return sub_180055790(a3, 260LL, (__int64)a2);
  if ( v9 < v8 )
  {
    if ( v9 <= 0x300 )
    {
      if ( v8 <= 0x400 )
      {
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_768x1024.jpg";
        goto LABEL_29;
      }
      if ( v8 <= 0x556 )
      {
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_768x1366.jpg";
        goto LABEL_29;
      }
    }
    if ( v9 > 0x4B0 || v8 > 0x780 )
    {
      if ( v9 > 0x640 || (v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1600x2560.jpg", v8 > 0xA00) )
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_2160x3840.jpg";
    }
    else
    {
      v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1200x1920.jpg";
    }
  }
  else if ( v9 > 0x400 || v8 > 0x300 )
  {
    if ( v9 > 0x556 || v8 > 0x300 )
    {
      if ( v9 <= 0x780 && v8 <= 0x4B0 )
        return sub_180055790(a3, 260LL, (__int64)a2);
      if ( v9 > 0xA00 || v8 > 0x640 )
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_3840x2160.jpg";
      else
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_2560x1600.jpg";
    }
    else
    {
      v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1366x768.jpg";
    }
  }
  else
  {
    v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1024x768.jpg";
  }
LABEL_29:
  memset(Dst, 0, 0x208uLL);
  if ( !ExpandEnvironmentStringsW(v10, Dst, 0x104u) )
    return sub_180055790(a3, 260LL, (__int64)a2);
  FileAttributesW = GetFileAttributesW(Dst);
  if ( FileAttributesW == -1 )
    return sub_180055790(a3, 260LL, (__int64)a2);
  if ( (FileAttributesW & 0x10) != 0 )
    return sub_180055790(a3, 260LL, (__int64)a2);
  result = sub_180055790(a3, 260LL, (__int64)Dst);
  if ( (int)result < 0 )
    return sub_180055790(a3, 260LL, (__int64)a2);
  return result;
}
