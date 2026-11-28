/*
 * XREFs of sub_180250940 @ 0x180250940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7C34 @ 0x1800A7C34 (sub_1800A7C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180252510 @ 0x180252510 (sub_180252510.c)
 */

__int64 __fastcall sub_180250940(__int64 a1, POINT *a2, _DWORD *a3)
{
  LONG WindowLongW; // eax
  __int64 v7; // rcx
  LONG v8; // r14d
  LONG y; // eax
  int dy; // [rsp+20h] [rbp-40h] BYREF
  int v12[3]; // [rsp+24h] [rbp-3Ch] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0;
  GetClientRect(*(HWND *)(a1 + 16), &Rect);
  WindowLongW = GetWindowLongW(*(HWND *)(a1 + 16), -16);
  v7 = *(_QWORD *)(a1 + 16);
  rc = Rect;
  v8 = WindowLongW;
  sub_1800A7C34(v7, 0x31u, v12);
  sub_1800A7C34(*(_QWORD *)(a1 + 16), 0x31u, &dy);
  InflateRect(&rc, v12[0], dy);
  sub_1800A7C34(*(_QWORD *)(a1 + 16), 0xBu, &dy);
  sub_1800A7C34(*(_QWORD *)(a1 + 16), 0xCu, v12);
  InflateRect(&Rect, -dy, -v12[0]);
  if ( !PtInRect(&Rect, *a2) && PtInRect(&rc, *a2) )
  {
    if ( (v8 & 0x100000) != 0 )
    {
      if ( a2->x >= Rect.left )
      {
        if ( a2->x > Rect.right && (unsigned int)sub_180252510(a1, 0LL, 1LL) )
          *a3 |= 8u;
      }
      else if ( (unsigned int)sub_180252510(a1, 0LL, 0LL) )
      {
        *a3 |= 4u;
      }
    }
    if ( (v8 & 0x200000) != 0 )
    {
      y = a2->y;
      if ( y >= Rect.top )
      {
        if ( y > Rect.bottom && (unsigned int)sub_180252510(a1, 1LL, 1LL) )
          *a3 |= 2u;
      }
      else if ( (unsigned int)sub_180252510(a1, 1LL, 0LL) )
      {
        *a3 |= 1u;
      }
    }
  }
  return 0LL;
}
