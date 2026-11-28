/*
 * XREFs of s_OnDrawItem @ 0x180403C6C
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180403248 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     floorf_0 @ 0x1800B1C6E (floorf_0.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180160090 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1801CDA14 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801CDFC4 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1801CF68C (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180318374 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x180402834 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     s_DrawGlyph @ 0x18040333C (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x180403624 (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180405150 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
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
  HGDIOBJ *v13; // r13
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // edi
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // r13d
  HTHEME v22; // rdi
  int v23; // r12d
  bool v24; // zf
  int v25; // r8d
  int v26; // r9d
  int *v27; // rax
  __int64 v28; // r9
  __int64 v29; // rcx
  int v30; // ebx
  int v31; // eax
  HDC v32; // r9
  COLORREF v33; // edx
  int v34; // eax
  int Error; // eax
  int v36; // r8d
  int v37; // r9d
  int *v38; // rax
  __int64 v39; // r9
  __int64 v40; // rcx
  int v41; // r13d
  int v42; // eax
  int v43; // eax
  int v44; // r12d
  int v45; // edi
  SHSTOCKICONID v46; // ecx
  int v47; // edi
  void *v48; // rdi
  int v49; // eax
  int v50; // r12d
  int v51; // ebx
  __int64 v52; // r9
  __int64 v53; // rcx
  int v54; // r8d
  int v55; // ecx
  int v56; // r12d
  HDC v57; // r13
  HDC v58; // rcx
  BOOL v59; // eax
  int v60; // edi
  HDC v61; // rcx
  int v62; // r12d
  __int64 v63; // r9
  __int64 v64; // rcx
  int v65; // edi
  int v66; // r8d
  int v67; // r9d
  int *v68; // rax
  __int64 v69; // r9
  __int64 v70; // rcx
  int v71; // ebx
  int v72; // eax
  HDC v73; // r9
  COLORREF v74; // edx
  int v75; // ecx
  unsigned int v76; // eax
  __int64 v77; // r9
  __int64 v78; // rcx
  int v79; // eax
  __int64 v80; // rdx
  int v81; // eax
  float v82; // xmm0_4
  HDC v83; // rdx
  __int16 pClipRect; // [rsp+28h] [rbp-D8h]
  int pClipRecta; // [rsp+28h] [rbp-D8h]
  UINT diFlags; // [rsp+40h] [rbp-C0h]
  char v88; // [rsp+60h] [rbp-A0h]
  int nDenominator; // [rsp+64h] [rbp-9Ch] BYREF
  int yTop; // [rsp+68h] [rbp-98h]
  int yoriginDest; // [rsp+6Ch] [rbp-94h]
  int iStateId; // [rsp+70h] [rbp-90h]
  HDC hdc[2]; // [rsp+80h] [rbp-80h] BYREF
  int v94; // [rsp+90h] [rbp-70h]
  int v95; // [rsp+94h] [rbp-6Ch] BYREF
  HTHEME hTheme; // [rsp+98h] [rbp-68h]
  COLORREF pColor; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE pv[4]; // [rsp+A8h] [rbp-58h] BYREF
  int nNumber; // [rsp+ACh] [rbp-54h]
  int hSrc; // [rsp+B0h] [rbp-50h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HGDIOBJ h[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v103[46]; // [rsp+300h] [rbp+200h] BYREF
  __int16 v104; // [rsp+32Eh] [rbp+22Eh]
  int v105; // [rsp+330h] [rbp+230h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 56),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwnd, &v95);
      if ( ScaleFactorForWindow >= 0 )
      {
        v6 = (const WCHAR *)L"ImmersiveStartDark::Menu";
        if ( !*((_BYTE *)ContextMenuDataForItem + 68) )
          v6 = L"ImmersiveStart::Menu";
        hTheme = OpenThemeData(0LL, v6);
        if ( hTheme )
        {
          v7 = *((_DWORD *)ContextMenuDataForItem + 14);
          v8 = 6;
          v9 = *(_DWORD *)(a2 + 16);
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
              v22 = hTheme;
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       hTheme,
                                       (unsigned int)iStateId,
                                       (__int64)hwnd,
                                       a2,
                                       (__int64)ContextMenuDataForItem,
                                       (int *)hdc);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_85;
              v94 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              v23 = v9 & 8;
              if ( !v23 || *((_QWORD *)ContextMenuDataForItem + 5) )
              {
                if ( *((_DWORD *)ContextMenuDataForItem + 7) == -1 )
                {
                  v48 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                  if ( v48
                    || v23 && (v48 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) != 0LL
                    || (v48 = (void *)*((_QWORD *)ContextMenuDataForItem + 6)) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(v48, 32, pv) )
                      goto LABEL_85;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                      (Microsoft::WRL::Wrappers::CompatibleDC *)hdc,
                      *(HDC *)(a2 + 32));
                    ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                    if ( ScaleFactorForWindow >= 0 )
                    {
                      v49 = DPIToPPIHelpers::ScaleByType(
                              *((unsigned int *)ContextMenuDataForItem + 15),
                              16LL,
                              hwnd,
                              *((unsigned int *)ContextMenuDataForItem + 16));
                      v50 = hSrc;
                      v51 = nNumber;
                      v88 = 0;
                      if ( hSrc > v49 || nNumber > v49 )
                      {
                        yTop = *((_DWORD *)ContextMenuDataForItem + 16);
                        SHComputeDPI(0LL, &nDenominator, 0LL);
                        if ( nDenominator > yTop )
                        {
                          v88 = 1;
                          v51 = MulDiv(v51, yTop, nDenominator);
                          v50 = MulDiv(v50, yTop, nDenominator);
                        }
                      }
                      v52 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v53 = *((unsigned int *)ContextMenuDataForItem + 15);
                      nDenominator = *(_DWORD *)(a2 + 44);
                      yoriginDest = v50 + nDenominator;
                      v54 = DPIToPPIHelpers::ScaleByType(v53, 16LL, hwnd, v52);
                      if ( v54 > v51 )
                      {
                        v88 = 1;
                        v54 = 2 * v54 - v51;
                      }
                      v55 = (v94 - v50) / 2;
                      v56 = v55 + yoriginDest;
                      yTop = v54 / 2;
                      yoriginDest = v55 + nDenominator;
                      pColor = 0;
                      GetThemeColor(hTheme, 14, v21, 3803, &pColor);
                      v57 = hdc[1];
                      h[0] = SelectObject(hdc[1], v48);
                      if ( GetObjectW(v48, 104, v103) == 104 && v104 == 32 && !v105 )
                      {
                        v58 = *(HDC *)(a2 + 32);
                        nDenominator = 33488896;
                        v59 = GdiAlphaBlend(
                                v58,
                                yTop,
                                yoriginDest,
                                v51,
                                v56 - yoriginDest,
                                hdc[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v60 = yoriginDest;
                        v61 = *(HDC *)(a2 + 32);
                        v62 = v56 - yoriginDest;
                        if ( v88 )
                        {
                          SetStretchBltMode(v61, 3);
                          v59 = StretchBlt(
                                  *(HDC *)(a2 + 32),
                                  yTop,
                                  v60,
                                  v51,
                                  v62,
                                  hdc[1],
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  0xCC0020u);
                        }
                        else
                        {
                          v59 = BitBlt(v61, yTop, yoriginDest, v51, v62, hdc[1], 0, 0, 0xCC0020u);
                        }
                      }
                      if ( v59 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(v57, h[0]);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                  }
                  goto LABEL_74;
                }
                v24 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)h = _mm_load_si128((const __m128i *)&_xmm);
                if ( v24 )
                {
                  v36 = v95;
                  v37 = 100;
                }
                else
                {
                  v36 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v37 = 96;
                }
                v38 = Geometry::CRect::MulDiv((int *)hdc, (int *)h, v36, v37);
                v39 = *((unsigned int *)ContextMenuDataForItem + 16);
                v40 = *((unsigned int *)ContextMenuDataForItem + 15);
                *(_OWORD *)h = *(_OWORD *)v38;
                v41 = *(_DWORD *)(a2 + 44) + HIDWORD(h[1]);
                yoriginDest = *(_DWORD *)(a2 + 44) + HIDWORD(h[0]);
                v42 = DPIToPPIHelpers::ScaleByType(v40, 16LL, hwnd, v39);
                yTop = yoriginDest + v94 / 2 - v42 / 2;
                if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                {
                  v45 = (int)h[1];
                  v44 = (int)h[0];
                }
                else
                {
                  v43 = (int)DPIToPPIHelpers::ScaleByType(
                               0LL,
                               16LL,
                               hwnd,
                               *((unsigned int *)ContextMenuDataForItem + 16))
                      / 2;
                  v44 = v43 + LODWORD(h[0]);
                  v45 = v43 + LODWORD(h[1]);
                }
                memset_0(&psii, 0, sizeof(psii));
                v46 = *((_DWORD *)ContextMenuDataForItem + 7);
                psii.cbSize = 544;
                v47 = v45 - v44;
                if ( SHGetStockIconInfo(v46, (v47 < 24) + 256, &psii) < 0 )
                {
LABEL_74:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_75:
                    if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                    {
                      v63 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v64 = *((unsigned int *)ContextMenuDataForItem + 15);
                      *(__m128i *)h = _mm_load_si128((const __m128i *)&_xmm);
                      v65 = *(_DWORD *)(a2 + 48) - DPIToPPIHelpers::ScaleByType(v64, 28LL, hwnd, v63);
                      if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                      {
                        v66 = v95;
                        v67 = 100;
                      }
                      else
                      {
                        v66 = *((_DWORD *)ContextMenuDataForItem + 16);
                        v67 = 96;
                      }
                      v68 = Geometry::CRect::MulDiv((int *)hdc, (int *)h, v66, v67);
                      v69 = *((unsigned int *)ContextMenuDataForItem + 16);
                      v70 = *((unsigned int *)ContextMenuDataForItem + 15);
                      v71 = *(_DWORD *)(a2 + 44);
                      *(_OWORD *)h = *(_OWORD *)v68;
                      LODWORD(h[0]) += v65;
                      LODWORD(h[1]) += v65;
                      v72 = DPIToPPIHelpers::ScaleByType(v70, 16LL, hwnd, v69);
                      v73 = *(HDC *)(a2 + 32);
                      v74 = *((_DWORD *)ContextMenuDataForItem + 16);
                      v75 = v94 / 2 - v72 / 2 + v71;
                      HIDWORD(h[0]) += v75;
                      v76 = *((_DWORD *)ContextMenuDataForItem + 15);
                      HIDWORD(h[1]) += v75;
                      pClipRecta = *((_DWORD *)ContextMenuDataForItem + 6);
                      *(_OWORD *)hdc = *(_OWORD *)h;
                      ScaleFactorForWindow = s_DrawGlyph(
                                               hwnd,
                                               v74,
                                               hTheme,
                                               v73,
                                               16,
                                               pClipRecta,
                                               iStateId,
                                               (tagRECT *)hdc,
                                               v76);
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
                if ( DrawIconEx(*(HDC *)(a2 + 32), v44, yTop, psii.hIcon, v47, v41 - yoriginDest, 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_75;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v24 = *((_DWORD *)ContextMenuDataForItem + 15) == 1;
                *(__m128i *)h = _mm_load_si128((const __m128i *)&_xmm);
                if ( v24 )
                {
                  v25 = v95;
                  v26 = 100;
                }
                else
                {
                  v25 = *((_DWORD *)ContextMenuDataForItem + 16);
                  v26 = 96;
                }
                v27 = Geometry::CRect::MulDiv((int *)hdc, (int *)h, v25, v26);
                v28 = *((unsigned int *)ContextMenuDataForItem + 16);
                v29 = *((unsigned int *)ContextMenuDataForItem + 15);
                v30 = *(_DWORD *)(a2 + 44);
                *(_OWORD *)h = *(_OWORD *)v27;
                v31 = DPIToPPIHelpers::ScaleByType(v29, 16LL, hwnd, v28);
                v32 = *(HDC *)(a2 + 32);
                v33 = *((_DWORD *)ContextMenuDataForItem + 16);
                v34 = v94 / 2 - v31 / 2;
                HIDWORD(h[1]) += v30 + v34;
                diFlags = *((_DWORD *)ContextMenuDataForItem + 15);
                HIDWORD(h[0]) += v30 + v34;
                pClipRect = *((_DWORD *)ContextMenuDataForItem + 6);
                *(_OWORD *)hdc = *(_OWORD *)h;
                Error = s_DrawGlyph(hwnd, v33, v22, v32, 11, pClipRect, iStateId, (tagRECT *)hdc, diFlags);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_74;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
            goto LABEL_85;
          }
          v77 = *((unsigned int *)ContextMenuDataForItem + 16);
          v78 = *((unsigned int *)ContextMenuDataForItem + 15);
          h[0] = *v13;
          h[1] = *(HGDIOBJ *)(a2 + 48);
          v79 = DPIToPPIHelpers::ScaleByType(v78, 8LL, hwnd, v77);
          LODWORD(h[0]) += v79;
          LODWORD(h[1]) -= v79;
          if ( *((_BYTE *)ContextMenuDataForItem + 68)
            || (v80 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
            v80 = 9LL;
          }
          v81 = DPIToPPIHelpers::ScaleByType(
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  v80,
                  hwnd,
                  *((unsigned int *)ContextMenuDataForItem + 16));
          v82 = floorf_0((double)(v81 - 5) * 0.5);
          --HIDWORD(h[1]);
          v83 = *(HDC *)(a2 + 32);
          HIDWORD(h[0]) += (int)v82;
          DrawThemeBackground(hTheme, v83, 15, v11, (LPCRECT)h, 0LL);
          goto LABEL_85;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
