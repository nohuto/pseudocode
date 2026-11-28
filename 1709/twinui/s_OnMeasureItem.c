/*
 * XREFs of s_OnMeasureItem @ 0x1804801BC
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18047EEDC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18047E5D0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x18047EE58 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18047EE8C (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1804809AC (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180480BB4 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnMeasureItem(HWND hwndParent, tagMEASUREITEMSTRUCT *pmis, bool fIsRTL)
{
  int Error; // r14d
  ContextMenuRenderingData *ContextMenuDataForItem; // rdi
  const WCHAR *v8; // rdx
  int v9; // r12d
  int v10; // edx
  HWND WindowW; // rbx
  LONG WindowLongW; // eax
  HFONT v13; // rbx
  HGDIOBJ v14; // rax
  __int64 v15; // rcx
  int v16; // r13d
  int v17; // ebx
  int v18; // eax
  double v19; // xmm0_8
  int v20; // edx
  DPIToPPIHelpers::ScaleModifier iPropId; // [rsp+20h] [rbp-E0h]
  DPIToPPIHelpers::ScaleModifier iPropIda; // [rsp+20h] [rbp-E0h]
  int pFont; // [rsp+28h] [rbp-D8h]
  HTHEME hTheme; // [rsp+70h] [rbp-90h]
  Geometry::CRect rc; // [rsp+78h] [rbp-88h] BYREF
  HGDIOBJ h; // [rsp+88h] [rbp-78h]
  HDC hdc; // [rsp+90h] [rbp-70h]
  Microsoft::WRL::Wrappers::ClientDC shdc; // [rsp+98h] [rbp-68h] BYREF
  tagLOGFONTW lfFontToUse; // [rsp+B0h] [rbp-50h] BYREF
  tagNONCLIENTMETRICSW ncm; // [rsp+110h] [rbp+10h] BYREF

  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwndParent,
                             pmis->itemData,
                             pmis->itemID);
  if ( ContextMenuDataForItem )
  {
    v8 = L"ImmersiveStartDark::Menu";
    if ( !ContextMenuDataForItem->fUseDarkTheme )
      v8 = L"ImmersiveStart::Menu";
    hTheme = OpenThemeData(0LL, v8);
    if ( hTheme )
    {
      v9 = 2;
      if ( !MonitorFromWindow(hwndParent, 2u) )
      {
LABEL_53:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( ContextMenuDataForItem->uMenuFlags == 2048 )
      {
        if ( ContextMenuDataForItem->fUseDarkTheme || (v10 = 7, (ContextMenuDataForItem->cmpt & 4) != 0) )
          v10 = 9;
        pmis->itemHeight = DPIToPPIHelpers::ScaleByType(
                             ContextMenuDataForItem->scaletype,
                             v10,
                             hwndParent,
                             ContextMenuDataForItem->xDpi,
                             iPropId);
        goto LABEL_53;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      if ( !WindowW )
      {
LABEL_43:
        if ( (ContextMenuDataForItem->cmpt & 1) != 0 )
        {
          if ( ContextMenuDataForItem->fUseDarkTheme || (v20 = 2, (ContextMenuDataForItem->cmpt & 4) != 0) )
            v20 = 6;
          pmis->itemHeight += DPIToPPIHelpers::ScaleByType(
                                ContextMenuDataForItem->scaletype,
                                v20,
                                hwndParent,
                                ContextMenuDataForItem->xDpi,
                                iPropId);
        }
        if ( (ContextMenuDataForItem->cmpt & 2) != 0 )
        {
          if ( ContextMenuDataForItem->fUseDarkTheme || (ContextMenuDataForItem->cmpt & 4) != 0 )
            v9 = 6;
          pmis->itemHeight += DPIToPPIHelpers::ScaleByType(
                                ContextMenuDataForItem->scaletype,
                                v9,
                                hwndParent,
                                ContextMenuDataForItem->xDpi,
                                iPropId);
        }
        goto LABEL_53;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( fIsRTL && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(WindowW, -20, WindowLongW | 0x400000);
      rc = 0LL;
      Microsoft::WRL::Wrappers::ClientDC::ClientDC(&shdc, WindowW);
      if ( !shdc.handle_
        || (memset_0(&ncm, 0, sizeof(ncm)), ncm.cbSize = 504, !SystemParametersInfoW(0x29u, 0x1F8u, &ncm, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_42:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC(&shdc);
        goto LABEL_43;
      }
      if ( GetThemeFont(hTheme, 0LL, 14, 0, 210, &lfFontToUse) < 0 )
      {
        lfFontToUse = ncm.lfMenuFont;
      }
      else
      {
        if ( ncm.lfMenuFont.lfHeight <= 0 )
        {
          if ( ncm.lfMenuFont.lfHeight >= lfFontToUse.lfHeight )
            goto LABEL_25;
        }
        else if ( ncm.lfMenuFont.lfHeight <= lfFontToUse.lfHeight )
        {
          goto LABEL_25;
        }
        lfFontToUse.lfHeight = ncm.lfMenuFont.lfHeight;
      }
LABEL_25:
      v13 = CreateFontIndirectW(&lfFontToUse);
      if ( v13 )
      {
        hdc = shdc.handle_;
        v14 = SelectObject(shdc.handle_, v13);
        v15 = -1LL;
        h = v14;
        if ( ContextMenuDataForItem->spszText._cchStringData == -1LL )
        {
          if ( ContextMenuDataForItem->spszText._pszStringData )
          {
            do
              ++v15;
            while ( ContextMenuDataForItem->spszText._pszStringData[v15] );
          }
          else
          {
            v15 = 0LL;
          }
          ContextMenuDataForItem->spszText._cchStringData = v15;
        }
        v16 = 36;
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                  hwndParent,
                  ContextMenuDataForItem->scaletype,
                  &ContextMenuDataForItem->xDpi,
                  hTheme,
                  shdc.handle_,
                  pFont,
                  1,
                  ContextMenuDataForItem->spszText._pszStringData,
                  ContextMenuDataForItem->spszText._cchStringData,
                  0x24u,
                  0LL,
                  0LL,
                  &rc);
        SelectObject(hdc, h);
        DeleteObject(v13);
        if ( Error >= 0 )
        {
          v17 = rc.bottom - rc.top;
          if ( rc.bottom - rc.top == 13 )
            v17 = 12;
          v18 = DPIToPPIHelpers::ScaleByType(
                  ContextMenuDataForItem->scaletype,
                  ContextMenuDefinitions::c_cNonTextHorizontalPixels,
                  hwndParent,
                  ContextMenuDataForItem->xDpi,
                  iPropId);
          pmis->itemWidth = rc.right - rc.left + v18;
          if ( (ContextMenuDataForItem->cmpt & 4) == 0 )
          {
            if ( ContextMenuDataForItem->fUseDarkTheme )
              v19 = DOUBLE_24_0;
            else
              v19 = DOUBLE_14_0;
            v16 = (int)v19;
          }
          pmis->itemHeight = v17
                           + DPIToPPIHelpers::ScaleByType(
                               ContextMenuDataForItem->scaletype,
                               v16,
                               hwndParent,
                               ContextMenuDataForItem->xDpi,
                               iPropIda);
        }
      }
      else
      {
        Error = -2147467259;
      }
      goto LABEL_42;
    }
  }
  return (unsigned int)Error;
}
