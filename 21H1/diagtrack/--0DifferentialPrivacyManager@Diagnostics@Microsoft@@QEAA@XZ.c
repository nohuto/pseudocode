/*
 * XREFs of ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180234D98
 * Callers:
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802327B0 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802328A0 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017E6B4 (--0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801A4E7C (-CreateOneSettingsConfig@-$DynamicConfig@N@Diagnostics@Microsoft@@SA-AV123@AEBNV-$basic_string_v.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801A4F78 (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=7
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager(
        BCRYPT_ALG_HANDLE *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __m128i v5; // [rsp+20h] [rbp-10h] BYREF

  *this = &Microsoft::Diagnostics::DifferentialPrivacyManager::`vftable';
  v5.m128i_i64[0] = (__int64)L"DP_DefaultEpsilon";
  v5.m128i_i64[1] = 17LL;
  Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
    (__int64)(this + 1),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultEpsilon,
    &v5);
  v5.m128i_i64[0] = (__int64)L"DP_DefaultPertProb";
  v5.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
    (__int64)(this + 31),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultPerturbationProbability,
    &v5);
  v5.m128i_i64[0] = (__int64)L"DP_DomainDistHashPrime";
  v5.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
    (__int64)(this + 61),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultdomainDistributionHashFunctionPrime,
    &v5,
    1);
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::Sha256Hasher(this + 91);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 103));
  this[113] = 0LL;
  this[114] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x68uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  this[113] = v2;
  this[115] = 0LL;
  this[116] = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x68uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  this[115] = v3;
  return this;
}
