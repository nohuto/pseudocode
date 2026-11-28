/*
 * XREFs of ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z @ 0x1800CA1AC
 * Callers:
 *     ?OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ @ 0x1800C93A0 (-OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
        SpeechPlatform::Settings *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  LSTATUS ValueW; // eax
  signed int v7; // ecx
  int v8; // edi
  PWSTR v9; // rax
  LSTATUS v10; // eax
  int pvData; // [rsp+60h] [rbp+18h] BYREF
  bool *pcbData; // [rsp+68h] [rbp+20h] BYREF

  pcbData = a4;
  if ( !a3 )
    return 2147500035LL;
  *(_BYTE *)a3 = 0;
  LODWORD(pcbData) = 4;
  ValueW = RegGetValueW((HKEY)this, a2, L"AcceptedPrivacyPolicy", 0x10010u, 0LL, &pvData, (LPDWORD)&pcbData);
  v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v7 = ValueW;
  if ( v7 >= 0 )
  {
    v8 = pvData;
LABEL_12:
    *(_BYTE *)a3 = v8 != 0;
    return (unsigned int)v7;
  }
  if ( v7 == -2147024894 )
  {
    v9 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92);
    LODWORD(pcbData) = 4;
    v10 = RegGetValueW(HKEY_LOCAL_MACHINE, v9 + 1, L"AcceptedPrivacyPolicy", 0x10010u, 0LL, &pvData, (LPDWORD)&pcbData);
    v7 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 <= 0 )
      v7 = v10;
    if ( v7 < 0 )
    {
      if ( v7 == -2147024894 )
      {
        *(_BYTE *)a3 = 0;
        return 0;
      }
      return (unsigned int)v7;
    }
    v8 = pvData;
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
