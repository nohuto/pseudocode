/*
 * XREFs of ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802329B8
 * Callers:
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ @ 0x180232A30 (--1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180234F20 (--_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017EB2C (--1Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A4B84 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180232940 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UDom.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::~DifferentialPrivacyManager(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9

  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>((char **)this + 115);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>((char **)this + 113);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 824));
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::~Sha256Hasher((Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 728));
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((wil::details **)this + 61, v2, v3, v4);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((wil::details **)this + 31, v5, v6, v7);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((wil::details **)this + 1, v8, v9, v10);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
