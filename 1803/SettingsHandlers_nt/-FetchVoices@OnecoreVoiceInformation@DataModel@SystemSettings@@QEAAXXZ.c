/*
 * XREFs of ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ @ 0x18002D9C0
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800BEC30 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002CDFC (--4-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$alloc.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x18002DAA4 (SystemSettings--DataModel--_anonymous_namespace_--FilterValidOnecoreVoiceInfo.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x1800C0D14 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices(__int64 **this)
{
  int valid; // eax
  __int128 v3; // [rsp+28h] [rbp-20h] BYREF
  __int64 v4; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v6; // [rsp+50h] [rbp+8h] BYREF
  char v7; // [rsp+58h] [rbp+10h] BYREF

  if ( !_InterlockedExchange((volatile __int32 *)this, 1) )
  {
    v3 = 0LL;
    v4 = 0LL;
    Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 1, &v6);
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::operator=(
      (__int64 **)&v3,
      this + 6);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v6);
    valid = SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo(&v3);
    if ( valid < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        152LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)valid);
    Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 1, &v7);
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::operator=(
      this + 6,
      (__int64 **)&v3);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v7);
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(&v3);
  }
}
