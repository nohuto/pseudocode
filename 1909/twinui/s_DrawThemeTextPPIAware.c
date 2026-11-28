/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x180423644
 * Callers:
 *     s_OnDrawItem @ 0x180423C70 (s_OnDrawItem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800CBD00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1801E9BB0 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801E9D94 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1801EB2F0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x180424DEC (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x180424F4C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  HDC v8; // rdx
  HDC v9; // rcx
  signed int Error; // edi
  __int32 v11; // edx
  int v12; // r15d
  int v13; // edi
  HBITMAP v14; // rax
  HGDIOBJ v15; // rax
  __m128i v16; // xmm0
  int v17; // ecx
  int v18; // eax
  HFONT v19; // rbx
  __int64 v20; // rsi
  __int16 *v21; // r12
  __int16 v22; // ax
  __int16 *v23; // rcx
  unsigned int v24; // r14d
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  HTHEME v28; // r12
  __int64 v29; // rdx
  signed int LastError; // eax
  char v32[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int32 v34; // [rsp+88h] [rbp-78h]
  int yoriginDest; // [rsp+8Ch] [rbp-74h]
  int wDest; // [rsp+90h] [rbp-70h]
  int xoriginDest; // [rsp+94h] [rbp-6Ch]
  __int64 v38; // [rsp+98h] [rbp-68h]
  HTHEME v39; // [rsp+A0h] [rbp-60h]
  void **v40; // [rsp+A8h] [rbp-58h] BYREF
  HBITMAP v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  HGDIOBJ h; // [rsp+C0h] [rbp-40h]
  HDC v44; // [rsp+C8h] [rbp-38h]
  HGDIOBJ v45; // [rsp+D0h] [rbp-30h]
  HDC v46; // [rsp+D8h] [rbp-28h]
  __int128 v47; // [rsp+E0h] [rbp-20h]
  void *ppvBits; // [rsp+F0h] [rbp-10h] BYREF
  int v49; // [rsp+100h] [rbp+0h]
  int v50[19]; // [rsp+104h] [rbp+4h] BYREF
  int v51; // [rsp+150h] [rbp+50h]
  int v52; // [rsp+154h] [rbp+54h]
  int v53; // [rsp+158h] [rbp+58h]
  int v54; // [rsp+15Ch] [rbp+5Ch]
  BITMAPINFO pbmi; // [rsp+160h] [rbp+60h] BYREF
  LOGFONTW pFont; // [rsp+190h] [rbp+90h] BYREF
  int pvParam; // [rsp+1F0h] [rbp+F0h] BYREF
  char v58[220]; // [rsp+1F4h] [rbp+F4h] BYREF
  LOGFONTW v59; // [rsp+2D0h] [rbp+1D0h]

  v8 = *(HDC *)(a4 + 32);
  v39 = hTheme;
  v42 = a4;
  v38 = a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v32, v8);
  v9 = hdc;
  if ( !hdc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_46;
    v9 = hdc;
  }
  v11 = a6->m128i_i32[3];
  v12 = a6->m128i_i32[0];
  v13 = a6->m128i_i32[1];
  wDest = a6->m128i_i32[2] - a6->m128i_i32[0];
  pbmi.bmiHeader.biWidth = wDest;
  v34 = v11;
  pbmi.bmiHeader.biHeight = v13 - v11;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biSize = 44;
  xoriginDest = v12;
  yoriginDest = v13;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v14 = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
  v41 = v14;
  v40 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v14 )
  {
    v46 = hdc;
    v15 = SelectObject(hdc, v14);
    v16 = *a6;
    v17 = _mm_cvtsi128_si32(*a6);
    v53 = a6->m128i_i64[1] - v12;
    v54 = v16.m128i_i32[3] - v13;
    v52 = v16.m128i_i32[1] - v13;
    v51 = v17 - v12;
    v45 = v15;
    memset_0(v58, 0, 0x1F4uLL);
    pvParam = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_40;
    }
    v49 = 72;
    memset_0(v50, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &pFont) < 0 )
    {
      pFont = v59;
      v18 = v50[0];
    }
    else
    {
      v18 = v50[0] | 0x40;
      v50[0] |= 0x40u;
      if ( v59.lfHeight <= 0 )
      {
        if ( v59.lfHeight >= pFont.lfHeight )
          goto LABEL_15;
      }
      else if ( v59.lfHeight <= pFont.lfHeight )
      {
        goto LABEL_15;
      }
      pFont.lfHeight = v59.lfHeight;
    }
LABEL_15:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v50[0] = v18 | 0x40;
    }
    v19 = CreateFontIndirectW(&pFont);
    if ( !v19 )
    {
      Error = -2147467259;
      goto LABEL_40;
    }
    Error = 0;
    v20 = *(_QWORD *)(a5 + 8);
    v21 = *(__int16 **)a5;
    if ( v20 == -1 )
    {
      if ( v21 )
      {
        do
          ++v20;
        while ( v21[v20] );
      }
      else
      {
        v20 = 0LL;
      }
      *(_QWORD *)(a5 + 8) = v20;
    }
    v22 = *v21;
    v23 = v21;
    v24 = 0;
    while ( v22 && v22 != 9 )
    {
      ++v23;
      ++v24;
      v22 = *v23;
    }
    v44 = hdc;
    h = SelectObject(hdc, v19);
    v25 = a5 + 64;
    if ( v24 )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v38, *(unsigned int *)(a5 + 60), a5 + 64, v39, hdc);
      v25 = a5 + 64;
    }
    if ( Error >= 0 )
    {
      if ( v24 >= (unsigned __int64)(v20 - 1) )
        goto LABEL_34;
      v26 = v25;
      v27 = *(unsigned int *)(a5 + 60);
      v28 = v39;
      v47 = 0LL;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(v38, v27, v26, v39, hdc);
      if ( Error >= 0 )
      {
        v29 = *(unsigned int *)(a5 + 60);
        v51 = v53 + v47 - DWORD2(v47);
        Error = DPIToPPIHelpers::DrawThemeTextExPPI(v38, v29, a5 + 64, v28, hdc);
LABEL_34:
        if ( Error >= 0 )
        {
          if ( GdiAlphaBlend(
                 *(HDC *)(v42 + 32),
                 xoriginDest,
                 yoriginDest,
                 wDest,
                 v34 - yoriginDest,
                 hdc,
                 0,
                 0,
                 wDest,
                 v34 - yoriginDest,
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
    SelectObject(v44, h);
    DeleteObject(v19);
LABEL_40:
    SelectObject(v46, v45);
    v14 = v41;
    goto LABEL_41;
  }
  Error = -2147024882;
LABEL_41:
  v40 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v14
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v40) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
    __debugbreak();
  }
LABEL_46:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v32);
  return (unsigned int)Error;
}
