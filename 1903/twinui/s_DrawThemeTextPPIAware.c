/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x18041E454
 * Callers:
 *     s_OnDrawItem @ 0x18041EA80 (s_OnDrawItem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1801EB070 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801EB254 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1801EC750 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x18041FBFC (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x18041FD5C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(
        void *hTheme,
        int popupItemState,
        HWND__ *hwndParent,
        tagDRAWITEMSTRUCT *pdis,
        ContextMenuRenderingData *pcmrd,
        __m128i *rcText)
{
  HDC__ *v8; // rdx
  HDC__ *handle; // rcx
  int Error; // edi
  int v11; // edx
  int v12; // r15d
  int v13; // edi
  HBITMAP__ *v14; // rax
  HGDIOBJ v15; // rax
  __m128i v16; // xmm0
  int v17; // ecx
  unsigned int dwFlags; // eax
  HFONT v19; // rbx
  unsigned int pRect; // r15d
  unsigned __int64 cchStringData; // rsi
  wchar_t *cchText; // r12
  wchar_t v23; // ax
  wchar_t *v24; // rcx
  unsigned int dwTextFlags; // r14d
  unsigned int *p_xDpi; // rdx
  int v27; // esi
  unsigned int *v28; // r8
  DPIToPPIHelpers::ScaleType scaletype; // edx
  const wchar_t *v30; // r14
  void *v31; // r12
  int v32; // esi
  DPIToPPIHelpers::ScaleType v33; // edx
  int LastError; // eax
  unsigned int v35; // edx
  int offset; // [rsp+28h] [rbp-D8h]
  int offseta; // [rsp+28h] [rbp-D8h]
  Microsoft::WRL::Wrappers::CompatibleDC autoHDC; // [rsp+78h] [rbp-88h] BYREF
  int v41; // [rsp+88h] [rbp-78h]
  int yoriginDest; // [rsp+8Ch] [rbp-74h]
  int wSrc; // [rsp+90h] [rbp-70h]
  int xoriginDest; // [rsp+94h] [rbp-6Ch]
  HWND__ *hwnd; // [rsp+98h] [rbp-68h]
  void *v46; // [rsp+A0h] [rbp-60h]
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits> autoHbmpNew; // [rsp+A8h] [rbp-58h] BYREF
  tagDRAWITEMSTRUCT *v48; // [rsp+B8h] [rbp-48h]
  HGDIOBJ h; // [rsp+C0h] [rbp-40h]
  HDC hdc; // [rsp+C8h] [rbp-38h]
  HGDIOBJ v51; // [rsp+D0h] [rbp-30h]
  HDC v52; // [rsp+D8h] [rbp-28h]
  Geometry::CRect rcLayoutUsed; // [rsp+E0h] [rbp-20h] BYREF
  tagRGBQUAD *pAlphaBitmapBits; // [rsp+F0h] [rbp-10h] BYREF
  _DTTOPTS dttOpts; // [rsp+100h] [rbp+0h] BYREF
  Geometry::CRect rcTextZeroOffset; // [rsp+150h] [rbp+50h] BYREF
  tagBITMAPINFO bi; // [rsp+160h] [rbp+60h] BYREF
  tagLOGFONTW lfFontToUse; // [rsp+190h] [rbp+90h] BYREF
  tagNONCLIENTMETRICSW ncm; // [rsp+1F0h] [rbp+F0h] BYREF

  v8 = pdis->hDC;
  v46 = hTheme;
  v48 = pdis;
  hwnd = hwndParent;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(&autoHDC, v8);
  handle = autoHDC.handle_;
  if ( !autoHDC.handle_ )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_49;
    handle = autoHDC.handle_;
  }
  v11 = rcText->m128i_i32[3];
  v12 = rcText->m128i_i32[0];
  v13 = rcText->m128i_i32[1];
  wSrc = rcText->m128i_i32[2] - rcText->m128i_i32[0];
  bi.bmiHeader.biWidth = wSrc;
  v41 = v11;
  bi.bmiHeader.biHeight = v13 - v11;
  memset(&bi.bmiHeader.biSizeImage, 0, 24);
  bi.bmiHeader.biSize = 44;
  xoriginDest = v12;
  yoriginDest = v13;
  *(_QWORD *)&bi.bmiHeader.biPlanes = 2097153LL;
  v14 = CreateDIBSection(handle, &bi, 0, (void **)&pAlphaBitmapBits, 0LL, 0);
  autoHbmpNew.handle_ = v14;
  autoHbmpNew.__vftable = (Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v14 )
  {
    v52 = autoHDC.handle_;
    v15 = SelectObject(autoHDC.handle_, v14);
    v16 = *rcText;
    v17 = _mm_cvtsi128_si32(*rcText);
    rcTextZeroOffset.right = rcText->m128i_i64[1] - v12;
    rcTextZeroOffset.bottom = v16.m128i_i32[3] - v13;
    rcTextZeroOffset.top = v16.m128i_i32[1] - v13;
    rcTextZeroOffset.left = v17 - v12;
    v51 = v15;
    memset_0(&ncm.iBorderWidth, 0, 0x1F4uLL);
    ncm.cbSize = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, &ncm, 0) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_43;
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
          goto LABEL_15;
      }
      else if ( ncm.lfMenuFont.lfHeight <= lfFontToUse.lfHeight )
      {
        goto LABEL_15;
      }
      lfFontToUse.lfHeight = ncm.lfMenuFont.lfHeight;
    }
