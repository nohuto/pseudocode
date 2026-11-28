/*
 * XREFs of s_OnDrawItem @ 0x1803B97E4
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803B8E6C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     floorf_0 @ 0x180065F5C (floorf_0.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180105AD8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x180176F58 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180176F88 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x180177718 (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1802AFCD0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1803B854C (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     s_DrawGlyph @ 0x1803B8F50 (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x1803B91EC (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1803BAB64 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnDrawItem(HWND hwnd, __int64 a2)
{
  int ScaleFactorForWindow; // edi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  const WCHAR *v6; // rdx
  int v7; // ecx
  int v8; // r12d
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // ebx
  HDC v12; // rdx
  HGDIOBJ *v13; // r13
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // edi
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // r13d
  int v22; // r12d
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
  int Error; // eax
  int v35; // r8d
  int v36; // r9d
  int *v37; // rax
  __int64 v38; // r9
  __int64 v39; // rcx
  int v40; // ebx
  int v41; // eax
  int v42; // eax
  int v43; // r12d
  int v44; // eax
  int v45; // r13d
  int v46; // ebx
  SHSTOCKICONID v47; // ecx
  int v48; // ebx
  void *v49; // rbx
  int v50; // eax
  int v51; // r12d
  int v52; // edi
  __int64 v53; // r9
  __int64 v54; // rcx
  int v55; // r8d
  int v56; // ecx
  int v57; // r12d
  HDC v58; // r13
  HDC v59; // rcx
  BOOL v60; // eax
  int v61; // ebx
  HDC v62; // rcx
  int v63; // r12d
  __int64 v64; // r9
  __int64 v65; // rcx
  int v66; // edi
  int v67; // r8d
  int v68; // r9d
  int *v69; // rax
  __int64 v70; // r9
  __int64 v71; // rcx
  int v72; // ebx
  int v73; // eax
  HDC v74; // r9
  COLORREF v75; // edx
  int v76; // ecx
  unsigned int v77; // eax
  __int64 v78; // r9
  __int64 v79; // rcx
  int v80; // eax
  __int64 v81; // rdx
  int v82; // eax
  float v83; // xmm0_4
  HDC v84; // rdx
  __int16 pClipRect; // [rsp+28h] [rbp-D8h]
  int pClipRecta; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  char v89; // [rsp+60h] [rbp-A0h]
  int nDenominator; // [rsp+64h] [rbp-9Ch] BYREF
  int nNumerator; // [rsp+68h] [rbp-98h]
  int yTop; // [rsp+6Ch] [rbp-94h]
  int iStateId; // [rsp+70h] [rbp-90h]
  HDC hdc[2]; // [rsp+80h] [rbp-80h] BYREF
  int v95; // [rsp+90h] [rbp-70h]
  int v96; // [rsp+94h] [rbp-6Ch] BYREF
  HTHEME hTheme; // [rsp+98h] [rbp-68h]
  COLORREF pColor; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE pv[4]; // [rsp+A8h] [rbp-58h] BYREF
  int nNumber; // [rsp+ACh] [rbp-54h]
  int hSrc; // [rsp+B0h] [rbp-50h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HGDIOBJ h[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v104[46]; // [rsp+300h] [rbp+200h] BYREF
  __int16 v105; // [rsp+32Eh] [rbp+22Eh]
  int v106; // [rsp+330h] [rbp+230h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 56),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v96);
      if ( ScaleFactorForWindow >= 0 )
      {
        v6 = (const WCHAR *)L"ImmersiveStartDark::Menu";
        if ( !*((_BYTE *)ContextMenuDataForItem + 68) )
          v6 = L"ImmersiveStart::Menu";
        hTheme = OpenThemeData(0LL, v6);
        if ( hTheme )
        {
          v7 = *((_DWORD *)ContextMenuDataForItem + 14);
          v8 = *(_DWORD *)(a2 + 16);
          v9 = 6;
          if ( (v7 & 1) != 0 )
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 68) || (v10 = 2LL, (v7 & 4) != 0) )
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
            if ( !*((_BYTE *)ContextMenuDataForItem + 68) && (v7 & 4) == 0 )
              v9 = 2;
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v9,
                                      hwnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          }
          if ( (v8 & 4) != 0 )
          {
            if ( (v8 & 1) != 0 && *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
              v11 = 4;
            else
              v11 = 3;
          }
          else if ( (v8 & 1) == 0
                 || !*(_QWORD *)ContextMenuDataForItem
                 || (v11 = 2, !**(_WORD **)ContextMenuDataForItem) )
          {
            v11 = 1;
          }
          v12 = *(HDC *)(a2 + 32);
          v13 = (HGDIOBJ *)(a2 + 40);
          iStateId = v11;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, v12, 14, v11, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_85;
          if ( *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
          {
            if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
            {
              v14 = *((unsigned int *)ContextMenuDataForItem + 16);
              v15 = *((unsigned int *)ContextMenuDataForItem + 15);
              v16 = *(_DWORD *)v13;
              v17 = *(_DWORD *)(a2 + 48);
              HIDWORD(hdc[0]) = *(_DWORD *)(a2 + 44);
              HIDWORD(hdc[1]) = *(_DWORD *)(a2 + 52);
              v18 = DPIToPPIHelpers::ScaleByType(v15, 32LL, hwnd, v14);
              v19 = *((unsigned int *)ContextMenuDataForItem + 16);
              v20 = *((unsigned int *)ContextMenuDataForItem + 15);
              LODWORD(hdc[0]) = v16 + v18;
              v21 = iStateId;
              LODWORD(hdc[1]) = v17 - DPIToPPIHelpers::ScaleByType(v20, 17LL, hwnd, v19);
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       hTheme,
                                       (unsigned int)iStateId,
                                       (__int64)hwnd,
                                       a2,
                                       (__int64)ContextMenuDataForItem,
                                       (int *)hdc);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_85;
              v95 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              v22 = v8 & 8;
              if ( !v22 || *((_QWORD *)ContextMenuDataForItem + 5) )
              {
                if ( *((_DWORD *)ContextMenuDataForItem + 7) == -1 )
                {
                  v49 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                  if ( v49
                    || v22 && (v49 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) != 0LL
                    || (v49 = (void *)*((_QWORD *)ContextMenuDataForItem + 6)) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(v49, 32, pv) )
                      goto LABEL_85;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                      (Microsoft::WRL::Wrappers::CompatibleDC *)hdc,
                      *(HDC *)(a2 + 32));
                    ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                    if ( ScaleFactorForWindow >= 0 )
                    {
                      v50 = DPIToPPIHelpers::ScaleByType(
                              *((unsigned int *)ContextMenuDataForItem + 15),
                              16LL,
                              hwnd,
                              *((unsigned int *)ContextMenuDataForItem + 16));
                      v51 = hSrc;
                      v52 = nNumber;
                      v89 = 0;
                      if ( hSrc > v50 || nNumber > v50 )
                      {
                        nNumerator = *((_DWORD *)ContextMenuDataForItem + 16);
                        SHComputeDPI(0LL, &nDenominator, 0LL);
                        if ( nDenominator > nNumerator )
                        {
                          v89 = 1;
                          v52 = MulDiv(v52, nNumerator, nDenominator);
                          v51 = MulDiv(v51, nNumerator, nDenominator);
                        }
                      }
                      v53 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v54 = *((unsigned int *)ContextMenuDataForItem + 15);
                      nDenominator = *(_DWORD *)(a2 + 44);
                      yTop = v51 + nDenominator;
                      v55 = DPIToPPIHelpers::ScaleByType(v54, 16LL, hwnd, v53);
                      if ( v55 > v52 )
                      {
                        v89 = 1;
                        v55 = 2 * v55 - v52;
                      }
                      v56 = (v95 - v51) / 2;
                      v57 = v56 + yTop;
                      nNumerator = v55 / 2;
                      yTop = v56 + nDenominator;
                      pColor = 0;
                      GetThemeColor(hTheme, 14, v21, 3803, &pColor);
                      v58 = hdc[1];
                      h[0] = SelectObject(hdc[1], v49);
                      if ( GetObjectW(v49, 104, v104) == 104 && v105 == 32 && !v106 )
                      {
                        v59 = *(HDC *)(a2 + 32);
                        nDenominator = 33488896;
                        v60 = GdiAlphaBlend(
                                v59,
                                nNumerator,
                                yTop,
                                v52,
                                v57 - yTop,
                                hdc[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v61 = yTop;
                        v62 = *(HDC *)(a2 + 32);
                        v63 = v57 - yTop;
                        if ( v89 )
                        {
                          SetStretchBltMode(v62, 3);
                          v60 = StretchBlt(
                                  *(HDC *)(a2 + 32),
                                  nNumerator,
                                  v61,
                                  v52,
                                  v63,
                                  hdc[1],
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  0xCC0020u);
                        }
                        else
                        {
                          v60 = BitBlt(v62, nNumerator, yTop, v52, v63, hdc[1], 0, 0, 0xCC0020u);
                        }
                      }
                      if ( v60 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(v58, h[0]);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                  }
                  goto LABEL_74;
                }
                v23 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)h = _mm_load_si128((const __m128i *)&_xmm);
                if ( v23 )
                {
                  v35 = v96;
                  v36 = 100;
                }
                else
                {
                  v35 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v36 = 96;
                }
                v37 = Geometry::CRect::MulDiv((int *)hdc, (int *)h, v35, v36);
                v38 = *((unsigned int *)ContextMenuDataForItem + 16);
                v39 = *((unsigned int *)ContextMenuDataForItem + 15);
                v40 = *(_DWORD *)(a2 + 44);
                *(_OWORD *)h = *(_OWORD *)v37;
                v41 = DPIToPPIHelpers::ScaleByType(v39, 16LL, hwnd, v38);
                v42 = v95 / 2 - v41 / 2;
                v43 = v40 + v42 + HIDWORD(h[1]);
                yTop = v40 + HIDWORD(h[0]) + v42;
                if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                {
                  v46 = (int)h[1];
                  v45 = (int)h[0];
                }
                else
                {
                  v44 = (int)DPIToPPIHelpers::ScaleByType(
                               0LL,
                               16LL,
                               hwnd,
                               *((unsigned int *)ContextMenuDataForItem + 16))
                      / 2;
                  v45 = v44 + LODWORD(h[0]);
                  v46 = v44 + LODWORD(h[1]);
                }
                memset_0(&psii, 0, sizeof(psii));
                v47 = *((_DWORD *)ContextMenuDataForItem + 7);
                psii.cbSize = 544;
                v48 = v46 - v45;
                if ( SHGetStockIconInfo(v47, (v48 < 24) + 256, &psii) < 0 )
                {
LABEL_74:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_75:
                    if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                    {
                      v64 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v65 = *((unsigned int *)ContextMenuDataForItem + 15);
                      *(__m128i *)h = _mm_load_si128((const __m128i *)&_xmm);
                      v66 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v65, 28LL, hwnd, v64);
                      if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                      {
                        v67 = v96;
                        v68 = 100;
                      }
                      else
                      {
                        v67 = *((_DWORD *)ContextMenuDataForItem + 16);
                        v68 = 96;
                      }
                      v69 = Geometry::CRect::MulDiv((int *)hdc, (int *)h, v67, v68);
                      v70 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v71 = *((unsigned int *)ContextMenuDataForItem + 15);
                      v72 = *(_DWORD *)(a2 + 44);
                      *(_OWORD *)h = *(_OWORD *)v69;
                      LODWORD(h[0]) += v66;
                      LODWORD(h[1]) += v66;
                      v73 = DPIToPPIHelpers::ScaleByType(v71, 16LL, hwnd, v70);
                      v74 = *(HDC *)(a2 + 32);
                      v75 = *((_DWORD *)ContextMenuDataForItem + 16);
                      v76 = v95 / 2 - v73 / 2 + v72;
                      HIDWORD(h[0]) += v76;
                      v77 = *((_DWORD *)ContextMenuDataForItem + 15);
                      HIDWORD(h[1]) += v76;
                      pClipRecta = *((_DWORD *)ContextMenuDataForItem + 6);
                      *(_OWORD *)hdc = *(_OWORD *)h;
                      ScaleFactorForWindow = s_DrawGlyph(
                                               hwnd,
                                               v75,
                                               hTheme,
                                               v74,
                                               16,
                                               pClipRecta,
                                               iStateId,
                                               (tagRECT *)hdc,
                                               v77);
                    }
                  }
LABEL_85:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *(_DWORD *)(a2 + 40),
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                if ( DrawIconEx(*(HDC *)(a2 + 32), v45, yTop, psii.hIcon, v48, v43 - yTop, 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_75;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v23 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)h = _mm_load_si128((const __m128i *)&_xmm);
                if ( v23 )
                {
                  v24 = v96;
                  v25 = 100;
                }
                else
                {
                  v24 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v25 = 96;
                }
                v26 = Geometry::CRect::MulDiv((int *)hdc, (int *)h, v24, v25);
                v27 = *((unsigned int *)ContextMenuDataForItem + 16);
                v28 = *((unsigned int *)ContextMenuDataForItem + 15);
                v29 = *(_DWORD *)(a2 + 44);
                *(_OWORD *)h = *(_OWORD *)v26;
                v30 = DPIToPPIHelpers::ScaleByType(v28, 16LL, hwnd, v27);
                v31 = *(HDC *)(a2 + 32);
                v32 = *((_DWORD *)ContextMenuDataForItem + 16);
                v33 = v95 / 2 - v30 / 2;
                HIDWORD(h[1]) += v29 + v33;
                diFlags = *((_DWORD *)ContextMenuDataForItem + 15);
                HIDWORD(h[0]) += v29 + v33;
                pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                *(_OWORD *)hdc = *(_OWORD *)h;
                Error = s_DrawGlyph(hwnd, v32, hTheme, v31, 11, pClipRect, iStateId, (tagRECT *)hdc, diFlags);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_74;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
            goto LABEL_85;
          }
          v78 = *((unsigned int *)ContextMenuDataForItem + 16);
          v79 = *((unsigned int *)ContextMenuDataForItem + 15);
          h[0] = *v13;
          h[1] = *(HGDIOBJ *)(a2 + 48);
          v80 = DPIToPPIHelpers::ScaleByType(v79, 8LL, hwnd, v78);
          LODWORD(h[0]) += v80;
          LODWORD(h[1]) -= v80;
          if ( *((_BYTE *)ContextMenuDataForItem + 68)
            || (v81 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
            v81 = 9LL;
          }
          v82 = DPIToPPIHelpers::ScaleByType(
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  v81,
                  hwnd,
                  *((unsigned int *)ContextMenuDataForItem + 16));
          v83 = floorf_0((double)(v82 - 5) * 0.5);
          --HIDWORD(h[1]);
          v84 = *(HDC *)(a2 + 32);
          HIDWORD(h[0]) += (int)v83;
          DrawThemeBackground(hTheme, v84, 15, v11, (LPCRECT)h, 0LL);
          goto LABEL_85;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
