/*
 * XREFs of ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CF800
 * Callers:
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C90E8 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C927C (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EDF4 (--0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4FAC (-CreateOneSettingsConfig@-$DynamicConfig@N@Diagnostics@Microsoft@@SA-AV123@AEBNV-$basic_string_v.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C51AC (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1801D1AC8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@__ea_1801D1AC8.c)
 */

// Hidden C++ exception states: #wind=7
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager(
        BCRYPT_ALG_HANDLE *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int128 v5; // [rsp+30h] [rbp-10h] BYREF

  *this = &Microsoft::Diagnostics::DifferentialPrivacyManager::`vftable';
  *(_QWORD *)&v5 = L"DP_DefaultEpsilon";
  *((_QWORD *)&v5 + 1) = 17LL;
  Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 1),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultEpsilon,
    &v5);
  *(_QWORD *)&v5 = L"DP_DefaultPertProb";
  *((_QWORD *)&v5 + 1) = 18LL;
  Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 31),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultPerturbationProbability,
    &v5);
  *(_QWORD *)&v5 = L"DP_DomainDistHashPrime";
  *((_QWORD *)&v5 + 1) = 22LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 61),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultdomainDistributionHashFunctionPrime,
    &v5,
    1);
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::Sha256Hasher(this + 91);
  _Mtx_init_in_situ((_Mtx_t)(this + 103), 258);
  this[113] = 0LL;
  this[114] = 0LL;
  this[113] = (BCRYPT_ALG_HANDLE)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>::_Buyheadnode(v2);
  this[115] = 0LL;
  this[116] = 0LL;
  this[115] = (BCRYPT_ALG_HANDLE)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>::_Buyheadnode(v3);
  return this;
}
