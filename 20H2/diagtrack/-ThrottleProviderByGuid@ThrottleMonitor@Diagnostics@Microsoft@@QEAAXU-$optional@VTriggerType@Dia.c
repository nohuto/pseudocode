/*
 * XREFs of ?ThrottleProviderByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXU?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@AEBU_GUID@@@Z @ 0x18026E1A4
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180032BC8 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180054780 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleProviderByGuid(_QWORD *a1, __int64 a2, _OWORD *a3)
{
  __int64 v5; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+40h] [rbp-18h] BYREF
  char v8; // [rsp+69h] [rbp+11h]

  v8 = BYTE1(a2);
  if ( !(_BYTE)a2 )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
    JUMPOUT(0x18026E232LL);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v7,
    (struct _Mtx_internal_imp_t *)(a1 + 1));
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
    (__int64 **)a1 + 11,
    (__int64)v6,
    v5,
    a3);
  if ( !v8 )
  {
    if ( v6[8] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
    (*(void (__fastcall **)(_QWORD, _OWORD *))(*(_QWORD *)*a1 + 8LL))(*a1, a3);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
}
