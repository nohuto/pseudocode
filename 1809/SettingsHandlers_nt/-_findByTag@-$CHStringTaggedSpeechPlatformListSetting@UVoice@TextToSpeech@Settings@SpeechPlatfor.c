/*
 * XREFs of ?_findByTag@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@IEBAPEBUSChoice@123@PEAUHSTRING__@@@Z @ 0x18010DDA8
 * Callers:
 *     ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18010CED0 (-GetValue@-$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Setting.c)
 *     ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18010D070 (-GetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::_findByTag(
        __int64 a1,
        HSTRING a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  while ( WindowsCompareStringOrdinal(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * v3) + 8LL), a2, &result) < 0
       || result )
  {
    if ( ++v3 >= v2 )
      return 0LL;
  }
  return *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * v3);
}
