/*
 * XREFs of sub_1803136C0 @ 0x1803136C0
 * Callers:
 *     sub_180319F10 @ 0x180319F10 (sub_180319F10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030F574 @ 0x18030F574 (sub_18030F574.c)
 *     sub_180313618 @ 0x180313618 (sub_180313618.c)
 */

char __fastcall sub_1803136C0(__int64 a1, HWND hWnd, int a3, HDC a4, int a5, _QWORD *a6)
{
  char v6; // bl
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // edi
  tagPAINTSTRUCT Paint; // [rsp+20h] [rbp-78h] BYREF

  v6 = 0;
  if ( a6 )
    *a6 = 0LL;
  v9 = a3 - 1;
  if ( !v9 )
  {
    BufferedPaintInit();
    return 1;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    BufferedPaintUnInit();
    return 1;
  }
  v11 = v10 - 13;
  if ( !v11 )
  {
    BeginPaint(hWnd, &Paint);
    sub_180313618(a1, (__int64)&Paint, 0);
    EndPaint(hWnd, &Paint);
    return 1;
  }
  v12 = v11 - 5;
  if ( !v12 )
  {
    if ( a6 )
      *a6 = 1LL;
    return 1;
  }
  if ( v12 == 772 )
  {
    Paint.hdc = a4;
    if ( GetClientRect(hWnd, &Paint.rcPaint) )
    {
      if ( *(_BYTE *)(a1 + 2081) )
        v13 = 0;
      else
        v13 = sub_18030F574(a1);
      if ( OffsetRect(&Paint.rcPaint, v13, 0) )
        sub_180313618(a1, (__int64)&Paint, v13);
    }
    return 1;
  }
  return v6;
}
