/*
 * XREFs of ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1800E7A2C
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800E7A80 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803F6490 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegGetSoftLandingDWORDWithDefault(const wchar_t *pszKeyName, unsigned int dwDefaultValue)
{
  unsigned int cbData; // [rsp+60h] [rbp+18h] BYREF
  unsigned int dwValue; // [rsp+68h] [rbp+20h] BYREF

  cbData = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          pszKeyName,
          0x18u,
          0LL,
          &dwValue,
          &cbData) )
    return dwValue;
  return dwDefaultValue;
}
