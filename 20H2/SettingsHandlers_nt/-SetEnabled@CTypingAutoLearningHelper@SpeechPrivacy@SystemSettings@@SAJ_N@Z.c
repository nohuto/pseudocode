/*
 * XREFs of ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800C8E70
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800C90F8 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::SetEnabled(unsigned __int8 a1)
{
  int v1; // edi
  LSTATUS v2; // eax
  signed int v3; // ebx
  LSTATUS v4; // eax
  LSTATUS v5; // eax
  int Data; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  v1 = a1;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\InputPersonalization",
         0,
         0LL,
         0,
         0x20106u,
         0LL,
         &hKey,
         0LL);
  if ( v2 )
  {
    v3 = (unsigned __int16)v2 | 0x80070000;
    if ( v2 <= 0 )
      return (unsigned int)v2;
  }
  else
  {
    v3 = 0;
    Data = v1 ^ 1;
    v4 = RegSetValueExW(hKey, L"RestrictImplicitTextCollection", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v4 )
    {
      v3 = (unsigned __int16)v4 | 0x80070000;
      if ( v4 <= 0 )
        v3 = v4;
    }
    if ( v3 >= 0 )
    {
      v3 = 0;
      Data = v1 ^ 1;
      v5 = RegSetValueExW(hKey, L"RestrictImplicitInkCollection", 0, 4u, (const BYTE *)&Data, 4u);
      if ( v5 )
      {
        v3 = (unsigned __int16)v5 | 0x80070000;
        if ( v5 <= 0 )
          v3 = v5;
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
