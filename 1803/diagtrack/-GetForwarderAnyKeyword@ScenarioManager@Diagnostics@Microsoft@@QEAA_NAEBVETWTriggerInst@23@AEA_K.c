/*
 * XREFs of ?GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K@Z @ 0x1800E7654
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180158EEC (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180116DAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioManager::GetForwarderAnyKeyword(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        unsigned __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  char v8; // bl
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-68h] BYREF
  _Mtx_t v12; // [rsp+28h] [rbp-60h] BYREF
  char v13; // [rsp+30h] [rbp-58h]
  __int64 v14; // [rsp+38h] [rbp-50h]
  _BYTE v15[32]; // [rsp+40h] [rbp-48h] BYREF

  v14 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 136));
  v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 40LL))(a2);
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 40LL))(v6, v15);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
    (char *)this + 216,
    &v11,
    v15);
  if ( v11 == *((_QWORD *)this + 27) || (v7 = *(_QWORD *)(v11 + 64), *(_BYTE *)(v7 + 83)) )
  {
    v8 = 0;
  }
  else
  {
    *a3 = *(_QWORD *)(v7 + 64);
    v8 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v15);
  if ( v13 )
  {
    v9 = _Mtx_unlock(v12);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  return v8;
}
