/*
 * XREFs of ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x18008BAE4
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801F8A74 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??$ColorFilter@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z @ 0x18008AC14 (--$ColorFilter@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z.c)
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x18008AED8 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x18008AF40 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x18008BE50 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800AAB40 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800ABA5C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x1801F5308 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 */

void ColorFiltering::ColorFilterHelper::UpdateActiveFilter(void)
{
  int v0; // eax
  __int128 v1; // xmm0
  __int128 v2; // xmm1
  const struct _MAGN_COLOR_TRANSFORM *v3; // rdx
  const struct _MAGN_COLOR_TRANSFORM *v4; // rcx
  unsigned int v5; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-61h] BYREF
  _QWORD v7[4]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v8; // [rsp+60h] [rbp-29h] BYREF
  __int128 v9; // [rsp+70h] [rbp-19h]
  __int128 v10; // [rsp+80h] [rbp-9h]
  __int128 v11; // [rsp+90h] [rbp+7h]
  __int128 v12; // [rsp+A0h] [rbp+17h]
  __int128 v13; // [rsp+B0h] [rbp+27h]
  int v14; // [rsp+C0h] [rbp+37h]

  v5 = -1;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    memset(v7, 0, 24);
    if ( !(unsigned int)ATL::CRegKey::Open(
                          (ATL::CRegKey *)v7,
                          HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                          1u)
      && (unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v7, L"FilterType", &v5) )
    {
      memset(v6, 0, sizeof(v6));
      if ( !(unsigned int)ATL::CRegKey::Open(
                            (ATL::CRegKey *)v6,
                            HKEY_CURRENT_USER,
                            L"Software\\Microsoft\\ColorFiltering",
                            1u) )
      {
        if ( (unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v6, L"FilterType", &v5) )
          v5 = 0;
        else
          ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v5);
      }
      ATL::CRegKey::Close((ATL::CRegKey *)v6);
    }
    ATL::CRegKey::Close((ATL::CRegKey *)v7);
  }
  switch ( v5 )
  {
    case 0u:
      v0 = 1065353216;
      v8 = ColorFiltering::Filters::Greyscale;
      v9 = xmmword_1802D3A70;
      v10 = xmmword_1802D3A80;
      v1 = xmmword_1802D3AA0;
      v11 = xmmword_1802D3A90;
      v2 = xmmword_1802D3AB0;
      goto LABEL_24;
    case 1u:
      v0 = 1065353216;
      v8 = ColorFiltering::Filters::InvertFilter;
      v9 = xmmword_1802D3AE0;
      v10 = xmmword_1802D3AF0;
      v1 = xmmword_1802D3B10;
      v11 = xmmword_1802D3B00;
      v2 = xmmword_1802D3B20;
      goto LABEL_24;
    case 2u:
      v0 = 1065353216;
      v8 = ColorFiltering::Filters::GreyscaleInvert;
      v9 = xmmword_1802D3B50;
      v10 = xmmword_1802D3B60;
      v1 = xmmword_1802D3B80;
      v11 = xmmword_1802D3B70;
      v2 = xmmword_1802D3B90;
      goto LABEL_24;
    case 3u:
      v3 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::DeuteranopiaGain;
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::DeuteranopiaAppearance;
      break;
    case 4u:
      v3 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::ProtanopiaGain;
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::ProtanopiaAppearance;
      break;
    case 5u:
      v3 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::TritanopiaGain;
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::TritanopiaAppearance;
      break;
    default:
      v0 = dword_180364380;
      v8 = ColorFiltering::Filters::PassthroughFilter;
      v9 = xmmword_180364330;
      v10 = xmmword_180364340;
      v1 = xmmword_180364360;
      v11 = xmmword_180364350;
      v2 = xmmword_180364370;
LABEL_24:
      v14 = v0;
      v13 = v2;
      v12 = v1;
      goto LABEL_25;
  }
  ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(v4, v3, (struct _MAGN_COLOR_TRANSFORM *)&v8);
LABEL_25:
  SetDesktopColorTransform(&v8);
  AccessibilitySettingsTelemetry::ColorFilter<unsigned long &>((__int64)&v5);
}
