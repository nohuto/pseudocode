/*
 * XREFs of ??0AggregationTableEntry@Diagnostics@Microsoft@@QEAA@_KK@Z @ 0x180174440
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180174A74 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAVITriggerInst@Diagnostics@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x1800D62D8 (-_Buynode0@-$_List_alloc@U-$_List_base_types@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocato.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180176554 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::AggregationTableEntry *__fastcall Microsoft::Diagnostics::AggregationTableEntry::AggregationTableEntry(
        Microsoft::Diagnostics::AggregationTableEntry *this,
        __int64 a2,
        int a3)
{
  _QWORD *v4; // rbx
  _OWORD *v5; // rax
  __int64 v6; // rcx

  *(_QWORD *)this = a2;
  *((_DWORD *)this + 2) = a3;
  v4 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v5 = std::_Allocate<std::_Default_allocate_traits<1>>(1uLL, 0x10uLL);
  *v4 = v5;
  *v5 = 0LL;
  *(_QWORD *)*v4 = v4;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 8) = std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::ITriggerInst *>>::_Buynode0(
                            v6,
                            0LL,
                            0LL);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 14) = 1065353216;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    (char *)this + 56,
    8LL);
  return this;
}
