/*
 * XREFs of ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x180073C88
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180224354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180073098 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x1800730F8 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x18007401C (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18008BE4C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18008CBD8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x180220738 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 */

void ColorFiltering::ColorFilterHelper::UpdateActiveFilter(void)
{
  int v0; // eax
  __int128 v1; // xmm0
  __int128 v2; // xmm1
  const struct _MAGN_COLOR_TRANSFORM *v3; // rdx
  const struct _MAGN_COLOR_TRANSFORM *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  unsigned int v6; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-75h] BYREF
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

  v6 = -1;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    memset(pData, 0, 24);
    if ( !(unsigned int)ATL::CRegKey::Open(
                          (ATL::CRegKey *)pData,
                          HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                          1u)
      && (unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)pData, L"FilterType", &v6) )
    {
      memset(v8, 0, sizeof(v8));
      if ( !(unsigned int)ATL::CRegKey::Open(
                            (ATL::CRegKey *)v8,
                            HKEY_CURRENT_USER,
                            L"Software\\Microsoft\\ColorFiltering",
                            1u) )
      {
        if ( (unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v8, L"FilterType", &v6) )
          v6 = 0;
        else
          ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v6);
      }
      ATL::CRegKey::Close((ATL::CRegKey *)v8);
    }
    ATL::CRegKey::Close((ATL::CRegKey *)pData);
  }
  switch ( v6 )
  {
    case 0u:
      v0 = 1065353216;
      v9 = ColorFiltering::Filters::Greyscale;
      v10 = xmmword_180334CD0;
      v11 = xmmword_180334CE0;
      v1 = xmmword_180334D00;
      v12 = xmmword_180334CF0;
      v2 = xmmword_180334D10;
      goto LABEL_24;
    case 1u:
      v0 = 1065353216;
      v9 = ColorFiltering::Filters::InvertFilter;
      v10 = xmmword_180334DB0;
      v11 = xmmword_180334DC0;
      v1 = xmmword_180334DE0;
      v12 = xmmword_180334DD0;
      v2 = xmmword_180334DF0;
      goto LABEL_24;
    case 2u:
      v0 = 1065353216;
      v9 = ColorFiltering::Filters::GreyscaleInvert;
      v10 = xmmword_180334D40;
      v11 = xmmword_180334D50;
      v1 = xmmword_180334D70;
      v12 = xmmword_180334D60;
      v2 = xmmword_180334D80;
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
  v0 = dword_180461B60;
  v9 = ColorFiltering::Filters::PassthroughFilter;
  v10 = xmmword_180461B10;
  v11 = xmmword_180461B20;
  v1 = xmmword_180461B40;
  v12 = xmmword_180461B30;
  v2 = xmmword_180461B50;
LABEL_24:
  v15 = v0;
  v14 = v2;
  v13 = v1;
LABEL_25:
  SetDesktopColorTransform(&v9);
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v18 = 0;
      v7 = v6;
      pData[4] = &v7;
      v17 = 4;
      TlgWrite(v5, &unk_1803A86B1, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
