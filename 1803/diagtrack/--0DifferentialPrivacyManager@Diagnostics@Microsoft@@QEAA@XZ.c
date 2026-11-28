/*
 * XREFs of ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017A9E4
 * Callers:
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180174534 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x180174644 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4CC (--0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A64C0 (-CreateOneSettingsConfig@-$DynamicConfig@N@Diagnostics@Microsoft@@SA-AV123@AEBNV-$basic_string@G.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6698 (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNumericMeanMemoizationData@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNumericMeanMemoizationData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNumericMeanMemoizationData@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18017CA08 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@_ea_18017CA08.c)
 */

// Hidden C++ exception states: #wind=7
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager(
        BCRYPT_ALG_HANDLE *this)
{
  char *v2; // rax
  char *v3; // rax
  char *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  char v8[32]; // [rsp+28h] [rbp-50h] BYREF
  char v9[48]; // [rsp+48h] [rbp-30h] BYREF

  *this = &Microsoft::Diagnostics::DifferentialPrivacyManager::`vftable';
  v2 = std::wstring::wstring(v8, L"DP_DefaultEpsilon");
  Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 1),
    Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultEpsilon,
    (__int64)v2);
  v3 = std::wstring::wstring(v9, L"DP_DefaultPertProb");
  Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 31),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultPerturbationProbability,
    (__int64)v3);
  v4 = std::wstring::wstring(v8, L"DP_DomainDistHashPrime");
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 61),
    &Microsoft::Diagnostics::DifferentialPrivacyManager::k_defaultdomainDistributionHashFunctionPrime,
    (__int64)v4,
    1);
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::Sha256Hasher(this + 91);
  _Mtx_init_in_situ((_Mtx_t)(this + 103), 258);
  this[113] = 0LL;
  this[114] = 0LL;
  this[113] = (BCRYPT_ALG_HANDLE)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::NumericMeanMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::NumericMeanMemoizationData>>,0>>::_Buyheadnode(v5);
  this[115] = 0LL;
  this[116] = 0LL;
  this[115] = (BCRYPT_ALG_HANDLE)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::NumericMeanMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::NumericMeanMemoizationData>>,0>>::_Buyheadnode(v6);
  return this;
}
