/*
 * XREFs of s_OnDrawItem @ 0x180423C70
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180423268 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     floorf_0 @ 0x1800CC4DE (floorf_0.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x18017AB80 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1801E9BB0 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801E9D94 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1801EAA14 (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180337660 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1804227C0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     s_DrawGlyph @ 0x18042335C (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x180423644 (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180425180 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnDrawItem(HWND hwnd, __int64 a2)
{
  int ScaleFactorForWindow; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  const WCHAR *v6; // rdx
  int v7; // ecx
  unsigned int v8; // ebx
  int v9; // r12d
  __int64 v10; // rdx
  int v11; // edi
  HDC v12; // rdx
  int *v13; // r13
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // edi
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // r12d
  bool v22; // zf
  int v23; // r8d
  int v24; // r9d
  int *v25; // rax
  __int64 v26; // r9
  __int64 v27; // rcx
  int v28; // ebx
  int v29; // eax
  HDC v30; // r9
  COLORREF v31; // edx
  int v32; // eax
  int Error; // eax
  int v34; // r8d
  int v35; // r9d
  int *v36; // rax
  __int64 v37; // r9
  __int64 v38; // rcx
  int v39; // edi
  int v40; // eax
  int v41; // eax
  int v42; // r12d
  int v43; // edi
  SHSTOCKICONID v44; // ecx
  int v45; // edi
  void *v46; // rdi
  int v47; // eax
  int v48; // r12d
  int v49; // ebx
  __int64 v50; // r9
  __int64 v51; // rcx
  int v52; // r8d
  int v53; // ecx
  int v54; // r12d
  HDC v55; // rcx
  BOOL v56; // eax
  int v57; // edi
  HDC v58; // rcx
  int v59; // r12d
  __int64 v60; // r9
  __int64 v61; // rcx
  int v62; // edi
  int v63; // r8d
  int v64; // r9d
  int *v65; // rax
  __int64 v66; // r9
  __int64 v67; // rcx
  int v68; // ebx
  int v69; // eax
  HDC v70; // r9
  COLORREF v71; // edx
  int v72; // ecx
  unsigned int v73; // eax
  __int64 v74; // r9
  __int64 v75; // rcx
  int v76; // eax
  __int64 v77; // rdx
  int v78; // eax
  float v79; // xmm0_4
  HDC v80; // rdx
  __int16 pClipRect; // [rsp+28h] [rbp-D8h]
  int pClipRecta; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  char v85; // [rsp+60h] [rbp-A0h]
  int nDenominator; // [rsp+64h] [rbp-9Ch] BYREF
  int yTop; // [rsp+68h] [rbp-98h]
  int iStateId; // [rsp+6Ch] [rbp-94h]
  int yoriginDest; // [rsp+70h] [rbp-90h]
  HDC hdc[2]; // [rsp+80h] [rbp-80h] BYREF
  int v91; // [rsp+90h] [rbp-70h]
  int v92; // [rsp+94h] [rbp-6Ch] BYREF
  HTHEME hTheme; // [rsp+98h] [rbp-68h]
  COLORREF pColor[2]; // [rsp+A0h] [rbp-60h] BYREF
  HGDIOBJ h; // [rsp+A8h] [rbp-58h]
  _BYTE pv[4]; // [rsp+B0h] [rbp-50h] BYREF
  int nNumber; // [rsp+B4h] [rbp-4Ch]
  int hSrc; // [rsp+B8h] [rbp-48h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HDC pRect[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v101[46]; // [rsp+300h] [rbp+200h] BYREF
  __int16 v102; // [rsp+32Eh] [rbp+22Eh]
  int v103; // [rsp+330h] [rbp+230h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 56),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v92);
      if ( ScaleFactorForWindow >= 0 )
      {
        if ( *((_BYTE *)ContextMenuDataForItem + 68) )
        {
          v6 = (const WCHAR *)L"DarkMode_ImmersiveStart::Menu";
        }
        else
        {
          v6 = (const WCHAR *)L"LightMode_ImmersiveStart::Menu";
          if ( !*((_BYTE *)ContextMenuDataForItem + 69) )
            v6 = L"ImmersiveStart::Menu";
        }
        hTheme = OpenThemeData(0LL, v6);
        if ( hTheme )
        {
          v7 = *((_DWORD *)ContextMenuDataForItem + 14);
          v8 = 6;
          v9 = *(_DWORD *)(a2 + 16);
          if ( (v7 & 1) != 0 )
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 69) || (v10 = 2LL, (v7 & 4) != 0) )
              v10 = 6LL;
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v10,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
            v7 = *((_DWORD *)ContextMenuDataForItem + 14);
          }
          if ( (v7 & 2) != 0 )
          {
            if ( !*((_BYTE *)ContextMenuDataForItem + 69) && (v7 & 4) == 0 )
              v8 = 2;
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v8,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          }
          if ( (v9 & 4) != 0 )
          {
            if ( (v9 & 1) != 0 && *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
              v11 = 4;
            else
              v11 = 3;
          }
          else if ( (v9 & 1) == 0
                 || !*(_QWORD *)ContextMenuDataForItem
                 || (v11 = 2, !**(_WORD **)ContextMenuDataForItem) )
          {
            v11 = 1;
          }
          v12 = *(HDC *)(a2 + 32);
          v13 = (int *)(a2 + 40);
          iStateId = v11;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, v12, 14, v11, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_87;
          if ( *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
          {
            if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
            {
              v14 = *((unsigned int *)ContextMenuDataForItem + 16);
              v15 = *((unsigned int *)ContextMenuDataForItem + 15);
              v16 = *v13;
              v17 = *(_DWORD *)(a2 + 48);
              HIDWORD(hdc[0]) = *(_DWORD *)(a2 + 44);
              HIDWORD(hdc[1]) = *(_DWORD *)(a2 + 52);
              v18 = DPIToPPIHelpers::ScaleByType(v15, 32LL, hwnd, v14);
              v19 = *((unsigned int *)ContextMenuDataForItem + 16);
              v20 = *((unsigned int *)ContextMenuDataForItem + 15);
              LODWORD(hdc[0]) = v16 + v18;
              LODWORD(hdc[1]) = v17 - DPIToPPIHelpers::ScaleByType(v20, 17LL, hwnd, v19);
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       hTheme,
                                       (unsigned int)iStateId,
                                       (__int64)hwnd,
                                       a2,
                                       (__int64)ContextMenuDataForItem,
                                       (__m128i *)hdc);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_87;
              v91 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              v21 = v9 & 8;
              if ( !v21 || *((_QWORD *)ContextMenuDataForItem + 5) )
              {
                if ( *((_DWORD *)ContextMenuDataForItem + 7) == -1 )
                {
                  v46 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                  if ( v46
                    || v21 && (v46 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) != 0LL
                    || (v46 = (void *)*((_QWORD *)ContextMenuDataForItem + 6)) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(v46, 32, pv) )
                      goto LABEL_87;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                      (Microsoft::WRL::Wrappers::CompatibleDC *)hdc,
                      *(HDC *)(a2 + 32));
                    ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                    if ( ScaleFactorForWindow >= 0 )
                    {
                      v47 = DPIToPPIHelpers::ScaleByType(
                              *((unsigned int *)ContextMenuDataForItem + 15),
                              16LL,
                              hwnd,
                              *((unsigned int *)ContextMenuDataForItem + 16));
                      v48 = hSrc;
                      v49 = nNumber;
                      v85 = 0;
                      if ( hSrc > v47 || nNumber > v47 )
                      {
                        yTop = *((_DWORD *)ContextMenuDataForItem + 16);
                        SHComputeDPI(0LL, &nDenominator, 0LL);
                        if ( nDenominator > yTop )
                        {
                          v85 = 1;
                          v49 = MulDiv(v49, yTop, nDenominator);
                          v48 = MulDiv(v48, yTop, nDenominator);
                        }
                      }
                      v50 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v51 = *((unsigned int *)ContextMenuDataForItem + 15);
                      nDenominator = *(_DWORD *)(a2 + 44);
                      yoriginDest = v48 + nDenominator;
                      v52 = DPIToPPIHelpers::ScaleByType(v51, 16LL, hwnd, v50);
                      if ( v52 > v49 )
                      {
                        v85 = 1;
                        v52 = 2 * v52 - v49;
                      }
                      v53 = (v91 - v48) / 2;
                      v54 = v53 + yoriginDest;
                      yTop = v52 / 2;
                      yoriginDest = v53 + nDenominator;
                      pColor[0] = 0;
                      GetThemeColor(hTheme, 14, iStateId, 3803, pColor);
                      pRect[0] = hdc[1];
                      h = SelectObject(hdc[1], v46);
                      if ( GetObjectW(v46, 104, v101) == 104 && v102 == 32 && !v103 )
                      {
                        v55 = *(HDC *)(a2 + 32);
                        nDenominator = 33488896;
                        v56 = GdiAlphaBlend(
                                v55,
                                yTop,
                                yoriginDest,
                                v49,
                                v54 - yoriginDest,
                                hdc[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v57 = yoriginDest;
                        v58 = *(HDC *)(a2 + 32);
                        v59 = v54 - yoriginDest;
                        if ( v85 )
                        {
                          SetStretchBltMode(v58, 3);
                          v56 = StretchBlt(
                                  *(HDC *)(a2 + 32),
                                  yTop,
                                  v57,
                                  v49,
                                  v59,
                                  hdc[1],
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  0xCC0020u);
                        }
                        else
                        {
                          v56 = BitBlt(v58, yTop, yoriginDest, v49, v59, hdc[1], 0, 0, 0xCC0020u);
                        }
                      }
                      if ( v56 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(pRect[0], h);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                  }
                  goto LABEL_76;
                }
                v22 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                if ( v22 )
                {
                  v34 = v92;
                  v35 = 100;
                }
                else
                {
                  v34 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v35 = 96;
                }
                v36 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v34, v35);
                v37 = *((unsigned int *)ContextMenuDataForItem + 16);
                v38 = *((unsigned int *)ContextMenuDataForItem + 15);
                *(_OWORD *)pRect = *(_OWORD *)v36;
                v39 = *(_DWORD *)(a2 + 44) + HIDWORD(pRect[0]);
                *(_QWORD *)pColor = (unsigned int)(*(_DWORD *)(a2 + 44) + HIDWORD(pRect[1]));
                yoriginDest = v39;
                v40 = DPIToPPIHelpers::ScaleByType(v38, 16LL, hwnd, v37);
                yTop = v39 + v91 / 2 - v40 / 2;
                if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                {
                  v43 = (int)pRect[1];
                  v42 = (int)pRect[0];
                }
                else
                {
                  v41 = (int)DPIToPPIHelpers::ScaleByType(
                               0LL,
                               16LL,
                               hwnd,
                               *((unsigned int *)ContextMenuDataForItem + 16))
                      / 2;
                  v42 = v41 + LODWORD(pRect[0]);
                  v43 = v41 + LODWORD(pRect[1]);
                }
                memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
                v44 = *((_DWORD *)ContextMenuDataForItem + 7);
                psii.cbSize = 544;
                v45 = v43 - v42;
                if ( SHGetStockIconInfo(v44, (v45 < 24) + 256, &psii) < 0 )
                {
LABEL_76:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_77:
                    if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                    {
                      v60 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v61 = *((unsigned int *)ContextMenuDataForItem + 15);
                      *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                      v62 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v61, 28LL, hwnd, v60);
                      if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                      {
                        v63 = v92;
                        v64 = 100;
                      }
                      else
                      {
                        v63 = *((_DWORD *)ContextMenuDataForItem + 16);
                        v64 = 96;
                      }
                      v65 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v63, v64);
                      v66 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v67 = *((unsigned int *)ContextMenuDataForItem + 15);
                      v68 = *(_DWORD *)(a2 + 44);
                      *(_OWORD *)pRect = *(_OWORD *)v65;
                      LODWORD(pRect[0]) += v62;
                      LODWORD(pRect[1]) += v62;
                      v69 = DPIToPPIHelpers::ScaleByType(v67, 16LL, hwnd, v66);
                      v70 = *(HDC *)(a2 + 32);
                      v71 = *((_DWORD *)ContextMenuDataForItem + 16);
                      v72 = v91 / 2 - v69 / 2 + v68;
                      HIDWORD(pRect[0]) += v72;
                      v73 = *((_DWORD *)ContextMenuDataForItem + 15);
                      HIDWORD(pRect[1]) += v72;
                      pClipRecta = *((_DWORD *)ContextMenuDataForItem + 6);
                      *(_OWORD *)hdc = *(_OWORD *)pRect;
                      ScaleFactorForWindow = s_DrawGlyph(
                                               hwnd,
                                               v71,
                                               hTheme,
                                               v70,
                                               16,
                                               pClipRecta,
                                               iStateId,
                                               (tagRECT *)hdc,
                                               v73);
                    }
                  }
LABEL_87:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *v13,
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                if ( DrawIconEx(*(HDC *)(a2 + 32), v42, yTop, psii.hIcon, v45, pColor[0] - yoriginDest, 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_77;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v22 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                if ( v22 )
                {
                  v23 = v92;
                  v24 = 100;
                }
                else
                {
                  v23 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v24 = 96;
                }
                v25 = Geometry::CRect::MulDiv((int *)hdc, (int *)pRect, v23, v24);
                v26 = *((unsigned int *)ContextMenuDataForItem + 16);
                v27 = *((unsigned int *)ContextMenuDataForItem + 15);
                v28 = *(_DWORD *)(a2 + 44);
                *(_OWORD *)pRect = *(_OWORD *)v25;
                v29 = DPIToPPIHelpers::ScaleByType(v27, 16LL, hwnd, v26);
                v30 = *(HDC *)(a2 + 32);
                v31 = *((_DWORD *)ContextMenuDataForItem + 16);
                v32 = v91 / 2 - v29 / 2;
                HIDWORD(pRect[1]) += v28 + v32;
                diFlags = *((_DWORD *)ContextMenuDataForItem + 15);
                HIDWORD(pRect[0]) += v28 + v32;
                pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                *(_OWORD *)hdc = *(_OWORD *)pRect;
                Error = s_DrawGlyph(hwnd, v31, hTheme, v30, 11, pClipRect, iStateId, (tagRECT *)hdc, diFlags);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_76;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
            goto LABEL_87;
          }
          v74 = *((unsigned int *)ContextMenuDataForItem + 16);
          v75 = *((unsigned int *)ContextMenuDataForItem + 15);
          pRect[0] = *(HDC *)v13;
          pRect[1] = *(HDC *)(a2 + 48);
          v76 = DPIToPPIHelpers::ScaleByType(v75, 8LL, hwnd, v74);
          LODWORD(pRect[0]) += v76;
          LODWORD(pRect[1]) -= v76;
          if ( *((_BYTE *)ContextMenuDataForItem + 69)
            || (v77 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
            v77 = 9LL;
          }
          v78 = DPIToPPIHelpers::ScaleByType(
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  v77,
                  hwnd,
                  *((unsigned int *)ContextMenuDataForItem + 16));
          v79 = floorf_0((double)(v78 - 5) * 0.5);
          --HIDWORD(pRect[1]);
          v80 = *(HDC *)(a2 + 32);
          HIDWORD(pRect[0]) += (int)v79;
          DrawThemeBackground(hTheme, v80, 15, v11, (LPCRECT)pRect, 0LL);
          goto LABEL_87;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