LABEL_15:
    if ( (pdis->itemState & 0x20) != 0 )
    {
      lfFontToUse.lfWeight = 700;
      dttOpts.dwFlags = dwFlags | 0x40;
    }
    v19 = CreateFontIndirectW(&lfFontToUse);
    if ( !v19 )
    {
      Error = -2147467259;
      goto LABEL_43;
    }
    Error = 0;
    pRect = 36;
    if ( !pcmrd->fForceAccelerators && (pdis->itemState & 0x100) != 0 )
      pRect = 1048612;
    cchStringData = pcmrd->spszText._cchStringData;
    cchText = pcmrd->spszText._pszStringData;
    if ( cchStringData == -1LL )
    {
      if ( cchText )
      {
        do
          ++cchStringData;
        while ( cchText[cchStringData] );
      }
      else
      {
        cchStringData = 0LL;
      }
      pcmrd->spszText._cchStringData = cchStringData;
    }
    v23 = *cchText;
    v24 = cchText;
    dwTextFlags = 0;
    while ( v23 && v23 != 9 )
    {
      ++v24;
      ++dwTextFlags;
      v23 = *v24;
    }
    hdc = autoHDC.handle_;
    h = SelectObject(autoHDC.handle_, v19);
    p_xDpi = &pcmrd->xDpi;
    if ( dwTextFlags )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                hwnd,
                pcmrd->scaletype,
                &pcmrd->xDpi,
                v46,
                autoHDC.handle_,
                offset,
                popupItemState,
                cchText,
                dwTextFlags,
                pRect,
                &rcTextZeroOffset,
                &dttOpts);
      p_xDpi = &pcmrd->xDpi;
    }
    if ( Error >= 0 )
    {
      if ( dwTextFlags >= cchStringData - 1 )
        goto LABEL_37;
      v27 = cchStringData - dwTextFlags;
      v28 = p_xDpi;
      scaletype = pcmrd->scaletype;
      v30 = &cchText[dwTextFlags + 1];
      v31 = v46;
      v32 = v27 - 1;
      rcLayoutUsed = 0LL;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                hwnd,
                scaletype,
                v28,
                v46,
                autoHDC.handle_,
                offset,
                popupItemState,
                v30,
                v32,
                pRect,
                &dttOpts,
                &rcTextZeroOffset,
                &rcLayoutUsed);
      if ( Error >= 0 )
      {
        v33 = pcmrd->scaletype;
        rcTextZeroOffset.left = rcTextZeroOffset.right + rcLayoutUsed.left - rcLayoutUsed.right;
        Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                  hwnd,
                  v33,
                  &pcmrd->xDpi,
                  v31,
                  autoHDC.handle_,
                  offseta,
                  popupItemState,
                  v30,
                  v32,
                  pRect,
                  &rcTextZeroOffset,
                  &dttOpts);
LABEL_37:
        if ( Error >= 0 )
        {
          if ( GdiAlphaBlend(
                 v48->hDC,
                 xoriginDest,
                 yoriginDest,
                 wSrc,
                 v41 - yoriginDest,
                 autoHDC.handle_,
                 0,
                 0,
                 wSrc,
                 v41 - yoriginDest,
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
    SelectObject(hdc, h);
    DeleteObject(v19);
LABEL_43:
    SelectObject(v52, v51);
    v14 = autoHbmpNew.handle_;
    goto LABEL_44;
  }
  Error = -2147024882;
LABEL_44:
  autoHbmpNew.__vftable = (Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v14
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&autoHbmpNew) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::WRL::Details::RaiseException(LastError, v35);
    __debugbreak();
  }
LABEL_49:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(&autoHDC);
  return (unsigned int)Error;
}
