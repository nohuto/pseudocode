/*
 * XREFs of sub_1805782AC @ 0x1805782AC
 * Callers:
 *     sub_18057789C @ 0x18057789C (sub_18057789C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     floorf @ 0x18012D88F (floorf.c)
 *     sub_180576A60 @ 0x180576A60 (sub_180576A60.c)
 *     sub_180577614 @ 0x180577614 (sub_180577614.c)
 *     sub_180577684 @ 0x180577684 (sub_180577684.c)
 *     sub_1805776B8 @ 0x1805776B8 (sub_1805776B8.c)
 *     sub_1805777D8 @ 0x1805777D8 (sub_1805777D8.c)
 *     sub_1805779BC @ 0x1805779BC (sub_1805779BC.c)
 *     sub_180577CA4 @ 0x180577CA4 (sub_180577CA4.c)
 *     sub_1805797B8 @ 0x1805797B8 (sub_1805797B8.c)
 */

__int64 __fastcall sub_1805782AC(HWND hwnd, __int64 a2)
{
  int v4; // edi
  unsigned int *v5; // r15
  const WCHAR *v6; // rdx
  unsigned int v7; // ecx
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rdx
  int v11; // ebx
  HDC v12; // rdx
  int *v13; // rsi
  HTHEME v14; // r14
  int v15; // ebx
  int v16; // edi
  int v17; // r14d
  int v18; // esi
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rcx
  int v22; // r14d
  bool v23; // zf
  int v24; // r8d
  int v25; // r9d
  int *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rcx
  int v29; // ebx
  int v30; // eax
  HDC v31; // r9
  COLORREF v32; // edx
  int v33; // eax
  __int64 v34; // r9
  __int64 v35; // rcx
  int v36; // edi
  int v37; // r8d
  int v38; // r9d
  int v39; // r8d
  int v40; // r9d
  int *v41; // rax
  __int64 v42; // r9
  __int64 v43; // rcx
  int v44; // ebx
  int v45; // eax
  int v46; // eax
  int v47; // esi
  int v48; // eax
  int v49; // r14d
  int v50; // ebx
  SHSTOCKICONID v51; // ecx
  int v52; // ebx
  void *v53; // rbx
  int v54; // eax
  int v55; // esi
  int v56; // edi
  __int64 v57; // r9
  __int64 v58; // rcx
  int v59; // r8d
  int v60; // ecx
  __int64 v61; // kr00_8
  int v62; // r8d
  int v63; // esi
  HDC v64; // rcx
  BOOL v65; // eax
  int v66; // ebx
  HDC v67; // rcx
  int v68; // esi
  int *v69; // rax
  __int64 v70; // r9
  __int64 v71; // rcx
  int v72; // ebx
  int v73; // eax
  HDC v74; // r9
  int v75; // eax
  unsigned int v76; // eax
  __int64 v77; // r9
  __int64 v78; // rcx
  int v79; // eax
  __int64 v80; // rdx
  int v81; // eax
  float v82; // xmm0_4
  HDC v83; // rdx
  __int16 pClipRect; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  UINT diFlagsa; // [rsp+40h] [rbp-C0h]
  char v88; // [rsp+60h] [rbp-A0h]
  int nDenominator; // [rsp+64h] [rbp-9Ch] BYREF
  int yTop; // [rsp+68h] [rbp-98h]
  int nNumerator; // [rsp+6Ch] [rbp-94h]
  HTHEME hTheme; // [rsp+70h] [rbp-90h]
  HDC hdc[2]; // [rsp+80h] [rbp-80h] BYREF
  int iStateId; // [rsp+90h] [rbp-70h]
  int v95; // [rsp+94h] [rbp-6Ch]
  int v96; // [rsp+98h] [rbp-68h] BYREF
  COLORREF pColor; // [rsp+9Ch] [rbp-64h] BYREF
  char pv[4]; // [rsp+A0h] [rbp-60h] BYREF
  int nNumber; // [rsp+A4h] [rbp-5Ch]
  int hSrc; // [rsp+A8h] [rbp-58h]
  SHSTOCKICONINFO psii; // [rsp+C0h] [rbp-40h] BYREF
  HDC pRect[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v103[46]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int16 v104; // [rsp+31Eh] [rbp+21Eh]
  int v105; // [rsp+320h] [rbp+220h]

  v4 = -2147418113;
  v5 = (unsigned int *)sub_180576A60(hwnd, *(_QWORD *)(a2 + 56), *(_DWORD *)(a2 + 8));
  if ( v5 )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      v4 = api_ms_win_shcore_scaling_l1_1_1_244(hwnd, &v96);
      if ( v4 >= 0 )
      {
        if ( *((_BYTE *)v5 + 68) )
        {
          v6 = L"DarkMode_ImmersiveStart::Menu";
        }
        else
        {
          v6 = L"LightMode_ImmersiveStart::Menu";
          if ( !*((_BYTE *)v5 + 69) )
            v6 = L"ImmersiveStart::Menu";
        }
        hTheme = OpenThemeData(0LL, v6);
        if ( hTheme )
        {
          v7 = v5[14];
          v8 = *(_DWORD *)(a2 + 16);
          yTop = v8;
          v9 = 6;
          if ( (v7 & 1) != 0 )
          {
            if ( *((_BYTE *)v5 + 69) || (v10 = 2LL, (v7 & 4) != 0) )
              v10 = 6LL;
            *(_DWORD *)(a2 + 44) += sub_1805797B8(v5[15], v10, hwnd, v5[16]);
            v7 = v5[14];
          }
          if ( (v7 & 2) != 0 )
          {
            if ( !*((_BYTE *)v5 + 69) && (v7 & 4) == 0 )
              v9 = 2;
            *(_DWORD *)(a2 + 52) -= sub_1805797B8(v5[15], v9, hwnd, v5[16]);
          }
          if ( (v8 & 4) != 0 )
          {
            if ( (v8 & 1) != 0 && *(_QWORD *)v5 && **(_WORD **)v5 )
              v11 = 4;
            else
              v11 = 3;
          }
          else if ( (v8 & 1) == 0 || !*(_QWORD *)v5 || (v11 = 2, !**(_WORD **)v5) )
          {
            v11 = 1;
          }
          v12 = *(HDC *)(a2 + 32);
          v13 = (int *)(a2 + 40);
          v14 = hTheme;
          iStateId = v11;
          v4 = DrawThemeBackground(hTheme, v12, 14, v11, (LPCRECT)(a2 + 40), 0LL);
          if ( v4 < 0 )
            goto LABEL_91;
          if ( *(_QWORD *)v5 && **(_WORD **)v5 )
          {
            if ( v5[6] != 2048 )
            {
              v15 = *v13;
              v16 = *(_DWORD *)(a2 + 44);
              v17 = *(_DWORD *)(a2 + 48);
              v18 = *(_DWORD *)(a2 + 52);
              v19 = sub_1805797B8(v5[15], 32LL, hwnd, v5[16]);
              v20 = v5[16];
              v21 = v5[15];
              LODWORD(hdc[0]) = v15 + v19;
              HIDWORD(hdc[0]) = v16;
              HIDWORD(hdc[1]) = v18;
              LODWORD(hdc[1]) = v17 - sub_1805797B8(v21, 17LL, hwnd, v20);
              v22 = iStateId;
              v4 = sub_180577CA4(hTheme, iStateId, (__int64)hwnd, a2, (__int64)v5, (__m128i *)hdc);
              if ( v4 >= 0 )
              {
                v95 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
                if ( (yTop & 8) != 0 && !*((_QWORD *)v5 + 5) )
                {
                  v23 = v5[15] == 1;
                  *(__m128i *)pRect = _mm_load_si128((const __m128i *)&xmmword_180654F50);
                  if ( v23 )
                  {
                    v24 = v96;
                    v25 = 100;
                  }
                  else
                  {
                    v25 = 96;
                    v24 = v5[16];
                  }
                  v26 = sub_1805777D8((int *)hdc, (int *)pRect, v24, v25);
                  v27 = v5[16];
                  v28 = v5[15];
                  v29 = *(_DWORD *)(a2 + 44);
                  *(_OWORD *)pRect = *(_OWORD *)v26;
                  v30 = sub_1805797B8(v28, 16LL, hwnd, v27);
                  v31 = *(HDC *)(a2 + 32);
                  v32 = v5[16];
                  v33 = v95 / 2 - v30 / 2;
                  HIDWORD(pRect[1]) += v29 + v33;
                  diFlags = v5[15];
                  HIDWORD(pRect[0]) += v29 + v33;
                  pClipRect = v5[6];
                  *(_OWORD *)hdc = *(_OWORD *)pRect;
                  v4 = sub_1805779BC(hwnd, v32, hTheme, v31, 11, pClipRect, v22, (tagRECT *)hdc, diFlags);
LABEL_40:
                  v14 = hTheme;
                  goto LABEL_41;
                }
                if ( v5[7] != -1 )
                {
                  v23 = v5[15] == 1;
                  *(__m128i *)pRect = _mm_load_si128((const __m128i *)&xmmword_180654F50);
                  if ( v23 )
                  {
                    v39 = v96;
                    v40 = 100;
                  }
                  else
                  {
                    v40 = 96;
                    v39 = v5[16];
                  }
                  v41 = sub_1805777D8((int *)hdc, (int *)pRect, v39, v40);
                  v42 = v5[16];
                  v43 = v5[15];
                  v44 = *(_DWORD *)(a2 + 44);
                  *(_OWORD *)pRect = *(_OWORD *)v41;
                  v45 = sub_1805797B8(v43, 16LL, hwnd, v42);
                  v46 = v95 / 2 - v45 / 2;
                  v47 = v44 + v46 + HIDWORD(pRect[1]);
                  v23 = v5[15] == 0;
                  yTop = v44 + HIDWORD(pRect[0]) + v46;
                  if ( v23 )
                  {
                    v48 = (int)sub_1805797B8(0LL, 16LL, hwnd, v5[16]) / 2;
                    v49 = v48 + LODWORD(pRect[0]);
                    v50 = v48 + LODWORD(pRect[1]);
                  }
                  else
                  {
                    v50 = (int)pRect[1];
                    v49 = (int)pRect[0];
                  }
                  memset(&psii.cbSize + 1, 0, 0x21CuLL);
                  v51 = v5[7];
                  psii.cbSize = 544;
                  v52 = v50 - v49;
                  if ( SHGetStockIconInfo(v51, (v52 < 24) + 256, &psii) >= 0 )
                  {
                    if ( DrawIconEx(*(HDC *)(a2 + 32), v49, yTop, psii.hIcon, v52, v47 - yTop, 0, 0LL, 3u) )
                    {
                      v14 = hTheme;
                      v4 = 0;
LABEL_42:
                      if ( (v5[6] & 0x10) != 0 )
                      {
                        v34 = v5[16];
                        v35 = v5[15];
                        *(__m128i *)pRect = _mm_load_si128((const __m128i *)&xmmword_180654F50);
                        v36 = *(_DWORD *)(a2 + 48) - sub_1805797B8(v35, 28LL, hwnd, v34);
                        if ( v5[15] == 1 )
                        {
                          v37 = v96;
                          v38 = 100;
                        }
                        else
                        {
                          v37 = v5[16];
                          v38 = 96;
                        }
                        v69 = sub_1805777D8((int *)hdc, (int *)pRect, v37, v38);
                        v70 = v5[16];
                        v71 = v5[15];
                        v72 = *(_DWORD *)(a2 + 44);
                        *(_OWORD *)pRect = *(_OWORD *)v69;
                        v73 = sub_1805797B8(v71, 16LL, hwnd, v70);
                        v74 = *(HDC *)(a2 + 32);
                        v75 = v95 / 2 - v73 / 2;
                        LODWORD(hdc[0]) = v36 + LODWORD(pRect[0]);
                        HIDWORD(hdc[1]) = v72 + HIDWORD(pRect[1]) + v75;
                        diFlagsa = v5[15];
                        HIDWORD(hdc[0]) = v72 + v75 + HIDWORD(pRect[0]);
                        v76 = v5[6];
                        LODWORD(hdc[1]) = v36 + LODWORD(pRect[1]);
                        v4 = sub_1805779BC(hwnd, v5[16], v14, v74, 16, v76, iStateId, (tagRECT *)hdc, diFlagsa);
                      }
                      goto LABEL_90;
                    }
                    v4 = sub_180036360();
                  }
                  v14 = hTheme;
                  goto LABEL_41;
                }
                v53 = (void *)*((_QWORD *)v5 + 4);
                if ( !v53 && ((yTop & 8) == 0 || (v53 = (void *)*((_QWORD *)v5 + 5)) == 0LL) )
                {
                  v53 = (void *)*((_QWORD *)v5 + 6);
                  if ( !v53 )
                    goto LABEL_40;
                }
                v4 = -2147467259;
                if ( GetObjectW(v53, 32, pv) )
                {
                  sub_180577614(hdc, *(HDC *)(a2 + 32));
                  v4 = sub_1805776B8((__int64)hdc);
                  if ( v4 < 0 )
                  {
                    v14 = hTheme;
                  }
                  else
                  {
                    v54 = sub_1805797B8(v5[15], 16LL, hwnd, v5[16]);
                    v55 = hSrc;
                    v56 = nNumber;
                    v88 = 0;
                    if ( hSrc > v54 || nNumber > v54 )
                    {
                      nNumerator = v5[16];
                      sub_18006DD20(0LL, &nDenominator, 0LL);
                      if ( nDenominator > nNumerator )
                      {
                        v88 = 1;
                        v56 = MulDiv(v56, nNumerator, nDenominator);
                        v55 = MulDiv(v55, nNumerator, nDenominator);
                      }
                    }
                    v57 = v5[16];
                    v58 = v5[15];
                    nDenominator = *(_DWORD *)(a2 + 44);
                    yTop = v55 + nDenominator;
                    v59 = sub_1805797B8(v58, 16LL, hwnd, v57);
                    if ( v59 > v56 )
                    {
                      v88 = 1;
                      v59 = 2 * v59 - v56;
                    }
                    pColor = 0;
                    v60 = (v95 - v55) / 2;
                    v61 = v59;
                    v62 = v22;
                    v14 = hTheme;
                    v63 = v60 + yTop;
                    nNumerator = v61 / 2;
                    yTop = v60 + nDenominator;
                    GetThemeColor(hTheme, 14, v62, 3803, &pColor);
                    pRect[0] = hdc[1];
                    hTheme = SelectObject(hdc[1], v53);
                    if ( GetObjectW(v53, 104, v103) == 104 && v104 == 32 && !v105 )
                    {
                      v64 = *(HDC *)(a2 + 32);
                      nDenominator = 33488896;
                      v65 = GdiAlphaBlend(
                              v64,
                              nNumerator,
                              yTop,
                              v56,
                              v63 - yTop,
                              hdc[1],
                              0,
                              0,
                              nNumber,
                              hSrc,
                              (BLENDFUNCTION)33488896);
                    }
                    else
                    {
                      v66 = yTop;
                      v67 = *(HDC *)(a2 + 32);
                      v68 = v63 - yTop;
                      if ( v88 )
                      {
                        SetStretchBltMode(v67, 3);
                        v65 = StretchBlt(
                                *(HDC *)(a2 + 32),
                                nNumerator,
                                v66,
                                v56,
                                v68,
                                hdc[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                0xCC0020u);
                      }
                      else
                      {
                        v65 = BitBlt(v67, nNumerator, yTop, v56, v68, hdc[1], 0, 0, 0xCC0020u);
                      }
                    }
                    if ( v65 )
                      v4 = 0;
                    else
                      v4 = sub_180036360();
                    SelectObject(pRect[0], hTheme);
                  }
                  sub_180577684(hdc);
LABEL_41:
                  if ( v4 >= 0 )
                    goto LABEL_42;
LABEL_90:
                  v13 = (int *)(a2 + 40);
                  goto LABEL_91;
                }
              }
              v14 = hTheme;
              goto LABEL_90;
            }
          }
          else if ( v5[6] != 2048 )
          {
LABEL_91:
            ExcludeClipRect(*(HDC *)(a2 + 32), *v13, *(_DWORD *)(a2 + 44), *(_DWORD *)(a2 + 48), *(_DWORD *)(a2 + 52));
            CloseThemeData(v14);
            return (unsigned int)v4;
          }
          v77 = v5[16];
          v78 = v5[15];
          pRect[0] = *(HDC *)v13;
          pRect[1] = *(HDC *)(a2 + 48);
          v79 = sub_1805797B8(v78, 8LL, hwnd, v77);
          LODWORD(pRect[0]) += v79;
          LODWORD(pRect[1]) -= v79;
          if ( *((_BYTE *)v5 + 69) || (v80 = 7LL, (v5[14] & 4) != 0) )
            v80 = 9LL;
          v81 = sub_1805797B8(v5[15], v80, hwnd, v5[16]);
          v82 = floorf((double)(v81 - 5) * *(double *)"");
          --HIDWORD(pRect[1]);
          v83 = *(HDC *)(a2 + 32);
          HIDWORD(pRect[0]) += (int)v82;
          DrawThemeBackground(hTheme, v83, 15, v11, (LPCRECT)pRect, 0LL);
          goto LABEL_91;
        }
      }
    }
  }
  return (unsigned int)v4;
}
