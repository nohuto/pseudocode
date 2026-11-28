/*
 * XREFs of ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ @ 0x18003C73C
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18003C420 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CQuietHoursManager::_ReadRegistryValues(CQuietHoursManager *this)
{
  bool v2; // bl
  bool v3; // al
  unsigned __int16 v4; // ax
  HKEY__ *v5; // rcx
  unsigned int cbData; // [rsp+68h] [rbp+28h] BYREF
  unsigned int dwValue; // [rsp+70h] [rbp+30h] BYREF
  HKEY__ *hKey; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  if ( RegOpenKeyExW(HKEY_CURRENT_USER, c_QuietHoursPolicyRegPath, 0, 0x20019u, &hKey) )
  {
    this->_fPolicyControlled = 0;
    if ( RegOpenKeyExW(HKEY_CURRENT_USER, c_QuietHoursRegPath, 0, 0x20019u, &hKey) )
      return;
  }
  else
  {
    this->_fPolicyControlled = 1;
  }
  cbData = 4;
  if ( RegGetValueW(hKey, 0LL, c_QuietHoursEnableValueName, 0x10u, 0LL, &dwValue, &cbData) || (v3 = 0, dwValue) )
    v3 = 1;
  this->_fQuietHoursEnabled = v3;
  cbData = 4;
  if ( RegGetValueW(hKey, 0LL, c_QuietHoursEntryTimeValueName, 0x10u, 0LL, &dwValue, &cbData) || dwValue >= 0x5A0 )
    this->_usMinutesAfterMidnightQuietHoursBegins = 0;
  else
    this->_usMinutesAfterMidnightQuietHoursBegins = dwValue;
  cbData = 4;
  if ( RegGetValueW(hKey, 0LL, c_QuietHoursExitTimeValueName, 0x10u, 0LL, &dwValue, &cbData)
    || (v4 = dwValue, dwValue >= 0x5A0) )
  {
    v4 = 360;
  }
  v5 = hKey;
  this->_usMinutesAfterMidnightQuietHoursEnds = v4;
  cbData = 4;
  if ( RegGetValueW(v5, 0LL, c_QuietHoursAllowCallsValueName, 0x10u, 0LL, &dwValue, &cbData) || dwValue )
    v2 = 1;
  this->_fAllowVoipCalls = v2;
  CloseHandle(hKey);
}
