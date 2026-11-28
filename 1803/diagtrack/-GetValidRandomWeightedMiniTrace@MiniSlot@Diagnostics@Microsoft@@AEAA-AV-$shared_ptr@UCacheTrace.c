/*
 * XREFs of ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014CC04
 * Callers:
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18014D170 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014E22C (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18014C9D0 (-GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@.c)
 *     ?RemoveInvalidTraces@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18014DDF0 (-RemoveInvalidTraces@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$unordered_map@V-$basic_string@GU-$.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18014ED48 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlo.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(
        Microsoft::Diagnostics::TraceSlot *a1,
        _QWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rax
  __int64 *RandomWeightedMiniTrace; // rax
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-50h] BYREF
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-48h]
  void *v10; // [rsp+48h] [rbp-38h] BYREF
  void *v11; // [rsp+58h] [rbp-28h]
  __int128 v12; // [rsp+60h] [rbp-20h]

  *a2 = 0LL;
  a2[1] = 0LL;
  if ( *((_QWORD *)a1 + 41) )
  {
    v5 = Microsoft::Diagnostics::MiniSlot::RemoveInvalidTraces(a1);
    RandomWeightedMiniTrace = (__int64 *)Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace(
                                           (__int64)a1,
                                           &v8,
                                           v5);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      RandomWeightedMiniTrace);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v11 )
    {
      std::_Deallocate((char *)v11, (__int64)(*((_QWORD *)&v12 + 1) - (_QWORD)v11) >> 3, 8uLL);
      v11 = 0LL;
      v12 = 0LL;
    }
    std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::clear(&v10);
    std::_Deallocate((char *)v10, 1uLL, 0x60uLL);
  }
  else
  {
    v4 = (__int64 *)Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace((__int64)a1, &v8, (__int64)a1 + 568);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v4);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  return a2;
}
