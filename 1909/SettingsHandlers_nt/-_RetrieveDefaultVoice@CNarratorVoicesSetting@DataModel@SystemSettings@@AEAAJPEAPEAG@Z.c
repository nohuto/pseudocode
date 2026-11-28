/*
 * XREFs of ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800E75A8
 * Callers:
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800E6F34 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x180041644 (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E5D8C (--1-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$alloc.c)
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800E7804 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned __int16 **a2)
{
  unsigned int UserDefaultUILanguage; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  int NlsForm; // eax
  unsigned int v9; // ebx
  _RTL_CRITICAL_SECTION *CachedVoices; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v12; // rcx
  int DefaultVoiceInternal; // ebx
  const char *v14; // r9
  __m256i v15; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v17; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  UserDefaultUILanguage = dword_1803758EC;
  if ( !dword_1803758EC )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    dword_1803758EC = UserDefaultUILanguage;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = Bcp47FromLcid(UserDefaultUILanguage, &string);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    WindowsDeleteString(0LL);
    v17 = 0LL;
    NlsForm = Bcp47GetNlsForm(string, &v17);
    v9 = NlsForm;
    if ( NlsForm >= 0 )
    {
      try
      {
        CachedVoices = SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices(
                         (__int64)this + 304,
                         (_RTL_CRITICAL_SECTION *)&v15);
        StringRawBuffer = WindowsGetStringRawBuffer(v17, 0LL);
        DefaultVoiceInternal = SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
                                 v12,
                                 CachedVoices,
                                 StringRawBuffer,
                                 a2,
                                 -2LL);
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::~vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>((__int64)&v15);
        if ( DefaultVoiceInternal >= 0 )
        {
          WindowsDeleteString(v17);
          v17 = 0LL;
          WindowsDeleteString(string);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            503LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)DefaultVoiceInternal);
          WindowsDeleteString(v17);
          v17 = 0LL;
          WindowsDeleteString(string);
          result = (unsigned int)DefaultVoiceInternal;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x1FA,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                               v14);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        501LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)NlsForm);
      WindowsDeleteString(v17);
      v17 = 0LL;
      WindowsDeleteString(string);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      498LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v5);
    WindowsDeleteString(string);
    return v6;
  }
  return result;
}
