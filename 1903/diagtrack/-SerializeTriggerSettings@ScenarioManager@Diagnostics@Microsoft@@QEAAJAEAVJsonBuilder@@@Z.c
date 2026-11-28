/*
 * XREFs of ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180117C64
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1800C7580 (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C778C (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _lambda_4c6f724e536b342e0844549938e6e009_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________ @ 0x180104F90 (_lambda_4c6f724e536b342e0844549938e6e009_--operator()_std--map_std--basic_string_wchar_t_std--ch.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(
        Microsoft::Diagnostics::ScenarioManager *this,
        wchar_t *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  wchar_t *v6; // [rsp+50h] [rbp-48h] BYREF
  __int64 v7; // [rsp+58h] [rbp-40h]
  wchar_t *v8; // [rsp+60h] [rbp-38h] BYREF
  __int64 v9; // [rsp+68h] [rbp-30h]
  _BYTE v10[16]; // [rsp+70h] [rbp-28h] BYREF
  __int64 v11; // [rsp+80h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v8 = Microsoft::Diagnostics::ScenarioManager::k_sampleNumberValueName;
  v9 = 12LL;
  v6 = a2;
  LODWORD(v7) = 0;
  try
  {
    JsonBuilder::AddValue(
      (_DWORD)a2,
      (unsigned int)&v11,
      0,
      (unsigned int)&v6,
      (__int64)&v8,
      248,
      8,
      (__int64)this + 592);
    v6 = Microsoft::Diagnostics::ScenarioManager::k_triggerSettingsObjectName;
    v7 = 15LL;
    v8 = a2;
    LODWORD(v9) = 0;
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v10, 0, (unsigned int)&v8, (__int64)&v6, 255, 0, 0LL);
    v6 = a2;
    v7 = (__int64)v10;
    AcquireSRWLockShared((PSRWLOCK)this + 64);
    lambda_4c6f724e536b342e0844549938e6e009_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________(
      &v6,
      (__int64 **)this + 65);
    lambda_4c6f724e536b342e0844549938e6e009_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________(
      &v6,
      (__int64 **)this + 69);
    if ( this != (Microsoft::Diagnostics::ScenarioManager *)-512LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 64);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA9A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v4);
  }
  return result;
}
