/*
 * XREFs of ??1?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@UEAA@XZ @ 0x1800FD63C
 * Callers:
 *     ??_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800FD880 (--_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::~CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>(
        __int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  HSTRING *v4; // rsi

  WindowsDeleteString(*(HSTRING *)(a1 + 240));
  *(_QWORD *)(a1 + 240) = 0LL;
  v2 = *(_QWORD **)(a1 + 208);
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 216); ++i )
    {
      v2 = *(_QWORD **)(a1 + 208);
      v4 = (HSTRING *)v2[i];
      if ( v4 )
      {
        WindowsDeleteString(v4[1]);
        v4[1] = 0LL;
        WindowsDeleteString(*v4);
        *v4 = 0LL;
        operator delete(v4);
        v2 = *(_QWORD **)(a1 + 208);
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(a1);
}
