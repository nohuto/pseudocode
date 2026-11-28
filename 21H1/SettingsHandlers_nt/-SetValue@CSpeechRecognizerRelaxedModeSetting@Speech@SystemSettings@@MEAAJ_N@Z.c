/*
 * XREFs of ?SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x1800CC320
 * Callers:
 *     <none>
 * Callees:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1800C8E10 (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x1800CE73C (--$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ.c)
 */

__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::SetValue(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this,
        char a2)
{
  PWSTR v3; // rax
  LSTATUS v4; // eax
  const unsigned __int16 *v5; // rdx
  signed int v6; // ebx
  LSTATUS v7; // eax
  char v9; // [rsp+68h] [rbp+10h] BYREF
  BOOL Data; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  v9 = a2;
  v3 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  hKey = 0LL;
  v4 = RegCreateKeyExW(HKEY_CURRENT_USER, v3 + 1, 0, 0LL, 0, 0x102u, 0LL, &hKey, 0LL);
  v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v6 = v4;
  if ( v6 >= 0 )
  {
    v6 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer",
           v5);
    if ( v6 >= 0 )
    {
      Data = a2 != 0;
      v7 = RegSetValueExW(hKey, L"UseRelaxedRecognition", 0, 4u, (const BYTE *)&Data, 4u);
      v6 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 <= 0 )
        v6 = v7;
    }
  }
  RegCloseKey(hKey);
  Data = v6;
  SpeechPlatformSettingsTelemetry::SpeechRecognizerUseRelaxedRecognition<bool &,long &>(&v9, &Data);
  return (unsigned int)v6;
}
