/*
 * XREFs of ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1803CBF48
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803CB86C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RegGetContentDeliveryManagerDWORDWithDefault(const wchar_t *pszKeyName, unsigned int dwDefaultValue)
{
  LSTATUS ValueW; // eax
  unsigned int v3; // ecx
  const wchar_t *dwValue; // [rsp+50h] [rbp+8h] OVERLAPPED BYREF
  unsigned int cbData; // [rsp+58h] [rbp+10h] BYREF

  dwValue = pszKeyName;
  cbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             CreativeFramework::ContentDeliveryManagerSettings::c_regKeyContentDeliveryManagerSettings,
             CreativeFramework::ContentDeliveryManagerSettings::c_regValueSoftLandingEnabled,
             0x18u,
             0LL,
             &dwValue,
             &cbData);
  v3 = 1;
  if ( !ValueW )
    return (unsigned int)dwValue;
  return v3;
}
