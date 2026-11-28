/*
 * XREFs of ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801747BC
 * Callers:
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ @ 0x180174870 (--1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18017AC20 (--_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004CB64 (--1Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A611C (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNumericMeanMemoizationData@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNumericMeanMemoizationData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNumericMeanMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UNumericMeanMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180176EB0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180176EB0.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::~DifferentialPrivacyManager(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this)
{
  char **v1; // rbx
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

  v1 = (char **)((char *)this + 920);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::NumericMeanMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::NumericMeanMemoizationData>>,0>>::erase(
    (char *)this + 920,
    &v12,
    **((_QWORD **)this + 115));
  std::_Deallocate(*v1, 1uLL, 0x68uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::NumericMeanMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::NumericMeanMemoizationData>>,0>>::erase(
    (char *)this + 904,
    &v12,
    **((_QWORD **)this + 113));
  std::_Deallocate(*((char **)this + 113), 1uLL, 0x68uLL);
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
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
