/*
 * XREFs of ?_IsHandWritingPersonalizationGroupPolicyConfigured@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@CA_NPEAUHKEY__@@@Z @ 0x18010B500
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x18010B424 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::_IsHandWritingPersonalizationGroupPolicyConfigured(
        HKEY a1)
{
  bool v1; // bl
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+18h] BYREF
  DWORD Type; // [rsp+60h] [rbp+20h] BYREF
  int Data; // [rsp+68h] [rbp+28h] BYREF

  v1 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(a1, L"Software\\Policies\\Microsoft\\InputPersonalization", 0, 0x20119u, &hKey) )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"RestrictImplicitTextCollection", 0LL, &Type, (LPBYTE)&Data, &cbData)
      && Type == 4
      && Data )
    {
      v1 = 1;
    }
    else
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"RestrictImplicitInkCollection", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 )
        v1 = Data != 0;
    }
    RegCloseKey(hKey);
  }
  return v1;
}
