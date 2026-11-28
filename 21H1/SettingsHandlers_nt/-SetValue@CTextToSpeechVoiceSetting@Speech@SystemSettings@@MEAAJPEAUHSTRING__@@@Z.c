/*
 * XREFs of ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CC690
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002644 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CE010 (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 *     ?Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800CEE44 (-Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D1A74 (-SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$basic_string@GU-$char.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::SetValue(
        SystemSettings::Speech::CTextToSpeechVoiceSetting *this,
        HSTRING a2)
{
  unsigned int v4; // r15d
  PCWSTR StringRawBuffer; // rbx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rcx
  PCWSTR v14; // rax
  char *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  void *v18[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  INT32 result; // [rsp+80h] [rbp+30h] BYREF
  __int64 v21; // [rsp+90h] [rbp+40h] BYREF

  v4 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SetValue();
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v6 = SpeechPlatformSettingsTraceLogging::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x200000000000LL) == *((_QWORD *)v6 + 3) )
  {
    result = v4;
    v21 = (__int64)StringRawBuffer;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (__int64)v6,
      (unsigned __int8 *)dword_1803260A4,
      v7,
      v8,
      (const WCHAR **)&v21,
      (__int64)&result);
  }
  v9 = *((_QWORD *)this + 27);
  v10 = 0LL;
  v11 = 0LL;
  if ( v9 )
  {
    while ( WindowsCompareStringOrdinal(**(HSTRING **)(*((_QWORD *)this + 26) + 8 * v11), a2, &result) < 0 || result )
    {
      if ( ++v11 >= v9 )
        goto LABEL_9;
    }
    v12 = *(_QWORD *)(*((_QWORD *)this + 26) + 8 * v11);
  }
  else
  {
LABEL_9:
    v12 = 0LL;
  }
  if ( v12 )
  {
    v14 = WindowsGetStringRawBuffer(*(HSTRING *)(v12 + 16), 0LL);
    v18[3] = (void *)7;
    v15 = (char *)v14;
    v18[2] = 0LL;
    LOWORD(v18[0]) = 0;
    if ( *v14 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( *(_WORD *)&v15[2 * v16] );
      v10 = v16;
    }
    std::wstring::assign(v18, v15, v10);
    SystemSettings::Speech::AddVoicesSingleton::SetDefaultVoiceLanguage(v17, v18);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
