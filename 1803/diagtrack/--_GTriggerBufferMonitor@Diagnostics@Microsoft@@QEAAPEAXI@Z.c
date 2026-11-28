/*
 * XREFs of ??_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072D28
 * Callers:
 *     ??1?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180071938 (--1-$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U-$default_delete@VTriggerBufferMon.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071EBC (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x18016E448 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A50 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 */

char **__fastcall Microsoft::Diagnostics::TriggerBufferMonitor::`scalar deleting destructor'(char **this)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(this + 16);
  std::vector<unsigned char>::_Tidy((__int64)(this + 13));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(this + 10);
  std::_Deallocate(this[10], 1uLL, 0x30uLL);
  _Mtx_destroy_in_situ((_Mtx_t)this);
  operator delete(this);
  return this;
}
