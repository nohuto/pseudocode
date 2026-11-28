/*
 * XREFs of ?ThrottleProviderByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXU?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@AEBU_GUID@@@Z @ 0x180243960
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024574C (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180108528 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleProviderByGuid(_QWORD *a1, __int16 a2, _OWORD *a3)
{
  __int64 v5; // r8
  int v6; // eax
  _Mtx_t v7; // [rsp+38h] [rbp-30h] BYREF
  char v8; // [rsp+40h] [rbp-28h]
  _BYTE v9[32]; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+79h] [rbp+11h]

  v10 = HIBYTE(a2);
  if ( !(_BYTE)a2 )
  {
    _o_terminate(a1);
    JUMPOUT(0x180243A0FLL);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (struct _Mtx_internal_imp_t *)(a1 + 1));
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
    (__int64 **)a1 + 11,
    (__int64)v9,
    v5,
    a3);
  if ( !v10 )
  {
    if ( v9[8] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
    (*(void (__fastcall **)(_QWORD, _OWORD *))(*(_QWORD *)*a1 + 8LL))(*a1, a3);
  }
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
