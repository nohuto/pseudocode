/*
 * XREFs of s_OnMeasureItem @ 0x18041F4A0
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18041E078 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18041D5D0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x18041DFD8 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18041E018 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x18041FD5C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x18041FF90 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnMeasureItem(HWND hwndParent, tagMEASUREITEMSTRUCT *pmis, bool fIsRTL)
{
  int Error; // r14d
  ContextMenuRenderingData *ContextMenuDataForItem; // rax
  ContextMenuRenderingData *v8; // rdi
  const WCHAR *v9; // rdx
  int v10; // r12d
  int v11; // edx
  HWND WindowW; // rax
  HWND__ *v13; // rbx
  LONG WindowLongW; // eax
  HFONT v15; // rbx
  HGDIOBJ v16; // rax
  unsigned __int64 dwTextFlags; // rcx
  const wchar_t *cchCharCount; // rdx
  int v19; // r13d
  int v20; // ebx
  int v21; // eax
  double v22; // xmm0_8
  ContextMenuPaddingType cmpt; // eax
  int v24; // edx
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
  v8 = ContextMenuDataForItem;
  if ( ContextMenuDataForItem )
  {
    if ( ContextMenuDataForItem->fUseDarkTheme )
    {
      v9 = L"DarkMode_ImmersiveStart::Menu";
    }
    else
    {
      v9 = L"LightMode_ImmersiveStart::Menu";
      if ( !ContextMenuDataForItem->fUseSystemPadding )
        v9 = L"ImmersiveStart::Menu";
    }
    hTheme = OpenThemeData(0LL, v9);
    if ( hTheme )
    {
      v10 = 2;
      if ( !MonitorFromWindow(hwndParent, 2u) )
      {
LABEL_55:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( v8->uMenuFlags == 2048 )
      {
        if ( v8->fUseSystemPadding || (v11 = 7, (v8->cmpt & 4) != 0) )
          v11 = 9;
        pmis->itemHeight = DPIToPPIHelpers::ScaleByType(v8->scaletype, v11, hwndParent, v8->xDpi, iPropId);
        goto LABEL_55;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v13 = WindowW;
      if ( !WindowW )
      {
LABEL_45:
        cmpt = v8->cmpt;
        if ( (cmpt & 1) != 0 )
        {
          if ( v8->fUseSystemPadding || (v24 = 2, (cmpt & 4) != 0) )
            v24 = 6;
          pmis->itemHeight += DPIToPPIHelpers::ScaleByType(v8->scaletype, v24, hwndParent, v8->xDpi, iPropId);
          cmpt = v8->cmpt;
        }
        if ( (cmpt & 2) != 0 )
        {
          if ( v8->fUseSystemPadding || (cmpt & 4) != 0 )
            v10 = 6;
          pmis->itemHeight += DPIToPPIHelpers::ScaleByType(v8->scaletype, v10, hwndParent, v8->xDpi, iPropId);
        }
        goto LABEL_55;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( fIsRTL && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v13, -20, WindowLongW | 0x400000);
      rc = 0LL;
      Microsoft::WRL::Wrappers::ClientDC::ClientDC(&shdc, v13);
      if ( !shdc.handle_
        || (memset_0(&ncm.iBorderWidth, 0, 0x1F4uLL), ncm.cbSize = 504, !SystemParametersInfoW(0x29u, 0x1F8u, &ncm, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_44:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC(&shdc);
        goto LABEL_45;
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
            goto LABEL_27;
        }
        else if ( ncm.lfMenuFont.lfHeight <= lfFontToUse.lfHeight )
        {
          goto LABEL_27;
        }
        lfFontToUse.lfHeight = ncm.lfMenuFont.lfHeight;
      }
LABEL_27:
      v15 = CreateFontIndirectW(&lfFontToUse);
      if ( v15 )
      {
        hdc = shdc.handle_;
        v16 = SelectObject(shdc.handle_, v15);
        dwTextFlags = v8->spszText._cchStringData;
        cchCharCount = v8->spszText._pszStringData;
        h = v16;
        if ( dwTextFlags == -1LL )
        {
          if ( cchCharCount )
          {
            do
              ++dwTextFlags;
            while ( cchCharCount[dwTextFlags] );
          }
          else
          {
            dwTextFlags = 0LL;
          }
          v8->spszText._cchStringData = dwTextFlags;
        }
        v19 = 36;
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                  hwndParent,
                  v8->scaletype,
                  &v8->xDpi,
                  hTheme,
                  shdc.handle_,
                  pFont,
                  1,
                  cchCharCount,
                  dwTextFlags,
                  0x24u,
                  0LL,
                  0LL,
                  &rc);
        SelectObject(hdc, h);
        DeleteObject(v15);
        if ( Error >= 0 )
        {
          v20 = rc.bottom - rc.top;
          if ( rc.bottom - rc.top == 13 )
            v20 = 12;
          v21 = DPIToPPIHelpers::ScaleByType(
                  v8->scaletype,
                  ContextMenuDefinitions::c_cNonTextHorizontalPixels,
                  hwndParent,
                  v8->xDpi,
                  iPropId);
          pmis->itemWidth = rc.right - rc.left + v21;
          if ( (v8->cmpt & 4) == 0 )
          {
            if ( v8->fUseSystemPadding )
              v22 = DOUBLE_24_0;
            else
              v22 = DOUBLE_14_0;
            v19 = (int)v22;
          }
          pmis->itemHeight = v20 + DPIToPPIHelpers::ScaleByType(v8->scaletype, v19, hwndParent, v8->xDpi, iPropIda);
        }
      }
      else
      {
        Error = -2147467259;
      }
      goto LABEL_44;
    }
  }
  return (unsigned int)Error;
}
