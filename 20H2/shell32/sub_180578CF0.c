/*
 * XREFs of sub_180578CF0 @ 0x180578CF0
 * Callers:
 *     sub_18057789C @ 0x18057789C (sub_18057789C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180576A60 @ 0x180576A60 (sub_180576A60.c)
 *     sub_1805775D4 @ 0x1805775D4 (sub_1805775D4.c)
 *     sub_180577650 @ 0x180577650 (sub_180577650.c)
 *     sub_180579584 @ 0x180579584 (sub_180579584.c)
 *     sub_1805797B8 @ 0x1805797B8 (sub_1805797B8.c)
 */

__int64 __fastcall sub_180578CF0(HWND hwnd, __int64 a2, char a3)
{
  signed int v5; // edi
  _BYTE *v6; // rax
  _BYTE *v7; // r14
  const WCHAR *v8; // rdx
  void *v9; // rsi
  unsigned int v10; // r13d
  __int64 v11; // rdx
  HWND WindowW; // rax
  HWND v13; // rbx
  LONG WindowLongW; // eax
  HFONT v15; // rax
  HFONT v16; // rbx
  HDC v17; // rsi
  HGDIOBJ v18; // rdi
  int v19; // ebx
  int v20; // eax
  __int64 v21; // rdx
  double v22; // xmm0_8
  int v23; // eax
  __int64 v24; // rdx
  int pFont; // [rsp+28h] [rbp-D8h]
  int v28; // [rsp+74h] [rbp-8Ch]
  HTHEME v29; // [rsp+78h] [rbp-88h]
  __int128 v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  HDC hdc; // [rsp+98h] [rbp-68h]
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD pvParam[128]; // [rsp+110h] [rbp+10h] BYREF

  v5 = -2147418113;
  v6 = sub_180576A60(hwnd, *(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 8));
  v7 = v6;
  if ( v6 )
  {
    if ( v6[68] )
    {
      v8 = L"DarkMode_ImmersiveStart::Menu";
    }
    else
    {
      v8 = L"LightMode_ImmersiveStart::Menu";
      if ( !v6[69] )
        v8 = L"ImmersiveStart::Menu";
    }
    v29 = OpenThemeData(0LL, v8);
    v9 = v29;
    if ( v29 )
    {
      v10 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_51:
        CloseThemeData(v9);
        return (unsigned int)v5;
      }
      if ( *((_DWORD *)v7 + 6) == 2048 )
      {
        if ( v7[69] || (v11 = 7LL, (v7[56] & 4) != 0) )
          v11 = 9LL;
        *(_DWORD *)(a2 + 16) = sub_1805797B8(*((unsigned int *)v7 + 15), v11, hwnd, *((unsigned int *)v7 + 16));
        goto LABEL_51;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v13 = WindowW;
      if ( !WindowW )
      {
LABEL_41:
        v23 = *((_DWORD *)v7 + 14);
        if ( (v23 & 1) != 0 )
        {
          if ( v7[69] || (v24 = 2LL, (v23 & 4) != 0) )
            v24 = 6LL;
          *(_DWORD *)(a2 + 16) += sub_1805797B8(*((unsigned int *)v7 + 15), v24, hwnd, *((unsigned int *)v7 + 16));
          v23 = *((_DWORD *)v7 + 14);
        }
        if ( (v23 & 2) != 0 )
        {
          if ( v7[69] || (v23 & 4) != 0 )
            v10 = 6;
          *(_DWORD *)(a2 + 16) += sub_1805797B8(*((unsigned int *)v7 + 15), v10, hwnd, *((unsigned int *)v7 + 16));
        }
        goto LABEL_51;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v13, -20, WindowLongW | 0x400000);
      v30 = 0LL;
      sub_1805775D4(&v31, v13);
      if ( !hdc
        || (memset(&pvParam[1], 0, 0x1F4uLL), pvParam[0] = 504, !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0))
        && (v5 = sub_180036360(), v5 < 0) )
      {
LABEL_40:
        sub_180577650(&v31);
        goto LABEL_41;
      }
      if ( GetThemeFont(v29, 0LL, 14, 0, 210, &lf) < 0 )
      {
        lf = *(LOGFONTW *)&pvParam[56];
      }
      else
      {
        if ( pvParam[56] <= 0 )
        {
          if ( pvParam[56] >= lf.lfHeight )
            goto LABEL_27;
        }
        else if ( pvParam[56] <= lf.lfHeight )
        {
          goto LABEL_27;
        }
        lf.lfHeight = pvParam[56];
      }
LABEL_27:
      v15 = CreateFontIndirectW(&lf);
      v16 = v15;
      if ( v15 )
      {
        v17 = hdc;
        v18 = SelectObject(hdc, v15);
        sub_1800BBEB0(v7);
        v28 = sub_180579584(
                (_DWORD)hwnd,
                *((_DWORD *)v7 + 15),
                (int)v7 + 64,
                (_DWORD)v29,
                (__int64)hdc,
                pFont,
                1,
                *(_QWORD *)v7,
                *((_QWORD *)v7 + 1),
                36,
                0LL,
                0LL,
                (__int64)&v30);
        SelectObject(v17, v18);
        DeleteObject(v16);
        v5 = v28;
        if ( v28 >= 0 )
        {
          v19 = HIDWORD(v30) - DWORD1(v30);
          if ( HIDWORD(v30) - DWORD1(v30) == 13 )
            v19 = 12;
          v20 = sub_1805797B8(*((unsigned int *)v7 + 15), 93LL, hwnd, *((unsigned int *)v7 + 16));
          *(_DWORD *)(a2 + 12) = DWORD2(v30) - v30 + v20;
          if ( (v7[56] & 4) != 0 )
          {
            v21 = 36LL;
          }
          else
          {
            if ( v7[69] )
              v22 = 24.0;
            else
              v22 = 14.0;
            v21 = (unsigned int)(int)v22;
          }
          *(_DWORD *)(a2 + 16) = v19 + sub_1805797B8(*((unsigned int *)v7 + 15), v21, hwnd, *((unsigned int *)v7 + 16));
        }
        v9 = v29;
      }
      else
      {
        v5 = -2147467259;
      }
      goto LABEL_40;
    }
  }
  return (unsigned int)v5;
}
