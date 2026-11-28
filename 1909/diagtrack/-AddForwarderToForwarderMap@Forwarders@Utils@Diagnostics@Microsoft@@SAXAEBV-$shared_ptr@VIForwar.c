/*
 * XREFs of ?AddForwarderToForwarderMap@Forwarders@Utils@Diagnostics@Microsoft@@SAXAEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@6@@Z @ 0x1800F407C
 * Callers:
 *     ?GetRegisteredForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEBAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800F5068 (-GetRegisteredForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEBAXAEAV-$map@V-$basic_.c)
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F5CE8 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18009F270 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_18009F270.c)
 *     ??$emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800BF4B4 (--$emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$shared_ptr@VIForwarder@Diag.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Forwarders::AddForwarderToForwarderMap(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r15
  __m128i v9; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+20h] BYREF

  v2 = *a1;
  v5 = (__int64 *)(*a1 + 16LL);
  v6 = (__int64)v5;
  if ( *(_QWORD *)(*a1 + 40LL) >= 8uLL )
    v6 = *v5;
  v7 = *(_QWORD *)(*a1 + 32LL);
  v9.m128i_i64[1] = v7;
  v9.m128i_i64[0] = v6;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
    (__int64)a2,
    &v11,
    &v9);
  if ( v11 != *a2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v11 + 64) + 16LL))(*(_QWORD *)(v11 + 64), v2);
  if ( (unsigned __int64)v5[3] >= 8 )
    v5 = (__int64 *)*v5;
  v9.m128i_i64[0] = (__int64)v5;
  v9.m128i_i64[1] = v7;
  return std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::emplace<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
           a2,
           (__int64)v10,
           (const void **)&v9,
           a1);
}
