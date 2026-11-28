/*
 * XREFs of ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ @ 0x1800BDAAC
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800BDB40 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall BrowserReplacementVariant::Private::IsBrowserReplacementActivated()
{
  bool v0; // bl
  HKEY__ *client_state_key; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          BrowserReplacementInternal::client_state_key_name,
          0,
          0x20219u,
          &client_state_key) )
  {
    v0 = RegGetValueW(
           client_state_key,
           0LL,
           BrowserReplacementInternal::browser_replacement_value_name,
           0xFFFFu,
           0LL,
           0LL,
           0LL) == 0;
    RegCloseKey(client_state_key);
  }
  return v0;
}
