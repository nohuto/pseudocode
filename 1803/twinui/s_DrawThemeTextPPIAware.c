/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x1803B91EC
 * Callers:
 *     s_OnDrawItem @ 0x1803B97E4 (s_OnDrawItem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x180176F58 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180176F88 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180177B60 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1803BA80C (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1803BA95C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int *a6)
{
  HDC v8; // rdx
  HDC v9; // rbx
  signed int Error; // edi
  LONG v11; // eax
  HBITMAP v12; // rcx
  HBITMAP v13; // r8
  char v14; // dl
  HGDIOBJ v15; // rax
  __m128i v16; // xmm0
  int v17; // r8d
  int v18; // edx
  int v19; // r8d
  int v20; // eax
  HFONT v21; // rbx
  __int64 v22; // rsi
  __int16 *v23; // r12
  __int16 v24; // ax
  __int16 *v25; // rcx
  unsigned int v26; // r14d
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  HTHEME v30; // r12
  __int64 v31; // rdx
  int LastError; // eax
  char v34[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  HTHEME v37; // [rsp+90h] [rbp-70h]
  void **v38; // [rsp+98h] [rbp-68h] BYREF
  HBITMAP v39; // [rsp+A0h] [rbp-60h]
  int *v40; // [rsp+A8h] [rbp-58h]
  __int64 v41; // [rsp+B0h] [rbp-50h]
  HGDIOBJ h; // [rsp+B8h] [rbp-48h]
  HDC v43; // [rsp+C0h] [rbp-40h]
  HGDIOBJ v44; // [rsp+C8h] [rbp-38h]
  HDC v45; // [rsp+D0h] [rbp-30h]
  __int128 v46; // [rsp+D8h] [rbp-28h]
  void *ppvBits; // [rsp+E8h] [rbp-18h] BYREF
  int v48; // [rsp+F0h] [rbp-10h]
  int v49[19]; // [rsp+F4h] [rbp-Ch] BYREF
  __m128i v50; // [rsp+140h] [rbp+40h]
  BITMAPINFO pbmi; // [rsp+150h] [rbp+50h] BYREF
  LOGFONTW pFont; // [rsp+180h] [rbp+80h] BYREF
  _DWORD pvParam[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  LOGFONTW v54; // [rsp+2C0h] [rbp+1C0h]

  v8 = *(HDC *)(a4 + 32);
  v37 = hTheme;
  v40 = a6;
  v41 = a4;
  v36 = a3;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v34, v8);
  v9 = hdc;
  if ( !hdc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_48;
    v9 = hdc;
  }
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biWidth = a6[2] - *a6;
  v11 = a6[1] - a6[3];
  pbmi.bmiHeader.biSize = 44;
  pbmi.bmiHeader.biHeight = v11;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v12 = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
  v38 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  v39 = v12;
  if ( v12 )
  {
    v13 = v12;
    v14 = 1;
  }
  else
  {
    v13 = 0LL;
    v14 = 0;
  }
  Error = v14 == 0 ? 0x8007000E : 0;
  if ( v14 )
  {
    v45 = hdc;
    v15 = SelectObject(hdc, v13);
    v17 = a6[1];
    v18 = -*a6;
    v50 = *(__m128i *)a6;
    v16 = v50;
    v50.m128i_i32[2] += v18;
    v19 = -v17;
    v50.m128i_i32[3] += v19;
    v50.m128i_i32[1] += v19;
    v44 = v15;
    v50.m128i_i32[0] = v18 + _mm_cvtsi128_si32(v16);
    memset_0(pvParam, 0, 0x1F8uLL);
    pvParam[0] = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_42;
    }
    v48 = 72;
    memset_0(v49, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &pFont) < 0 )
    {
      pFont = v54;
      v20 = v49[0];
    }
    else
    {
      v20 = v49[0] | 0x40;
      v49[0] |= 0x40u;
      if ( v54.lfHeight <= 0 )
      {
        if ( v54.lfHeight >= pFont.lfHeight )
          goto LABEL_17;
      }
      else if ( v54.lfHeight <= pFont.lfHeight )
      {
        goto LABEL_17;
      }
      pFont.lfHeight = v54.lfHeight;
    }
LABEL_17:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v49[0] = v20 | 0x40;
    }
    v21 = CreateFontIndirectW(&pFont);
    if ( !v21 )
    {
      Error = -2147467259;
      goto LABEL_42;
    }
    Error = 0;
    v22 = *(_QWORD *)(a5 + 8);
    v23 = *(__int16 **)a5;
    if ( v22 == -1 )
    {
      if ( v23 )
      {
        do
          ++v22;
        while ( v23[v22] );
      }
      else
      {
        v22 = 0LL;
      }
      *(_QWORD *)(a5 + 8) = v22;
    }
    v24 = *v23;
    v25 = v23;
    v26 = 0;
    while ( v24 && v24 != 9 )
    {
      ++v25;
      ++v26;
      v24 = *v25;
    }
    v43 = hdc;
    h = SelectObject(hdc, v21);
    v27 = a5 + 64;
    if ( v26 )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v36, *(unsigned int *)(a5 + 60), a5 + 64, v37, hdc);
      v27 = a5 + 64;
    }
    if ( Error >= 0 )
    {
      if ( v26 >= (unsigned __int64)(v22 - 1) )
        goto LABEL_36;
      v28 = v27;
      v29 = *(unsigned int *)(a5 + 60);
      v30 = v37;
      v46 = 0LL;
      Error = DPIToPPIHelpers::GetThemeTextExtentPPI(v36, v29, v28, v37, hdc);
      if ( Error >= 0 )
      {
        v31 = *(unsigned int *)(a5 + 60);
        v50.m128i_i32[0] = v50.m128i_i32[2] + v46 - DWORD2(v46);
        Error = DPIToPPIHelpers::DrawThemeTextExPPI(v36, v31, a5 + 64, v30, hdc);
LABEL_36:
        if ( Error >= 0 )
        {
          if ( GdiAlphaBlend(
                 *(HDC *)(v41 + 32),
                 *v40,
                 v40[1],
                 v40[2] - *v40,
                 v40[3] - v40[1],
                 hdc,
                 0,
                 0,
                 v40[2] - *v40,
                 v40[3] - v40[1],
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
    SelectObject(v43, h);
    DeleteObject(v21);
LABEL_42:
    SelectObject(v45, v44);
    v12 = v39;
  }
  v38 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v12
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v38) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    __debugbreak();
  }
LABEL_48:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v34);
  return (unsigned int)Error;
}
