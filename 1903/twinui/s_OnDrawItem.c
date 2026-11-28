/*
 * XREFs of s_OnDrawItem @ 0x18041EA80
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18041E078 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     floorf_0 @ 0x1800C7A6E (floorf_0.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x18017BE80 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1801EB070 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801EB254 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1801EBEA4 (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180338480 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18041D5D0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     s_DrawGlyph @ 0x18041E16C (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x18041E454 (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x18041FF90 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnDrawItem(HWND hwndParent, tagDRAWITEMSTRUCT *pdis)
{
  int ScaleFactorForWindow; // ebx
  ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  const WCHAR *v6; // rdx
  ContextMenuPaddingType cmpt; // ecx
  int v8; // ebx
  unsigned int itemState; // r12d
  int v10; // edx
  int v11; // edi
  HDC__ *hDC; // rdx
  tagRECT *p_rcItem; // r13
  int xDpi; // r9d
  DPIToPPIHelpers::ScaleType scaletype; // ecx
  int left; // ebx
  int right; // edi
  int v18; // eax
  int v19; // r9d
  DPIToPPIHelpers::ScaleType v20; // ecx
  int v21; // r12d
  bool v22; // zf
  DEVICE_SCALE_FACTOR v23; // r8d
  int v24; // r9d
  Geometry::CRect *v25; // rax
  int v26; // r9d
  DPIToPPIHelpers::ScaleType v27; // ecx
  int v28; // ebx
  int v29; // eax
  HDC__ *v30; // r9
  unsigned int v31; // edx
  int v32; // eax
  HRESULT Error; // eax
  DEVICE_SCALE_FACTOR v34; // r8d
  int v35; // r9d
  Geometry::CRect *v36; // rax
  int v37; // r9d
  DPIToPPIHelpers::ScaleType v38; // ecx
  int v39; // edi
  int v40; // eax
  int v41; // eax
  int v42; // r12d
  int v43; // edi
  SHSTOCKICONID siid; // ecx
  int v45; // edi
  HBITMAP__ *hbmpItem; // rdi
  int v47; // eax
  int bmHeight; // r12d
  int bmWidth; // ebx
  int v50; // r9d
  DPIToPPIHelpers::ScaleType v51; // ecx
  int v52; // r8d
  int v53; // ecx
  int v54; // r12d
  HDC__ *v55; // rcx
  BOOL v56; // eax
  int v57; // edi
  HDC__ *v58; // rcx
  int v59; // r12d
  int v60; // r9d
  DPIToPPIHelpers::ScaleType v61; // ecx
  int v62; // edi
  DEVICE_SCALE_FACTOR v63; // r8d
  int v64; // r9d
  Geometry::CRect *v65; // rax
  int v66; // r9d
  DPIToPPIHelpers::ScaleType v67; // ecx
  int top; // ebx
  int v69; // eax
  HDC__ *v70; // r9
  unsigned int v71; // edx
  int v72; // ecx
  DPIToPPIHelpers::ScaleType v73; // eax
  int v74; // r9d
  DPIToPPIHelpers::ScaleType v75; // ecx
  int v76; // eax
  int v77; // edx
  int v78; // eax
  float v79; // xmm0_4
  HDC__ *v80; // rdx
  DPIToPPIHelpers::ScaleModifier pRect; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRecta; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectf; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectb; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectc; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectd; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRecte; // [rsp+20h] [rbp-E0h]
  __int16 pClipRect; // [rsp+28h] [rbp-D8h]
  unsigned int pClipRecta; // [rsp+28h] [rbp-D8h]
  signed int diFlags; // [rsp+40h] [rbp-C0h]
  char v92; // [rsp+60h] [rbp-A0h]
  _BLENDFUNCTION blend; // [rsp+64h] [rbp-9Ch] BYREF
  int yTop; // [rsp+68h] [rbp-98h]
  int iStateId; // [rsp+6Ch] [rbp-94h]
  int yoriginDest; // [rsp+70h] [rbp-90h]
  Microsoft::WRL::Wrappers::CompatibleDC autoHDC; // [rsp+80h] [rbp-80h] BYREF
  int v98; // [rsp+90h] [rbp-70h]
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+94h] [rbp-6Ch] BYREF
  HTHEME hTheme; // [rsp+98h] [rbp-68h]
  __int64 clrText; // [rsp+A0h] [rbp-60h] BYREF
  HGDIOBJ h; // [rsp+A8h] [rbp-58h]
  tagBITMAP bm; // [rsp+B0h] [rbp-50h] BYREF
  _SHSTOCKICONINFO sii; // [rsp+D0h] [rbp-30h] BYREF
  Geometry::CRect rcCopy; // [rsp+2F0h] [rbp+1F0h] BYREF
  tagDIBSECTION bmp; // [rsp+300h] [rbp+200h] BYREF

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwndParent,
                             pdis->itemData,
                             pdis->itemID);
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hwndParent, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hwndParent, &scaleFactor);
      if ( ScaleFactorForWindow >= 0 )
      {
        if ( ContextMenuDataForItem->fUseDarkTheme )
        {
          v6 = L"DarkMode_ImmersiveStart::Menu";
        }
        else
        {
          v6 = L"LightMode_ImmersiveStart::Menu";
          if ( !ContextMenuDataForItem->fUseSystemPadding )
            v6 = L"ImmersiveStart::Menu";
        }
        hTheme = OpenThemeData(0LL, v6);
        if ( hTheme )
        {
          cmpt = ContextMenuDataForItem->cmpt;
          v8 = 6;
          itemState = pdis->itemState;
          if ( (cmpt & 1) != 0 )
          {
            if ( ContextMenuDataForItem->fUseSystemPadding || (v10 = 2, (cmpt & 4) != 0) )
              v10 = 6;
            pdis->rcItem.top += DPIToPPIHelpers::ScaleByType(
                                  ContextMenuDataForItem->scaletype,
                                  v10,
                                  hwndParent,
                                  ContextMenuDataForItem->xDpi,
                                  pRect);
            cmpt = ContextMenuDataForItem->cmpt;
          }
          if ( (cmpt & 2) != 0 )
          {
            if ( !ContextMenuDataForItem->fUseSystemPadding && (cmpt & 4) == 0 )
              v8 = 2;
            pdis->rcItem.bottom -= DPIToPPIHelpers::ScaleByType(
                                     ContextMenuDataForItem->scaletype,
                                     v8,
                                     hwndParent,
                                     ContextMenuDataForItem->xDpi,
                                     pRect);
          }
          if ( (itemState & 4) != 0 )
          {
            if ( (itemState & 1) != 0
              && ContextMenuDataForItem->spszText._pszStringData
              && *ContextMenuDataForItem->spszText._pszStringData )
            {
              v11 = 4;
            }
            else
            {
              v11 = 3;
            }
          }
          else if ( (itemState & 1) == 0
                 || !ContextMenuDataForItem->spszText._pszStringData
                 || (v11 = 2, !*ContextMenuDataForItem->spszText._pszStringData) )
          {
            v11 = 1;
          }
          hDC = pdis->hDC;
          p_rcItem = &pdis->rcItem;
          iStateId = v11;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, hDC, 14, v11, &pdis->rcItem, 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_87;
          if ( ContextMenuDataForItem->spszText._pszStringData && *ContextMenuDataForItem->spszText._pszStringData )
          {
            if ( ContextMenuDataForItem->uMenuFlags != 2048 )
            {
              xDpi = ContextMenuDataForItem->xDpi;
              scaletype = ContextMenuDataForItem->scaletype;
              left = p_rcItem->left;
              right = pdis->rcItem.right;
              HIDWORD(autoHDC.__vftable) = pdis->rcItem.top;
              HIDWORD(autoHDC.handle_) = pdis->rcItem.bottom;
              v18 = DPIToPPIHelpers::ScaleByType(
                      scaletype,
                      ContextMenuDefinitions::c_cTotalIconHorizontalPixels,
                      hwndParent,
                      xDpi,
                      pRecta);
              v19 = ContextMenuDataForItem->xDpi;
              v20 = ContextMenuDataForItem->scaletype;
              LODWORD(autoHDC.__vftable) = left + v18;
              LODWORD(autoHDC.handle_) = right - DPIToPPIHelpers::ScaleByType(v20, 17, hwndParent, v19, pRectf);
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       hTheme,
                                       iStateId,
                                       hwndParent,
                                       pdis,
                                       ContextMenuDataForItem,
                                       (__m128i *)&autoHDC);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_87;
              v98 = pdis->rcItem.bottom - pdis->rcItem.top;
              v21 = itemState & 8;
              if ( !v21 || ContextMenuDataForItem->hbmpChecked )
              {
                if ( ContextMenuDataForItem->siid == -1 )
                {
                  hbmpItem = ContextMenuDataForItem->hbmpItem;
                  if ( hbmpItem
                    || v21 && (hbmpItem = ContextMenuDataForItem->hbmpChecked) != 0LL
                    || (hbmpItem = ContextMenuDataForItem->hbmpUnchecked) != 0LL )
                  {
                    ScaleFactorForWindow = -2147467259;
                    if ( !GetObjectW(hbmpItem, 32, &bm) )
                      goto LABEL_87;
                    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(&autoHDC, pdis->hDC);
                    ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity(&autoHDC);
                    if ( ScaleFactorForWindow >= 0 )
                    {
                      v47 = DPIToPPIHelpers::ScaleByType(
                              ContextMenuDataForItem->scaletype,
                              16,
                              hwndParent,
                              ContextMenuDataForItem->xDpi,
                              pRectb);
                      bmHeight = bm.bmHeight;
                      bmWidth = bm.bmWidth;
                      v92 = 0;
                      if ( bm.bmHeight > v47 || bm.bmWidth > v47 )
                      {
                        yTop = ContextMenuDataForItem->xDpi;
                        SHComputeDPI(0LL, (int *)&blend, 0LL);
                        if ( *(_DWORD *)&blend > yTop )
                        {
                          v92 = 1;
                          bmWidth = MulDiv(bmWidth, yTop, *(_DWORD *)&blend);
                          bmHeight = MulDiv(bmHeight, yTop, *(_DWORD *)&blend);
                        }
                      }
                      v50 = ContextMenuDataForItem->xDpi;
                      v51 = ContextMenuDataForItem->scaletype;
                      blend = (_BLENDFUNCTION)pdis->rcItem.top;
                      yoriginDest = bmHeight + *(_DWORD *)&blend;
                      v52 = DPIToPPIHelpers::ScaleByType(
                              v51,
                              ContextMenuDefinitions::c_IconSize,
                              hwndParent,
                              v50,
                              pRectc);
                      if ( v52 > bmWidth )
                      {
                        v92 = 1;
                        v52 = 2 * v52 - bmWidth;
                      }
                      v53 = (v98 - bmHeight) / 2;
                      v54 = v53 + yoriginDest;
                      yTop = v52 / 2;
                      yoriginDest = v53 + *(_DWORD *)&blend;
                      LODWORD(clrText) = 0;
                      GetThemeColor(hTheme, 14, iStateId, 3803, (COLORREF *)&clrText);
                      *(_QWORD *)&rcCopy.left = autoHDC.handle_;
                      h = SelectObject(autoHDC.handle_, hbmpItem);
                      if ( GetObjectW(hbmpItem, 104, &bmp) == 104
                        && bmp.dsBmih.biBitCount == 32
                        && !bmp.dsBmih.biCompression )
                      {
                        v55 = pdis->hDC;
                        blend = (_BLENDFUNCTION)33488896;
                        v56 = GdiAlphaBlend(
                                v55,
                                yTop,
                                yoriginDest,
                                bmWidth,
                                v54 - yoriginDest,
                                autoHDC.handle_,
                                0,
                                0,
                                bm.bmWidth,
                                bm.bmHeight,
                                (BLENDFUNCTION)33488896);
                      }
                      else
                      {
                        v57 = yoriginDest;
                        v58 = pdis->hDC;
                        v59 = v54 - yoriginDest;
                        if ( v92 )
                        {
                          SetStretchBltMode(v58, 3);
                          v56 = StretchBlt(
                                  pdis->hDC,
                                  yTop,
                                  v57,
                                  bmWidth,
                                  v59,
                                  autoHDC.handle_,
                                  0,
                                  0,
                                  bm.bmWidth,
                                  bm.bmHeight,
                                  0xCC0020u);
                        }
                        else
                        {
                          v56 = BitBlt(v58, yTop, yoriginDest, bmWidth, v59, autoHDC.handle_, 0, 0, 0xCC0020u);
                        }
                      }
                      if ( v56 )
                        ScaleFactorForWindow = 0;
                      else
                        ScaleFactorForWindow = ResultFromKnownLastError();
                      SelectObject(*(HDC *)&rcCopy.left, h);
                    }
                    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(&autoHDC);
                  }
                  goto LABEL_76;
                }
                v22 = ContextMenuDataForItem->scaletype == PPI;
                rcCopy = (Geometry::CRect)_mm_load_si128((const __m128i *)&_xmm);
                if ( v22 )
                {
                  v34 = scaleFactor;
                  v35 = 100;
                }
                else
                {
                  v34 = ContextMenuDataForItem->xDpi;
                  v35 = 96;
                }
                v36 = Geometry::CRect::MulDiv((Geometry::CRect *)&autoHDC, &rcCopy, v34, v35);
                v37 = ContextMenuDataForItem->xDpi;
                v38 = ContextMenuDataForItem->scaletype;
                rcCopy = *v36;
                v39 = pdis->rcItem.top + rcCopy.top;
                clrText = (unsigned int)(pdis->rcItem.top + rcCopy.bottom);
                yoriginDest = v39;
                v40 = DPIToPPIHelpers::ScaleByType(v38, ContextMenuDefinitions::c_IconSize, hwndParent, v37, pRectb);
                yTop = v39 + v98 / 2 - v40 / 2;
                if ( ContextMenuDataForItem->scaletype )
                {
                  v43 = rcCopy.right;
                  v42 = rcCopy.left;
                }
                else
                {
                  v41 = DPIToPPIHelpers::ScaleByType(
                          DPI,
                          ContextMenuDefinitions::c_IconSize,
                          hwndParent,
                          ContextMenuDataForItem->xDpi,
                          pRectb)
                      / 2;
                  v42 = v41 + rcCopy.left;
                  v43 = v41 + rcCopy.right;
                }
                memset_0(&sii.cbSize + 1, 0, 0x21CuLL);
                siid = ContextMenuDataForItem->siid;
                sii.cbSize = 544;
                v45 = v43 - v42;
                if ( SHGetStockIconInfo(siid, (v45 < 24) + 256, &sii) < 0 )
                {
LABEL_76:
                  if ( ScaleFactorForWindow >= 0 )
                  {
LABEL_77:
                    if ( (ContextMenuDataForItem->uMenuFlags & 0x10) != 0 )
                    {
                      v60 = ContextMenuDataForItem->xDpi;
                      v61 = ContextMenuDataForItem->scaletype;
                      rcCopy = (Geometry::CRect)_mm_load_si128((const __m128i *)&_xmm);
                      v62 = pdis->rcItem.right - DPIToPPIHelpers::ScaleByType(v61, 28, hwndParent, v60, pRectb);
                      if ( ContextMenuDataForItem->scaletype == PPI )
                      {
                        v63 = scaleFactor;
                        v64 = 100;
                      }
                      else
                      {
                        v63 = ContextMenuDataForItem->xDpi;
                        v64 = 96;
                      }
                      v65 = Geometry::CRect::MulDiv((Geometry::CRect *)&autoHDC, &rcCopy, v63, v64);
                      v66 = ContextMenuDataForItem->xDpi;
                      v67 = ContextMenuDataForItem->scaletype;
                      top = pdis->rcItem.top;
                      rcCopy = *v65;
                      rcCopy.left += v62;
                      rcCopy.right += v62;
                      v69 = DPIToPPIHelpers::ScaleByType(
                              v67,
                              ContextMenuDefinitions::c_IconSize,
                              hwndParent,
                              v66,
                              pRectd);
                      v70 = pdis->hDC;
                      v71 = ContextMenuDataForItem->xDpi;
                      v72 = v98 / 2 - v69 / 2 + top;
                      rcCopy.top += v72;
                      v73 = ContextMenuDataForItem->scaletype;
                      rcCopy.bottom += v72;
                      pClipRecta = ContextMenuDataForItem->uMenuFlags;
                      autoHDC = (Microsoft::WRL::Wrappers::CompatibleDC)rcCopy;
                      ScaleFactorForWindow = s_DrawGlyph(
                                               hwndParent,
                                               v71,
                                               hTheme,
                                               v70,
                                               MENU_POPUPSUBMENU,
                                               pClipRecta,
                                               iStateId,
                                               (Geometry::CRect *)&autoHDC,
                                               v73);
                    }
                  }
LABEL_87:
                  ExcludeClipRect(pdis->hDC, p_rcItem->left, pdis->rcItem.top, pdis->rcItem.right, pdis->rcItem.bottom);
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                if ( DrawIconEx(pdis->hDC, v42, yTop, sii.hIcon, v45, clrText - yoriginDest, 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
                  goto LABEL_77;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                v22 = ContextMenuDataForItem->scaletype == PPI;
                rcCopy = (Geometry::CRect)_mm_load_si128((const __m128i *)&_xmm);
                if ( v22 )
                {
                  v23 = scaleFactor;
                  v24 = 100;
                }
                else
                {
                  v23 = ContextMenuDataForItem->xDpi;
                  v24 = 96;
                }
                v25 = Geometry::CRect::MulDiv((Geometry::CRect *)&autoHDC, &rcCopy, v23, v24);
                v26 = ContextMenuDataForItem->xDpi;
                v27 = ContextMenuDataForItem->scaletype;
                v28 = pdis->rcItem.top;
                rcCopy = *v25;
                v29 = DPIToPPIHelpers::ScaleByType(v27, ContextMenuDefinitions::c_IconSize, hwndParent, v26, pRectb);
                v30 = pdis->hDC;
                v31 = ContextMenuDataForItem->xDpi;
                v32 = v98 / 2 - v29 / 2;
                rcCopy.bottom += v28 + v32;
                diFlags = ContextMenuDataForItem->scaletype;
                rcCopy.top += v28 + v32;
                pClipRect = ContextMenuDataForItem->uMenuFlags;
                autoHDC = (Microsoft::WRL::Wrappers::CompatibleDC)rcCopy;
                Error = s_DrawGlyph(
                          hwndParent,
                          v31,
                          hTheme,
                          v30,
                          MENU_POPUPCHECK,
                          pClipRect,
                          iStateId,
                          (Geometry::CRect *)&autoHDC,
                          (DPIToPPIHelpers::ScaleType)diFlags);
              }
              ScaleFactorForWindow = Error;
              goto LABEL_76;
            }
          }
          else if ( ContextMenuDataForItem->uMenuFlags != 2048 )
          {
            goto LABEL_87;
          }
          v74 = ContextMenuDataForItem->xDpi;
          v75 = ContextMenuDataForItem->scaletype;
          rcCopy.left = p_rcItem->left;
          rcCopy.top = pdis->rcItem.top;
          rcCopy.right = pdis->rcItem.right;
          rcCopy.bottom = pdis->rcItem.bottom;
          v76 = DPIToPPIHelpers::ScaleByType(v75, 8, hwndParent, v74, pRecta);
          rcCopy.left += v76;
          rcCopy.right -= v76;
          if ( ContextMenuDataForItem->fUseSystemPadding || (v77 = 7, (ContextMenuDataForItem->cmpt & 4) != 0) )
            v77 = 9;
          v78 = DPIToPPIHelpers::ScaleByType(
                  ContextMenuDataForItem->scaletype,
                  v77,
                  hwndParent,
                  ContextMenuDataForItem->xDpi,
                  pRecte);
          v79 = floorf_0((double)(v78 - 5) * 0.5);
          --rcCopy.bottom;
          v80 = pdis->hDC;
          rcCopy.top += (int)v79;
          DrawThemeBackground(hTheme, v80, 15, v11, &rcCopy, 0LL);
          goto LABEL_87;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
