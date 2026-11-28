/*
 * XREFs of ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@@Z @ 0x1801C6F38
 * Callers:
 *     ??$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVThrottleMonitor@23@PEAVTriggerBuffer@23@$0A@@std@@YA?AV?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAPEAVThrottleMonitor@Diagnostics@Microsoft@@$$QEAPEAVTriggerBuffer@34@@Z @ 0x18016E3D0 (--$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVThrottleMonitor@23@PEAVTrigge.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180049A3C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E320 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1801C6DDC (--$_Range_construct_or_tidy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator.c)
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1801C6E68 (--$_Range_construct_or_tidy@PEBE@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterat.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801C7B14 (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::TriggerBufferMonitor *__fastcall Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2,
        struct Microsoft::Diagnostics::TriggerBuffer *a3)
{
  __int128 v7; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-8h]

  _Mtx_init_in_situ(this, 258);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 76) = 1;
  *((_QWORD *)this + 20) = a2;
  *((_QWORD *)this + 21) = a3;
  v7 = 0LL;
  v8 = 0LL;
  std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>(
    (void **)&v7,
    &Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds,
    (__int64)&unk_18025626F);
  std::vector<unsigned char>::operator=((_QWORD *)this + 13, &v7);
  std::vector<unsigned char>::_Tidy((__int64)&v7);
  v7 = 0LL;
  v8 = 0LL;
  std::vector<unsigned __int64>::_Range_construct_or_tidy<unsigned char const *>(
    &v7,
    (__int64)&Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds,
    (__int64)&unk_18025626F);
  if ( (__int128 *)((char *)this + 128) != &v7 )
  {
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 128);
    *((_OWORD *)this + 8) = v7;
    *((_QWORD *)this + 18) = v8;
    v7 = 0LL;
    v8 = 0LL;
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v7);
  Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(this, 0xFFFFFFFF);
  return this;
}
