/*
 * XREFs of ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180129740
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005AC78 (-SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$basic_string@GU-$char.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x1800AFE58 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ??$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x1801278E4 (--$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z.c)
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18012957C (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 *     ?_findByDisplayName@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@IEBAPEBUSChoice@123@PEAUHSTRING__@@@Z @ 0x1801297E8 (-_findByDisplayName@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@Speec.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::SetValue(
        SystemSettings::Speech::CTextToSpeechVoiceSetting *this,
        HSTRING a2)
{
  __int64 v4; // rax
  unsigned __int16 *RawBuffer; // rax
  void **v7; // rax
  __int64 v8; // rcx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+68h] [rbp+20h] BYREF

  v11 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SetValue();
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  SpeechPlatformSettingsTelemetry::TextToSpeechVoice<unsigned short const *,long const &>(
    &StringRawBuffer,
    (__int64)&v11);
  v4 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::_findByDisplayName(
         this,
         a2);
  if ( v4 )
  {
    RawBuffer = (unsigned __int16 *)Microsoft::WRL::Wrappers::HString::GetRawBuffer((HSTRING *)(v4 + 16), 0LL);
    v7 = (void **)std::wstring::wstring(v9, RawBuffer);
    SystemSettings::Speech::AddVoicesSingleton::SetDefaultVoiceLanguage(v8, v7);
    return v11;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      400LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
