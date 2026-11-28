/*
 * XREFs of ??$_Buynode@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x180221B70
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180222B60 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801C2110 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1802234CC (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagno.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>,0>>::_Buynode<_GUID &,Microsoft::Diagnostics::ThrottleProducerInfo &>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  __int64 v5; // rdi
  __int64 *v6; // rdx
  __int64 *v7; // rcx

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>,0>>::_Buynode0(a1);
  *(_WORD *)(v5 + 24) = 0;
  *(_OWORD *)(v5 + 32) = *a2;
  try
  {
    std::wstring::wstring(v5 + 48);
    *(_WORD *)(v5 + 80) = *(_WORD *)(a3 + 32);
    *(_DWORD *)(v5 + 88) = *(_DWORD *)(a3 + 40);
    *(_DWORD *)(v5 + 92) = *(_DWORD *)(a3 + 44);
    *(_DWORD *)(v5 + 96) = *(_DWORD *)(a3 + 48);
    v6 = (__int64 *)(a3 + 56);
    v7 = (__int64 *)(v5 + 104);
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>((void *)v5, (const struct std::nothrow_t *)0x90);
    throw;
  }
  std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(v7, v6);
  *(_QWORD *)(v5 + 128) = *(_QWORD *)(a3 + 80);
  *(_QWORD *)(v5 + 136) = 0LL;
  return v5;
}
