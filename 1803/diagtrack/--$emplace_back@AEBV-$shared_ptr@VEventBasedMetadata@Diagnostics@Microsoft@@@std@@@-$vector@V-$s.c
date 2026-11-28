/*
 * XREFs of ??$emplace_back@AEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@1@AEBV21@@Z @ 0x180153584
 * Callers:
 *     ?RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AC640 (-RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VEventBased.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VNetworkCost@23@@Z @ 0x1800CBB20 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x1800CFA0C (-_RegisterTask@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 *     ?Parse@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18012BA60 (-Parse@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18013E2FC (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KVTrac.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180148F28 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@PEAV10@00AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800D1578 (--$_Uninitialized_move_al_unchecked@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@2@_K1@Z @ 0x180140C70 (-_Change_array@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Micr.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
        __int64 *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  _QWORD *v13; // rax
  _QWORD *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rax
  std::_Ref_count_base *v18; // rcx
  __int64 v19; // [rsp+80h] [rbp+18h]
  char *v20; // [rsp+88h] [rbp+20h]

  v4 = (_QWORD *)a1[2];
  v5 = (_QWORD *)a1[1];
  if ( v4 == v5 )
  {
    v8 = ((__int64)v5 - *a1) >> 4;
    v19 = v8;
    if ( v8 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 + 1;
    v10 = ((__int64)v4 - *a1) >> 4;
    v11 = v10 >> 1;
    if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
    {
      v12 = v11 + v10;
      if ( v11 + v10 < v9 )
        v12 = v8 + 1;
    }
    else
    {
      v12 = v8 + 1;
    }
    v13 = std::_Allocate<std::_Default_allocate_traits<1>>(v12, 0x10uLL);
    v14 = v13;
    v20 = (char *)v13;
    try
    {
      v15 = 2 * v8;
      v13[v15] = 0LL;
      v13[v15 + 1] = 0LL;
      v16 = a2[1];
      if ( v16 )
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
      v14[v15] = *a2;
      v14[v15 + 1] = a2[1];
      std::_Uninitialized_move_al_unchecked<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
        (_QWORD *)*a1,
        (_QWORD *)a1[1],
        v14);
    }
    catch ( ... )
    {
      v18 = *(std::_Ref_count_base **)&v20[16 * v19 + 8];
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
      std::_Deallocate(v20, v12, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Change_array(
      a1,
      (__int64)v14,
      v9,
      v12);
    v7 = a1[1];
  }
  else
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    v6 = a2[1];
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    *v5 = *a2;
    v5[1] = a2[1];
    a1[1] += 16LL;
    v7 = a1[1];
  }
  return v7 - 16;
}
