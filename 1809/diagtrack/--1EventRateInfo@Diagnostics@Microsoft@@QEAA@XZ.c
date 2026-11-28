/*
 * XREFs of ??1EventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A6440
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800948F8 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 */

void __fastcall Microsoft::Diagnostics::EventRateInfo::~EventRateInfo(Microsoft::Diagnostics::EventRateInfo *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 8);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 1);
  std::_Deallocate<16,0>(*v1, (const struct std::nothrow_t *)0x30);
}
