/*
 * XREFs of ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801C950C
 * Callers:
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801C95BC (--1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801CFA70 (--_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F50C (--1Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C4A58 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801CB7B8 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1801CB7B8.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::~DifferentialPrivacyManager(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this)
{
  void **v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)((char *)this + 920);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>::erase(
    (char *)this + 920,
    &v12,
    **((_QWORD **)this + 115));
  std::_Deallocate<16,0>(*v1, (const struct std::nothrow_t *)0x68);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>::erase(
    (char *)this + 904,
    &v12,
    **((_QWORD **)this + 113));
  std::_Deallocate<16,0>(*((void **)this + 113), (const struct std::nothrow_t *)0x68);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 824));
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::~Sha256Hasher((Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 728));
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
    (Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 488),
    v3,
    v4,
    v5);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
    (Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 248),
    v6,
    v7,
    v8);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
    (Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 8),
    v9,
    v10,
    v11);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
