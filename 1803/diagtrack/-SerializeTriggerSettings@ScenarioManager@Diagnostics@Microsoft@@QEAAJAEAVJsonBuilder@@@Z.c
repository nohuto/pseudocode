/*
 * XREFs of ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EC50C
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B5258 (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTran.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800B553C (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _lambda_7bef02db6086453c550033d0139604fa_::operator()_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________ @ 0x1800DE02C (_lambda_7bef02db6086453c550033d0139604fa_--operator()_std--map_std--basic_string_unsigned_short_.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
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

  try
  {
    *(_QWORD *)&v9 = L"sampleNumber";
    *((_QWORD *)&v9 + 1) = 12LL;
    *(_QWORD *)&v8 = a2;
    DWORD2(v8) = 0;
    v11 = v8;
    JsonBuilder::AddValue(
      (_DWORD)a2,
      (unsigned int)&v14,
      0,
      (unsigned int)&v11,
      (__int64)&v9,
      248,
      8,
      (__int64)this + 656);
    v10[0] = L"triggerSettings";
    v10[1] = 15LL;
    *(_QWORD *)&v9 = a2;
    DWORD2(v9) = 0;
    v12 = v9;
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v13, 0, (unsigned int)&v12, (__int64)v10, 255, 0, 0LL);
    *(_QWORD *)&v8 = a2;
    *((_QWORD *)&v8 + 1) = v13;
    SRWLock = (RTL_SRWLOCK *)((char *)this + 568);
    v4 = *((_DWORD *)this + 144);
    if ( v4 != GetCurrentThreadId() )
      AcquireSRWLockShared(SRWLock);
    lambda_7bef02db6086453c550033d0139604fa_::operator()_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________(
      &v8,
      (_QWORD **)this + 73);
    lambda_7bef02db6086453c550033d0139604fa_::operator()_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________(
      &v8,
      (_QWORD **)this + 77);
    v5 = *((_DWORD *)this + 144);
    if ( v5 != GetCurrentThreadId() )
      ReleaseSRWLockShared(SRWLock);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9CD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v6);
  }
  return result;
}
