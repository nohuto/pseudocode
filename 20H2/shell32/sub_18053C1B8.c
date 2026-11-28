/*
 * XREFs of sub_18053C1B8 @ 0x18053C1B8
 * Callers:
 *     sub_18053A050 @ 0x18053A050 (sub_18053A050.c)
 * Callees:
 *     sub_1800AD3D0 @ 0x1800AD3D0 (sub_1800AD3D0.c)
 *     sub_1800BA7D0 @ 0x1800BA7D0 (sub_1800BA7D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180539C94 @ 0x180539C94 (sub_180539C94.c)
 *     sub_18053B228 @ 0x18053B228 (sub_18053B228.c)
 *     sub_18053B760 @ 0x18053B760 (sub_18053B760.c)
 *     sub_18053C41C @ 0x18053C41C (sub_18053C41C.c)
 *     sub_18053CB1C @ 0x18053CB1C (sub_18053CB1C.c)
 */

__int64 __fastcall sub_18053C1B8(__int64 a1, __int128 *a2, unsigned int a3)
{
  __int64 v6; // r15
  HWND Capture; // rax
  HWND v8; // rcx
  HCURSOR v9; // rsi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 v12; // rsi
  __int64 v13; // rax
  _DWORD *v14; // rbx
  _DWORD *v15; // rcx
  _BYTE v17[8]; // [rsp+40h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-11h] BYREF
  __int128 v19; // [rsp+50h] [rbp-9h] BYREF
  __int64 v20; // [rsp+60h] [rbp+7h]
  unsigned __int64 v21; // [rsp+68h] [rbp+Fh]
  __int128 v22; // [rsp+70h] [rbp+17h]

  v6 = 0LL;
  Capture = GetCapture();
  if ( Capture == *(HWND *)(a1 + 8) )
  {
    v8 = *(HWND *)a2;
    Point.x = *((__int16 *)a2 + 12);
    Point.y = *((__int16 *)a2 + 13);
    ClientToScreen(v8, &Point);
    if ( *((_DWORD *)a2 + 2) == 512 )
    {
      if ( *(_DWORD *)(a1 + 524) == Point.x && *(_DWORD *)(a1 + 528) == Point.y )
      {
        *((_DWORD *)a2 + 2) = 0;
        return v6;
      }
      if ( (GetWindowLongW(*(HWND *)a2, -20) & 0x400000) != 0 )
        *(tagPOINT *)(a1 + 524) = Point;
      else
        GetCursorPos((LPPOINT)(a1 + 524));
      if ( !*(_QWORD *)(a1 + 560) )
        *(_QWORD *)(a1 + 560) = LoadCursorW(0LL, (LPCWSTR)((*(_DWORD *)(a1 + 520) & 0x80u) != 0 ? 32649LL : 32512LL));
      v9 = *(HCURSOR *)(a1 + 560);
      if ( GetCursor() != v9 )
        SetCursor(v9);
    }
    v10 = a2[1];
    v19 = *a2;
    v11 = a2[2];
    v20 = v10;
    v21 = LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16);
    v22 = v11;
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_18053C41C)(a1, Point, v17);
    if ( (unsigned int)sub_18053CB1C(a1, &v19, a3, v12) )
    {
      if ( v12 )
      {
        v6 = sub_180539C94(v12, (__int64)&v19, a3);
        *((_DWORD *)a2 + 2) = DWORD2(v19);
      }
      else
      {
        if ( *((_DWORD *)a2 + 2) != 513 && *((_DWORD *)a2 + 2) != 516 )
        {
          v13 = sub_1800AD3D0(a1);
          v14 = (_DWORD *)v13;
          if ( !v13 )
            return v6;
          IUnknown_QueryServiceExec(v13 + 40, &qword_18064EE50, &stru_1805FAF98, 5LL, -1, 0LL, 0LL);
          v15 = v14;
LABEL_26:
          sub_1800BA7D0(v15);
          return v6;
        }
        sub_18053B760(a1);
      }
    }
    else
    {
      *((_DWORD *)a2 + 2) = DWORD2(v19);
    }
    if ( !v12 )
      return v6;
    v15 = (_DWORD *)v12;
    goto LABEL_26;
  }
  if ( !Capture )
    sub_18053B228(a1);
  return v6;
}
