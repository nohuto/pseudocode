/*
 * XREFs of ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801140C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010F28C (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x180110CA4 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x180113E48 (-LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@_WU-$c.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18011CB88 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_18011CB88.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::NotifySettingUpdate(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rbx
  int v3; // edi
  __int64 v4; // rcx
  int v5; // eax
  __int64 *v6; // r14
  __int64 *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 **v11; // rdi
  __int64 **v12; // rsi
  __int64 *v13; // r8
  __int64 *v14; // r8
  __int64 v15; // rcx
  Microsoft::Diagnostics::ScenarioManager *v16; // rcx
  int v17; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (char *)this + 504;
  v3 = *((_DWORD *)this + 128);
  if ( v3 == GetCurrentThreadId() )
  {
    v5 = *((_DWORD *)v2 + 3);
    if ( v5 == -1 )
      Microsoft::Diagnostics::Utils::Os::FailFast(v4, (ULONG_PTR)v2, retaddr);
    else
      *((_DWORD *)v2 + 3) = v5 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v2);
    _InterlockedExchange((volatile __int32 *)v2 + 2, GetCurrentThreadId());
  }
  v6 = (__int64 *)((char *)this + 536);
  v7 = (__int64 *)((char *)this + 520);
  if ( (char *)this + 520 != (char *)this + 536 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 520);
    v8 = *v7;
    *v7 = *v6;
    *v6 = v8;
    v9 = *((_QWORD *)this + 66);
    *((_QWORD *)this + 66) = *((_QWORD *)this + 68);
    *((_QWORD *)this + 68) = v9;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((char *)this + 536);
  Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v10, (__int64 **)this + 65);
  v11 = (__int64 **)((char *)this + 568);
  v12 = (__int64 **)((char *)this + 552);
  if ( v12 != v11 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear(v12);
    v13 = *v12;
    *v12 = *v11;
    *v11 = v13;
    v14 = v12[1];
    v12[1] = v11[1];
    v11[1] = v14;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear(v11);
  Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v15, v12);
  v17 = *((_DWORD *)v2 + 3);
  if ( v17 )
  {
    *((_DWORD *)v2 + 3) = v17 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)v2 + 2, 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
  }
  if ( (_BYTE)word_18034508E )
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v16, 0);
}
