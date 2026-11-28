/*
 * XREFs of ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ @ 0x1800E9DAC
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800E9E54 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation_31844672@@@wil@@SA_NXZ @ 0x1800EA5F4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanD.c)
 */

char __fastcall BrowserReplacementVariant::Private::IsBrowserReplacementActivated(
        BrowserReplacementVariant::Private *this)
{
  bool v1; // bl
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation_31844672>::__private_IsEnabled(this) )
    return 1;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\EdgeUpdate\\ClientState\\{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}",
          0,
          0x20219u,
          &hkey) )
  {
    v1 = RegGetValueW(hkey, 0LL, L"BrowserReplacement", 0xFFFFu, 0LL, 0LL, 0LL) == 0;
    RegCloseKey(hkey);
  }
  return v1;
}
