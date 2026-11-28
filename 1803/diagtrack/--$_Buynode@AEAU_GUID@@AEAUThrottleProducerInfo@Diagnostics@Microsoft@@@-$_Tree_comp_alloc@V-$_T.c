/*
 * XREFs of ??$_Buynode@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x1801C28DC
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C42C4 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180199218 (--0-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$allo.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x1801C4B60 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagno.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>,0>>::_Buynode<_GUID &,Microsoft::Diagnostics::ThrottleProducerInfo &>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx
  char *v9; // [rsp+50h] [rbp+8h]

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>,0>>::_Buynode0(a1);
  v6 = v5;
  v9 = (char *)v5;
  *(_WORD *)(v5 + 24) = 0;
  try
  {
    *(_OWORD *)(v5 + 32) = *a2;
    v7 = v5 + 48;
    std::wstring::wstring(v5 + 48, a3);
    *(_WORD *)(v7 + 32) = *(_WORD *)(a3 + 32);
    *(_DWORD *)(v7 + 40) = *(_DWORD *)(a3 + 40);
    *(_DWORD *)(v7 + 44) = *(_DWORD *)(a3 + 44);
    *(_DWORD *)(v7 + 48) = *(_DWORD *)(a3 + 48);
    std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
      (__int64 *)(v7 + 56),
      (__int64 *)(a3 + 56));
    *(_QWORD *)(v7 + 80) = *(_QWORD *)(a3 + 80);
    *(_QWORD *)(v7 + 88) = 0LL;
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x90uLL);
    throw;
  }
  return v6;
}
