/*
 * XREFs of ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x18022526C
 * Callers:
 *     ??$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@AEAVTriggerBuffer@23@$0A@@std@@YA?AV?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVThrottleMonitor@Diagnostics@Microsoft@@AEAVTriggerBuffer@34@@Z @ 0x1801C202C (--$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@AEAVTriggerBu.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180055428 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1802215A4 (--$_Range_construct_or_tidy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator.c)
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1802251C8 (--$_Range_construct_or_tidy@PEBE@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterat.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180226154 (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::TriggerBufferMonitor *__fastcall Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2,
        struct Microsoft::Diagnostics::TriggerBuffer *a3)
{
  __int128 *v6; // rbx
  __int128 v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h]

  _Mtx_init_in_situ(this, 258);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  v6 = (__int128 *)((char *)this + 128);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 76) = 1;
  *((_QWORD *)this + 20) = a2;
  *((_QWORD *)this + 21) = a3;
  v8 = 0LL;
  v9 = 0LL;
  std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>(
    (void **)&v8,
    &Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds,
    (__int64)&unk_1802D5C0F);
  if ( (__int128 *)((char *)this + 104) != &v8 )
  {
    std::vector<unsigned char>::_Tidy((__int64)this + 104);
    *(_OWORD *)((char *)this + 104) = v8;
    *((_QWORD *)this + 15) = v9;
    v8 = 0LL;
    v9 = 0LL;
  }
  std::vector<unsigned char>::_Tidy((__int64)&v8);
  v8 = 0LL;
  v9 = 0LL;
  std::vector<unsigned __int64>::_Range_construct_or_tidy<unsigned char const *>(
    &v8,
    (unsigned __int64)&Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds,
    (unsigned __int64)&unk_1802D5C0F);
  if ( v6 != &v8 )
  {
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 128);
    *v6 = v8;
    *((_QWORD *)this + 18) = v9;
    v8 = 0LL;
    v9 = 0LL;
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v8);
  Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(this, 0xFFFFFFFF);
  return this;
}
