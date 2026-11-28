/*
 * XREFs of ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CF95C
 * Callers:
 *     ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CCFB0 (-SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1800CA2F0 (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SetValue(
        __int64 a1,
        HSTRING a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v6; // rcx
  signed int v7; // ebx
  __int64 v8; // rdx
  HSTRING v10; // rsi
  PWSTR v11; // rax
  LSTATUS v12; // eax
  const unsigned __int16 *v13; // rdx
  HKEY v14; // rdi
  const BYTE *lpData; // rax
  LSTATUS v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  INT32 result; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v3 = 0LL;
  if ( v2 )
  {
    while ( WindowsCompareStringOrdinal(**(HSTRING **)(*(_QWORD *)(a1 + 208) + 8 * v3), a2, &result) < 0 || result )
    {
      if ( ++v3 >= v2 )
        goto LABEL_5;
    }
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * v3);
  }
  else
  {
LABEL_5:
    v6 = 0LL;
  }
  if ( !v6 )
  {
    v7 = -2147024809;
    v8 = 65LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v10 = *(HSTRING *)(v6 + 8);
  v11 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  hKey = 0LL;
  v12 = RegCreateKeyExW(HKEY_CURRENT_USER, v11 + 1, 0, 0LL, 0, 0x102u, 0LL, &hKey, 0LL);
  v7 = (unsigned __int16)v12 | 0x80070000;
  if ( v12 <= 0 )
    v7 = v12;
  if ( v7 >= 0 )
  {
    v7 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer",
           v13);
    if ( v7 >= 0 )
    {
      v14 = hKey;
      lpData = (const BYTE *)WindowsGetStringRawBuffer(v10, (UINT32 *)&result);
      v7 = -2147467259;
      if ( lpData )
      {
        v16 = RegSetValueExW(v14, L"RecognizedLanguage", 0, 1u, lpData, 2 * result + 2);
        v7 = (unsigned __int16)v16 | 0x80070000;
        if ( v16 <= 0 )
          v7 = v16;
      }
    }
  }
  RegCloseKey(hKey);
  if ( v7 < 0 )
  {
    v8 = 66LL;
    goto LABEL_8;
  }
  return 0LL;
}
