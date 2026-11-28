/*
 * XREFs of ??1EventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180154880
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A50 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 */

void __fastcall Microsoft::Diagnostics::EventRateInfo::~EventRateInfo(Microsoft::Diagnostics::EventRateInfo *this)
{
  char **v1; // rbx

  v1 = (char **)((char *)this + 8);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 1);
  std::_Deallocate(*v1, 1uLL, 0x30uLL);
}
