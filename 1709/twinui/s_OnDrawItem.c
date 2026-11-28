/*
 * XREFs of s_OnDrawItem @ 0x18047F830
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18047EEDC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     floorf_0 @ 0x1800FCA52 (floorf_0.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1801C69F8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18022B16C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18022B1A4 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x18022BC28 (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18036B868 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18047E5D0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     s_DrawGlyph @ 0x18047EFC0 (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x18047F25C (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180480BB4 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnDrawItem(HWND hwndParent, tagDRAWITEMSTRUCT *pdis)
{
  int ScaleFactorForWindow; // ebx
  ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  const WCHAR *v6; // rdx
  unsigned int itemState; // r12d
  int v8; // ebx
  int v9; // edx
  int v10; // edi
  HDC__ *hDC; // rdx
  tagRECT *p_rcItem; // r13
  int xDpi; // r9d
  DPIToPPIHelpers::ScaleType scaletype; // ecx
  int left; // ebx
  int right; // edi
  int v17; // eax
  int v18; // r9d
  DPIToPPIHelpers::ScaleType v19; // ecx
  int v20; // r12d
  bool v21; // zf
  DEVICE_SCALE_FACTOR v22; // r8d
  int v23; // r9d
  Geometry::CRect *v24; // rax
  int v25; // r9d
  DPIToPPIHelpers::ScaleType v26; // ecx
  int v27; // edi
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
  int v39; // r12d
  int v40; // edi
  int v41; // eax
  int v42; // eax
  int v43; // r12d
  int v44; // eax
  int v45; // r13d
  int v46; // edi
  SHSTOCKICONID siid; // ecx
  int v48; // edi
  HBITMAP__ *hbmpItem; // rdi
  int v50; // eax
  int bmHeight; // ebx
  int bmWidth; // r12d
  int v53; // r13d
  int top; // r13d
  int v55; // ebx
  int v56; // r8d
  int v57; // ecx
  int v58; // ebx
  int v59; // r13d
  HDC__ *v60; // rcx
  BOOL v61; // eax
  HDC__ *v62; // rcx
  int v63; // r9d
  DPIToPPIHelpers::ScaleType v64; // ecx
  int v65; // ebx
  DEVICE_SCALE_FACTOR v66; // r8d
  int v67; // r9d
  Geometry::CRect *v68; // rax
  int v69; // r9d
  DPIToPPIHelpers::ScaleType v70; // ecx
  int v71; // ebx
  int v72; // edi
  int v73; // eax
  HDC__ *v74; // r9
  unsigned int v75; // edx
  int v76; // eax
  int v78; // r9d
  DPIToPPIHelpers::ScaleType v79; // ecx
  int v80; // eax
  int v81; // edx
  int v82; // eax
  float v83; // xmm0_4
  HDC__ *v84; // rdx
  DPIToPPIHelpers::ScaleModifier pRect; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRecta; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectf; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectb; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectc; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRectd; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier pRecte; // [rsp+20h] [rbp-E0h]
  unsigned int pClipRect; // [rsp+28h] [rbp-D8h]
  unsigned int pClipRecta; // [rsp+28h] [rbp-D8h]
  signed int diFlags; // [rsp+40h] [rbp-C0h]
  signed int diFlagsa; // [rsp+40h] [rbp-C0h]
  char v96; // [rsp+60h] [rbp-A0h]
  _BLENDFUNCTION blend; // [rsp+64h] [rbp-9Ch] BYREF
  int iStateId; // [rsp+68h] [rbp-98h]
  int xoriginDest; // [rsp+6Ch] [rbp-94h]
  Microsoft::WRL::Wrappers::CompatibleDC autoHDC; // [rsp+70h] [rbp-90h] BYREF
  int v101; // [rsp+80h] [rbp-80h]
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+84h] [rbp-7Ch] BYREF
  HTHEME hTheme; // [rsp+88h] [rbp-78h]
  __int64 clrText; // [rsp+90h] [rbp-70h] BYREF
  HGDIOBJ h; // [rsp+98h] [rbp-68h]
  tagBITMAP bm; // [rsp+A0h] [rbp-60h] BYREF
  _SHSTOCKICONINFO sii; // [rsp+C0h] [rbp-40h] BYREF
  Geometry::CRect rcCopy; // [rsp+2E0h] [rbp+1E0h] BYREF
  tagDIBSECTION bmp; // [rsp+2F0h] [rbp+1F0h] BYREF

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
        v6 = L"ImmersiveStartDark::Menu";
        if ( !ContextMenuDataForItem->fUseDarkTheme )
          v6 = L"ImmersiveStart::Menu";
        hTheme = OpenThemeData(0LL, v6);
        if ( hTheme )
        {
          itemState = pdis->itemState;
          v8 = 6;
          if ( (ContextMenuDataForItem->cmpt & 1) != 0 )
          {
            if ( ContextMenuDataForItem->fUseDarkTheme || (v9 = 2, (ContextMenuDataForItem->cmpt & 4) != 0) )
              v9 = 6;
            pdis->rcItem.top += DPIToPPIHelpers::ScaleByType(
                                  ContextMenuDataForItem->scaletype,
                                  v9,
                                  hwndParent,
                                  ContextMenuDataForItem->xDpi,
                                  pRect);
          }
          if ( (ContextMenuDataForItem->cmpt & 2) != 0 )
          {
            if ( !ContextMenuDataForItem->fUseDarkTheme && (ContextMenuDataForItem->cmpt & 4) == 0 )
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
              v10 = 4;
            }
            else
            {
              v10 = 3;
            }
          }
          else if ( (itemState & 1) == 0
                 || !ContextMenuDataForItem->spszText._pszStringData
                 || (v10 = 2, !*ContextMenuDataForItem->spszText._pszStringData) )
          {
            v10 = 1;
          }
          hDC = pdis->hDC;
          p_rcItem = &pdis->rcItem;
          iStateId = v10;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, hDC, 14, v10, &pdis->rcItem, 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_81;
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
              v17 = DPIToPPIHelpers::ScaleByType(
                      scaletype,
                      ContextMenuDefinitions::c_cTotalIconHorizontalPixels,
                      hwndParent,
                      xDpi,
                      pRecta);
              v18 = ContextMenuDataForItem->xDpi;
              v19 = ContextMenuDataForItem->scaletype;
              LODWORD(autoHDC.__vftable) = v17 + left;
              LODWORD(autoHDC.handle_) = right - DPIToPPIHelpers::ScaleByType(v19, 17, hwndParent, v18, pRectf);
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       hTheme,
                                       iStateId,
                                       hwndParent,
                                       pdis,
                                       ContextMenuDataForItem,
                                       (Geometry::CRect *)&autoHDC);
              if ( ScaleFactorForWindow >= 0 )
              {
                v101 = pdis->rcItem.bottom - pdis->rcItem.top;
                v20 = itemState & 8;
                if ( v20 && !ContextMenuDataForItem->hbmpChecked )
                {
                  v21 = ContextMenuDataForItem->scaletype == PPI;
                  rcCopy = (Geometry::CRect)_mm_load_si128((const __m128i *)&_xmm);
                  if ( v21 )
                  {
                    v22 = scaleFactor;
                    v23 = 100;
                  }
                  else
                  {
                    v22 = ContextMenuDataForItem->xDpi;
                    v23 = 96;
                  }
                  v24 = Geometry::CRect::MulDiv((Geometry::CRect *)&autoHDC, &rcCopy, v22, v23);
                  v25 = ContextMenuDataForItem->xDpi;
                  v26 = ContextMenuDataForItem->scaletype;
                  rcCopy = *v24;
                  v27 = pdis->rcItem.top + rcCopy.bottom;
                  v28 = pdis->rcItem.top + rcCopy.top;
                  v29 = DPIToPPIHelpers::ScaleByType(v26, ContextMenuDefinitions::c_IconSize, hwndParent, v25, pRectb);
                  v30 = pdis->hDC;
                  v31 = ContextMenuDataForItem->xDpi;
                  v32 = v101 / 2 - v29 / 2;
                  diFlags = ContextMenuDataForItem->scaletype;
                  pClipRect = ContextMenuDataForItem->uMenuFlags;
                  rcCopy.bottom = v32 + v27;
                  rcCopy.top = v32 + v28;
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
LABEL_49:
                  ScaleFactorForWindow = Error;
                  goto LABEL_74;
                }
                if ( ContextMenuDataForItem->siid != -1 )
                {
                  v21 = ContextMenuDataForItem->scaletype == PPI;
                  rcCopy = (Geometry::CRect)_mm_load_si128((const __m128i *)&_xmm);
                  if ( v21 )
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
                  v39 = pdis->rcItem.top + rcCopy.bottom;
                  v40 = pdis->rcItem.top + rcCopy.top;
                  v41 = DPIToPPIHelpers::ScaleByType(v38, ContextMenuDefinitions::c_IconSize, hwndParent, v37, pRectb);
                  v42 = v101 / 2 - v41 / 2;
                  v43 = v42 + v39;
                  clrText = (unsigned int)(v42 + v40);
                  if ( ContextMenuDataForItem->scaletype )
                  {
                    v46 = rcCopy.right;
                    v45 = rcCopy.left;
                  }
                  else
                  {
                    v44 = DPIToPPIHelpers::ScaleByType(
                            DPI,
                            ContextMenuDefinitions::c_IconSize,
                            hwndParent,
                            ContextMenuDataForItem->xDpi,
                            pRectb)
                        / 2;
                    v45 = v44 + rcCopy.left;
                    v46 = v44 + rcCopy.right;
                  }
                  memset_0(&sii, 0, sizeof(sii));
                  siid = ContextMenuDataForItem->siid;
                  sii.cbSize = 544;
                  v48 = v46 - v45;
                  if ( SHGetStockIconInfo(siid, (v48 < 24) + 256, &sii) >= 0 )
                  {
                    if ( DrawIconEx(pdis->hDC, v45, clrText, sii.hIcon, v48, v43 - clrText, 0, 0LL, 3u) )
                    {
                      ScaleFactorForWindow = 0;
                      goto LABEL_75;
                    }
                    Error = ResultFromKnownLastError();
                    goto LABEL_49;
                  }
LABEL_74:
                  if ( ScaleFactorForWindow < 0 )
                  {
LABEL_80:
                    p_rcItem = &pdis->rcItem;
                    goto LABEL_81;
                  }
LABEL_75:
                  if ( (ContextMenuDataForItem->uMenuFlags & 0x10) != 0 )
                  {
                    v63 = ContextMenuDataForItem->xDpi;
                    v64 = ContextMenuDataForItem->scaletype;
                    rcCopy = (Geometry::CRect)_mm_load_si128((const __m128i *)&_xmm);
                    v65 = pdis->rcItem.right - DPIToPPIHelpers::ScaleByType(v64, 28, hwndParent, v63, pRectb);
                    if ( ContextMenuDataForItem->scaletype == PPI )
                    {
                      v66 = scaleFactor;
                      v67 = 100;
                    }
                    else
                    {
                      v66 = ContextMenuDataForItem->xDpi;
                      v67 = 96;
                    }
                    v68 = Geometry::CRect::MulDiv((Geometry::CRect *)&autoHDC, &rcCopy, v66, v67);
                    v69 = ContextMenuDataForItem->xDpi;
                    v70 = ContextMenuDataForItem->scaletype;
                    rcCopy = *v68;
                    rcCopy.left += v65;
                    rcCopy.right += v65;
                    v71 = pdis->rcItem.top + rcCopy.bottom;
                    v72 = pdis->rcItem.top + rcCopy.top;
                    v73 = DPIToPPIHelpers::ScaleByType(v70, ContextMenuDefinitions::c_IconSize, hwndParent, v69, pRectd);
                    v74 = pdis->hDC;
                    v75 = ContextMenuDataForItem->xDpi;
                    v76 = v101 / 2 - v73 / 2;
                    diFlagsa = ContextMenuDataForItem->scaletype;
                    pClipRecta = ContextMenuDataForItem->uMenuFlags;
                    rcCopy.bottom = v76 + v71;
                    rcCopy.top = v76 + v72;
                    autoHDC = (Microsoft::WRL::Wrappers::CompatibleDC)rcCopy;
                    ScaleFactorForWindow = s_DrawGlyph(
                                             hwndParent,
                                             v75,
                                             hTheme,
                                             v74,
                                             MENU_POPUPSUBMENU,
                                             pClipRecta,
                                             iStateId,
                                             (Geometry::CRect *)&autoHDC,
                                             (DPIToPPIHelpers::ScaleType)diFlagsa);
                  }
                  goto LABEL_80;
                }
                hbmpItem = ContextMenuDataForItem->hbmpItem;
                if ( !hbmpItem && (!v20 || (hbmpItem = ContextMenuDataForItem->hbmpChecked) == 0LL) )
                {
                  hbmpItem = ContextMenuDataForItem->hbmpUnchecked;
                  if ( !hbmpItem )
                    goto LABEL_74;
                }
                ScaleFactorForWindow = -2147467259;
                if ( GetObjectW(hbmpItem, 32, &bm) )
                {
                  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(&autoHDC, pdis->hDC);
                  ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity(&autoHDC);
                  if ( ScaleFactorForWindow >= 0 )
                  {
                    v50 = DPIToPPIHelpers::ScaleByType(
                            ContextMenuDataForItem->scaletype,
                            16,
                            hwndParent,
                            ContextMenuDataForItem->xDpi,
                            pRectb);
                    bmHeight = bm.bmHeight;
                    bmWidth = bm.bmWidth;
                    xoriginDest = bm.bmHeight;
                    v96 = 0;
                    if ( bm.bmHeight > v50 || bm.bmWidth > v50 )
                    {
                      v53 = ContextMenuDataForItem->xDpi;
                      SHComputeDPI(0LL, (int *)&blend, 0LL);
                      if ( *(_DWORD *)&blend > v53 )
                      {
                        v96 = 1;
                        bmWidth = MulDiv(bmWidth, v53, *(_DWORD *)&blend);
                        bmHeight = MulDiv(bmHeight, v53, *(_DWORD *)&blend);
                        xoriginDest = bmHeight;
                      }
                    }
                    top = pdis->rcItem.top;
                    v55 = top + bmHeight;
                    v56 = DPIToPPIHelpers::ScaleByType(
                            ContextMenuDataForItem->scaletype,
                            ContextMenuDefinitions::c_IconSize,
                            hwndParent,
                            ContextMenuDataForItem->xDpi,
                            pRectc);
                    if ( v56 > bmWidth )
                    {
                      v96 = 1;
                      v56 = 2 * v56 - bmWidth;
                    }
                    v57 = (v101 - xoriginDest) / 2;
                    v58 = v57 + v55;
                    v59 = v57 + top;
                    xoriginDest = v56 / 2;
                    LODWORD(clrText) = 0;
                    GetThemeColor(hTheme, 14, iStateId, 3803, (COLORREF *)&clrText);
                    *(_QWORD *)&rcCopy.left = autoHDC.handle_;
                    h = SelectObject(autoHDC.handle_, hbmpItem);
                    if ( GetObjectW(hbmpItem, 104, &bmp) == 104
                      && bmp.dsBmih.biBitCount == 32
                      && !bmp.dsBmih.biCompression )
                    {
                      v60 = pdis->hDC;
                      blend = (_BLENDFUNCTION)33488896;
                      v61 = GdiAlphaBlend(
                              v60,
                              xoriginDest,
                              v59,
                              bmWidth,
                              v58 - v59,
                              autoHDC.handle_,
                              0,
                              0,
                              bm.bmWidth,
                              bm.bmHeight,
                              (BLENDFUNCTION)33488896);
                    }
                    else
                    {
                      v62 = pdis->hDC;
                      if ( v96 )
                      {
                        SetStretchBltMode(v62, 3);
                        v61 = StretchBlt(
                                pdis->hDC,
                                xoriginDest,
                                v59,
                                bmWidth,
                                v58 - v59,
                                autoHDC.handle_,
                                0,
                                0,
                                bm.bmWidth,
                                bm.bmHeight,
                                0xCC0020u);
                      }
                      else
                      {
                        v61 = BitBlt(v62, xoriginDest, v59, bmWidth, v58 - v59, autoHDC.handle_, 0, 0, 0xCC0020u);
                      }
                    }
                    if ( v61 )
                      ScaleFactorForWindow = 0;
                    else
                      ScaleFactorForWindow = ResultFromKnownLastError();
                    SelectObject(*(HDC *)&rcCopy.left, h);
                  }
                  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(&autoHDC);
                  goto LABEL_74;
                }
              }
LABEL_81:
              ExcludeClipRect(pdis->hDC, p_rcItem->left, pdis->rcItem.top, pdis->rcItem.right, pdis->rcItem.bottom);
              CloseThemeData(hTheme);
              return (unsigned int)ScaleFactorForWindow;
            }
          }
          else if ( ContextMenuDataForItem->uMenuFlags != 2048 )
          {
            goto LABEL_81;
          }
          v78 = ContextMenuDataForItem->xDpi;
          v79 = ContextMenuDataForItem->scaletype;
          rcCopy.left = p_rcItem->left;
          rcCopy.top = pdis->rcItem.top;
          rcCopy.right = pdis->rcItem.right;
          rcCopy.bottom = pdis->rcItem.bottom;
          v80 = DPIToPPIHelpers::ScaleByType(v79, 8, hwndParent, v78, pRecta);
          rcCopy.left += v80;
          rcCopy.right -= v80;
          if ( ContextMenuDataForItem->fUseDarkTheme || (v81 = 7, (ContextMenuDataForItem->cmpt & 4) != 0) )
            v81 = 9;
          v82 = DPIToPPIHelpers::ScaleByType(
                  ContextMenuDataForItem->scaletype,
                  v81,
                  hwndParent,
                  ContextMenuDataForItem->xDpi,
                  pRecte);
          v83 = floorf_0((double)(v82 - 5) * 0.5);
          --rcCopy.bottom;
          v84 = pdis->hDC;
          rcCopy.top += (int)v83;
          DrawThemeBackground(hTheme, v84, 15, v10, &rcCopy, 0LL);
          goto LABEL_81;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
