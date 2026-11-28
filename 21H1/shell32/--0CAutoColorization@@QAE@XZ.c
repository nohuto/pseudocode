/*
 * XREFs of ??0CAutoColorization@@QAE@XZ @ 0x69914E13
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z @ 0x6995C994 (-Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SG_NXZ @ 0x699166F8 (-s_AutoColorEnabled@CAutoColorization@@SG_NXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

CAutoColorization *__thiscall CAutoColorization::CAutoColorization(_DWORD *pvData)
{
  char v2; // bl
  int v4; // [esp+0h] [ebp-24h]
  LOGFONTW *v5; // [esp+4h] [ebp-20h]
  int *v6; // [esp+8h] [ebp-1Ch]
  HKEY v7; // [esp+8h] [ebp-1Ch]
  char v8; // [esp+Bh] [ebp-19h]
  HKEY phkResult; // [esp+Ch] [ebp-18h] BYREF
  unsigned int *v10; // [esp+10h] [ebp-14h] BYREF
  int hTheme; // [esp+18h] [ebp-Ch] BYREF

  v2 = 0;
  *pvData = 0;
  pvData[1] = 0;
  *((_WORD *)pvData + 8) = 0;
  pvData[2] = 0;
  pvData[3] = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &phkResult) )
  {
    CAutoColorization::s_dHueLow = 0.0;
    CAutoColorization::s_dHueHigh = 360.0;
    CAutoColorization::s_dSaturationLow = 0.5;
    CAutoColorization::s_dSaturationHigh = 0.7;
    CAutoColorization::s_dBrightnessLow = 0.7;
    CAutoColorization::s_uWidth = 256;
    CAutoColorization::s_uHeight = 256;
    CAutoColorization::s_dBrightnessHigh = 1.0;
    pvData[1] = -989855745;
    CAutoColorization::s_uBuckets = 4;
    CAutoColorization::s_uGrayThreshold = 48;
    CAutoColorization::s_uPercentThreshold = 1;
    CAutoColorization::s_uAlphaLow = 125;
    CAutoColorization::s_uAlphaHigh = 175;
    GetDefaultColorPreference(&hTheme, v4, v5);
    GetUserColorPreference(&v10, 0, v6);
    CAutoColorization::s_AutoColorEnabled();
    if ( !CAutoColorization::s_AutoColorEnabled()
      || SHRegGetDWORD((HKEY)&stru_69898A10, pvData, (const unsigned __int16 *)phkResult, v10) < 0
      || v8 )
    {
      v2 = 1;
    }
    v7 = phkResult;
    *((_BYTE *)pvData + 16) = v2;
    *((_BYTE *)pvData + 17) = v2 ^ 1;
    RegCloseKey(v7);
  }
  return (CAutoColorization *)pvData;
}
