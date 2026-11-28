/*
 * XREFs of ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C927C
 * Callers:
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1801B5D98 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x18004FA00 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsof.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4EAC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CF800 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::TriggerAggregator *__fastcall Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF
  char *v4; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::TriggerAggregator::`vftable';
  *((_BYTE *)this + 8) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16), 258);
  v4 = (char *)this + 96;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 12) = std::_Tree_comp_alloc<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Buyheadnode();
  LODWORD(v4) = 60;
  *(_QWORD *)&v3 = L"Agg_BasePeriod";
  *((_QWORD *)&v3 + 1) = 14LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 112),
    (int *)&v4,
    &v3,
    1);
  v4 = (char *)this + 336;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 7LL;
  *((_WORD *)this + 168) = 0;
  std::wstring::assign((char *)this + 336, Microsoft::Diagnostics::TriggerAggregator::k_defaultTimerName, 0x18uLL);
  Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 368));
  return this;
}
