/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x18047F25C
 * Callers:
 *     s_OnDrawItem @ 0x18047F830 (s_OnDrawItem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18022B16C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18022B1A4 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18022C0A0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x18048085C (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1804809AC (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(
        void *hTheme,
        int popupItemState,
        HWND__ *hwndParent,
        tagDRAWITEMSTRUCT *pdis,
        ContextMenuRenderingData *pcmrd,
        Geometry::CRect *rcText)
{
  HDC__ *v8; // rdx
  HDC__ *handle; // rbx
  signed int Error; // edi
  HBITMAP__ *v11; // rax
  HGDIOBJ v12; // rax
  Geometry::CRect v13; // xmm0
  int top; // r8d
  int v15; // edx
  int v16; // r8d
  unsigned int dwFlags; // eax
  HFONT v18; // rbx
  unsigned int pRect; // r15d
  wchar_t *cchText; // r12
  unsigned __int64 v21; // rax
  wchar_t *v22; // rcx
  unsigned int dwTextFlags; // esi
  wchar_t i; // ax
  HDC__ *v25; // r13
  const wchar_t *v26; // r12
  int v27; // esi
  DPIToPPIHelpers::ScaleType scaletype; // edx
  DPIToPPIHelpers::ScaleType v29; // edx
  int LastError; // eax
  int offset; // [rsp+28h] [rbp-D8h]
  int offseta; // [rsp+28h] [rbp-D8h]
  Microsoft::WRL::Wrappers::CompatibleDC autoHDC; // [rsp+78h] [rbp-88h] BYREF
  void *v36; // [rsp+88h] [rbp-78h]
  HWND__ *hwnd; // [rsp+90h] [rbp-70h]
  Geometry::CRect rcLayoutUsed; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits> autoHbmpNew; // [rsp+A8h] [rbp-58h] BYREF
  Geometry::CRect *v40; // [rsp+B8h] [rbp-48h]
  tagDRAWITEMSTRUCT *v41; // [rsp+C0h] [rbp-40h]
  HGDIOBJ h; // [rsp+C8h] [rbp-38h]
  HGDIOBJ v43; // [rsp+D0h] [rbp-30h]
  HDC hdc; // [rsp+D8h] [rbp-28h]
  tagRGBQUAD *pAlphaBitmapBits; // [rsp+E0h] [rbp-20h] BYREF
  _DTTOPTS dttOpts; // [rsp+F0h] [rbp-10h] BYREF
  Geometry::CRect rcTextZeroOffset; // [rsp+140h] [rbp+40h] BYREF
  tagBITMAPINFO bi; // [rsp+150h] [rbp+50h] BYREF
  tagLOGFONTW lfFontToUse; // [rsp+180h] [rbp+80h] BYREF
  tagNONCLIENTMETRICSW ncm; // [rsp+1E0h] [rbp+E0h] BYREF

  v8 = pdis->hDC;
  v36 = hTheme;
  v40 = rcText;
  v41 = pdis;
  hwnd = hwndParent;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(&autoHDC, v8);
  handle = autoHDC.handle_;
  if ( !autoHDC.handle_ )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_47;
    handle = autoHDC.handle_;
  }
  memset_0(&bi, 0, sizeof(bi));
  bi.bmiHeader.biWidth = rcText->right - rcText->left;
  bi.bmiHeader.biHeight = rcText->top - rcText->bottom;
  bi.bmiHeader.biSize = 44;
  *(_QWORD *)&bi.bmiHeader.biPlanes = 2097153LL;
  v11 = CreateDIBSection(handle, &bi, 0, (void **)&pAlphaBitmapBits, 0LL, 0);
  autoHbmpNew.handle_ = v11;
  autoHbmpNew.__vftable = (Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  Error = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    hdc = autoHDC.handle_;
    v12 = SelectObject(autoHDC.handle_, v11);
    top = rcText->top;
    v15 = -rcText->left;
    rcTextZeroOffset = *rcText;
    v13 = rcTextZeroOffset;
    rcTextZeroOffset.right += v15;
    v16 = -top;
    rcTextZeroOffset.bottom += v16;
    rcTextZeroOffset.top += v16;
    v43 = v12;
    rcTextZeroOffset.left = v15 + _mm_cvtsi128_si32((__m128i)v13);
    memset_0(&ncm, 0, sizeof(ncm));
    ncm.cbSize = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, &ncm, 0) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_41;
    }
    dttOpts.dwSize = 72;
    memset_0(&dttOpts.dwFlags, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, autoHDC.handle_, 14, 0, 210, &lfFontToUse) < 0 )
    {
      lfFontToUse = ncm.lfMenuFont;
      dwFlags = dttOpts.dwFlags;
    }
    else
    {
      dwFlags = dttOpts.dwFlags | 0x40;
      dttOpts.dwFlags |= 0x40u;
      if ( ncm.lfMenuFont.lfHeight <= 0 )
      {
        if ( ncm.lfMenuFont.lfHeight >= lfFontToUse.lfHeight )
          goto LABEL_14;
      }
      else if ( ncm.lfMenuFont.lfHeight <= lfFontToUse.lfHeight )
      {
        goto LABEL_14;
      }
      lfFontToUse.lfHeight = ncm.lfMenuFont.lfHeight;
    }
LABEL_14:
    if ( (pdis->itemState & 0x20) != 0 )
    {
      lfFontToUse.lfWeight = 700;
      dttOpts.dwFlags = dwFlags | 0x40;
    }
    v18 = CreateFontIndirectW(&lfFontToUse);
    if ( !v18 )
    {
      Error = -2147467259;
      goto LABEL_41;
    }
    Error = 0;
    pRect = 36;
    if ( !pcmrd->fForceAccelerators && (pdis->itemState & 0x100) != 0 )
      pRect = 1048612;
    cchText = pcmrd->spszText._pszStringData;
    v21 = -1LL;
    if ( pcmrd->spszText._cchStringData == -1LL )
    {
      if ( cchText )
      {
        do
          ++v21;
        while ( cchText[v21] );
      }
      else
      {
        v21 = 0LL;
      }
      pcmrd->spszText._cchStringData = v21;
    }
    v22 = cchText;
    *(_QWORD *)&rcLayoutUsed.left = pcmrd->spszText._cchStringData;
    dwTextFlags = 0;
    for ( i = *cchText; i && i != 9; i = *v22 )
    {
      ++v22;
      ++dwTextFlags;
    }
    v25 = autoHDC.handle_;
    h = SelectObject(autoHDC.handle_, v18);
    if ( !dwTextFlags
      || (Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                    hwnd,
                    pcmrd->scaletype,
                    &pcmrd->xDpi,
                    v36,
                    autoHDC.handle_,
                    offset,
                    popupItemState,
                    cchText,
                    dwTextFlags,
                    pRect,
                    &rcTextZeroOffset,
                    &dttOpts),
          Error >= 0) )
    {
      if ( dwTextFlags >= (unsigned __int64)(*(_QWORD *)&rcLayoutUsed.left - 1LL) )
        goto LABEL_35;
      v26 = &cchText[dwTextFlags + 1];
      v27 = rcLayoutUsed.left - dwTextFlags - 1;
      scaletype = pcmrd->scaletype;
      rcLayoutUsed = 0LL;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                hwnd,
                scaletype,
                &pcmrd->xDpi,
                v36,
                autoHDC.handle_,
                offset,
                popupItemState,
                v26,
                v27,
                pRect,
                &dttOpts,
                &rcTextZeroOffset,
                &rcLayoutUsed);
      if ( Error >= 0 )
      {
        v29 = pcmrd->scaletype;
        rcTextZeroOffset.left = rcTextZeroOffset.right + rcLayoutUsed.left - rcLayoutUsed.right;
        Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                  hwnd,
                  v29,
                  &pcmrd->xDpi,
                  v36,
                  autoHDC.handle_,
                  offseta,
                  popupItemState,
                  v26,
                  v27,
                  pRect,
                  &rcTextZeroOffset,
                  &dttOpts);
LABEL_35:
        if ( Error >= 0 )
        {
          if ( GdiAlphaBlend(
                 v41->hDC,
                 v40->left,
                 v40->top,
                 v40->right - v40->left,
                 v40->bottom - v40->top,
                 autoHDC.handle_,
                 0,
                 0,
                 v40->right - v40->left,
                 v40->bottom - v40->top,
                 (BLENDFUNCTION)33488896) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
        }
      }
    }
    SelectObject(v25, h);
    DeleteObject(v18);
LABEL_41:
    SelectObject(hdc, v43);
    v11 = autoHbmpNew.handle_;
  }
  autoHbmpNew.__vftable = (Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v11
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&autoHbmpNew) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    __debugbreak();
  }
LABEL_47:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(&autoHDC);
  return (unsigned int)Error;
}
