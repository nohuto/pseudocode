/*
 * XREFs of ??$make_unique@UAggregationTableEntry@Diagnostics@Microsoft@@U123@$0A@@std@@YA?AV?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@0@$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x1800D0D08
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0244 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1800A47F8 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ??0?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x1800D04D0 (--0-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare@PEAVITrigge.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AggregationTableEntry,Microsoft::Diagnostics::AggregationTableEntry,0>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rsi
  _QWORD **v5; // rbx
  _QWORD *v6; // rcx

  v4 = operator new(0x78uLL);
  *(_QWORD *)v4 = *(_QWORD *)a2;
  v4[2] = *(_DWORD *)(a2 + 8);
  v5 = (_QWORD **)(a2 + 16);
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 4) = 0LL;
  *((_QWORD *)v4 + 5) = 0LL;
  *((_QWORD *)v4 + 6) = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>((_QWORD *)v4 + 2);
  v6 = (_QWORD *)*((_QWORD *)v4 + 2);
  *((_QWORD *)v4 + 2) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = v6;
  if ( *((_QWORD *)v4 + 2) )
  {
    **((_QWORD **)v4 + 2) = v4 + 4;
    v6 = *v5;
  }
  if ( v6 )
    *v6 = v5;
  *((_QWORD *)v4 + 3) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)v4 + 4) = *(_QWORD *)(a2 + 32);
  *((_QWORD *)v4 + 5) = *(_QWORD *)(a2 + 40);
  *((_QWORD *)v4 + 6) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>(
    (__int64)(v4 + 14),
    a2 + 56);
  *a1 = v4;
  return a1;
}
