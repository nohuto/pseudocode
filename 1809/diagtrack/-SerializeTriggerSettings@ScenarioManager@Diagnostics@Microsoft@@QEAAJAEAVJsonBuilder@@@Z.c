/*
 * XREFs of ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180117E44
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1800D8E3C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D91B4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _lambda_4c6f724e536b342e0844549938e6e009_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________ @ 0x180106CFC (_lambda_4c6f724e536b342e0844549938e6e009_--operator()_std--map_std--basic_string_wchar_t_std--ch.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct JsonBuilder *a2)
{
  int v4; // edi
  int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  __int128 v8; // [rsp+50h] [rbp-78h] BYREF
  __int128 v9; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v10[2]; // [rsp+70h] [rbp-58h] BYREF
  __int128 v11; // [rsp+80h] [rbp-48h] BYREF
  __int128 v12; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+A0h] [rbp-28h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  RTL_SRWLOCK *SRWLock; // [rsp+D0h] [rbp+8h]

  *(_QWORD *)&v9 = Microsoft::Diagnostics::ScenarioManager::k_sampleNumberValueName;
  *((_QWORD *)&v9 + 1) = 12LL;
  *(_QWORD *)&v8 = a2;
  DWORD2(v8) = 0;
  v11 = v8;
  try
  {
    JsonBuilder::AddValue(
      (_DWORD)a2,
      (unsigned int)&v14,
      0,
      (unsigned int)&v11,
      (__int64)&v9,
      248,
      8,
      (__int64)this + 592);
    v10[0] = Microsoft::Diagnostics::ScenarioManager::k_triggerSettingsObjectName;
    v10[1] = 15LL;
    *(_QWORD *)&v9 = a2;
    DWORD2(v9) = 0;
    v12 = v9;
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v13, 0, (unsigned int)&v12, (__int64)v10, 255, 0, 0LL);
    *(_QWORD *)&v8 = a2;
    *((_QWORD *)&v8 + 1) = v13;
    SRWLock = (RTL_SRWLOCK *)((char *)this + 504);
    v4 = *((_DWORD *)this + 128);
    if ( v4 != GetCurrentThreadId() )
      AcquireSRWLockShared(SRWLock);
    lambda_4c6f724e536b342e0844549938e6e009_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________(
      &v8,
      (__int64 **)this + 65);
    lambda_4c6f724e536b342e0844549938e6e009_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________(
      &v8,
      (__int64 **)this + 69);
    v5 = *((_DWORD *)this + 128);
    if ( v5 != GetCurrentThreadId() )
      ReleaseSRWLockShared(SRWLock);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA20,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v6);
  }
  return result;
}
