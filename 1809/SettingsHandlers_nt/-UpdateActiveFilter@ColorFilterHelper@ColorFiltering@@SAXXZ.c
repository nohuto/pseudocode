/*
 * XREFs of ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1800788A8
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180226F24 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180077C9C (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x180077D04 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x180078C64 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180090E00 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180091D1C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Provider@AccessibilitySettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800BB91C (-Provider@AccessibilitySettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x180223144 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 */

void ColorFiltering::ColorFilterHelper::UpdateActiveFilter(void)
{
  int v0; // eax
  __int128 v1; // xmm0
  __int128 v2; // xmm1
  const struct _MAGN_COLOR_TRANSFORM *v3; // rdx
  const struct _MAGN_COLOR_TRANSFORM *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  unsigned int v7; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v8[3]; // [rsp+38h] [rbp-71h] BYREF
  __int128 v9; // [rsp+50h] [rbp-59h] BYREF
  __int128 v10; // [rsp+60h] [rbp-49h]
  __int128 v11; // [rsp+70h] [rbp-39h]
  __int128 v12; // [rsp+80h] [rbp-29h]
  __int128 v13; // [rsp+90h] [rbp-19h]
  __int128 v14; // [rsp+A0h] [rbp-9h]
  int v15; // [rsp+B0h] [rbp+7h]
  _QWORD pData[5]; // [rsp+C0h] [rbp+17h] BYREF
  int v17; // [rsp+E8h] [rbp+3Fh]
  int v18; // [rsp+ECh] [rbp+43h]

  v7 = -1;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    memset(pData, 0, 24);
    if ( !(unsigned int)ATL::CRegKey::Open(
                          (ATL::CRegKey *)pData,
                          HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                          1u)
      && (unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)pData, L"FilterType", &v7) )
    {
      memset(v8, 0, sizeof(v8));
      if ( !(unsigned int)ATL::CRegKey::Open(
                            (ATL::CRegKey *)v8,
                            HKEY_CURRENT_USER,
                            L"Software\\Microsoft\\ColorFiltering",
                            1u) )
      {
        if ( (unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v8, L"FilterType", &v7) )
          v7 = 0;
        else
          ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v7);
      }
      ATL::CRegKey::Close((ATL::CRegKey *)v8);
    }
    ATL::CRegKey::Close((ATL::CRegKey *)pData);
  }
  switch ( v7 )
  {
    case 0u:
      v0 = 1065353216;
      v9 = ColorFiltering::Filters::Greyscale;
      v10 = xmmword_180336460;
      v11 = xmmword_180336470;
      v1 = xmmword_180336490;
      v12 = xmmword_180336480;
      v2 = xmmword_1803364A0;
      goto LABEL_24;
    case 1u:
      v0 = 1065353216;
      v9 = ColorFiltering::Filters::InvertFilter;
      v10 = xmmword_1803364D0;
      v11 = xmmword_1803364E0;
      v1 = xmmword_180336500;
      v12 = xmmword_1803364F0;
      v2 = xmmword_180336510;
      goto LABEL_24;
    case 2u:
      v0 = 1065353216;
      v9 = ColorFiltering::Filters::GreyscaleInvert;
      v10 = xmmword_180336540;
      v11 = xmmword_180336550;
      v1 = xmmword_180336570;
      v12 = xmmword_180336560;
      v2 = xmmword_180336580;
      goto LABEL_24;
    case 3u:
      v3 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::DeuteranopiaGain;
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::DeuteranopiaAppearance;
      goto LABEL_20;
    case 4u:
      v3 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::ProtanopiaGain;
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::ProtanopiaAppearance;
      goto LABEL_20;
    case 5u:
      v3 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::TritanopiaGain;
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::TritanopiaAppearance;
LABEL_20:
      ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(v4, v3, (struct _MAGN_COLOR_TRANSFORM *)&v9);
      goto LABEL_25;
  }
  v0 = dword_1803DED90;
  v9 = ColorFiltering::Filters::PassthroughFilter;
  v10 = xmmword_1803DED40;
  v11 = xmmword_1803DED50;
  v1 = xmmword_1803DED70;
  v12 = xmmword_1803DED60;
  v2 = xmmword_1803DED80;
LABEL_24:
  v15 = v0;
  v14 = v2;
  v13 = v1;
LABEL_25:
  SetDesktopColorTransform(&v9);
  v5 = AccessibilitySettingsTraceLogging::Provider();
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( TlgKeywordOn(v5, 0x400000000000uLL) )
    {
      v18 = 0;
      pData[4] = &v7;
      v17 = 4;
      TlgWrite(v6, &unk_1803487CA, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
