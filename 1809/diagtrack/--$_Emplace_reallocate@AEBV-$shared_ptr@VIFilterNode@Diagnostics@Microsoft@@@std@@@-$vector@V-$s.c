/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800CA4EC
 * Callers:
 *     ?RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CC9E8 (-RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VEventBased.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800F2D58 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ?_RegisterTask@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@Z @ 0x1800F68F4 (-_RegisterTask@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 *     ?AddParameter@IFilterNode@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1801713FC (-AddParameter@IFilterNode@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIFilterNode@Diagnostics@Mic.c)
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180171C40 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180171F20 (-ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18017C530 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18017C810 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18017CB30 (-ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x180189388 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePrio.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180199618 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@2@_K1@Z @ 0x1800CD2C8 (-_Change_array@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Micr.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
        char **a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // r10
  unsigned __int64 v15; // r14
  _QWORD *v16; // rcx
  _QWORD *v17; // r8
  __int64 v18; // rax
  char *v19; // r9
  char *v20; // rcx
  _QWORD *v21; // rdx
  signed __int64 v22; // rcx
  _QWORD *v23; // rdx
  signed __int64 v24; // rcx
  signed __int64 v25; // rbx
  __int64 v26; // rcx
  unsigned __int64 result; // rax
  _QWORD *v28; // [rsp+20h] [rbp-38h]
  void *v29; // [rsp+20h] [rbp-38h]
  __int64 v30; // [rsp+60h] [rbp+8h]
  __int64 v31; // [rsp+78h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v7 + 1;
  }
  else
  {
    v11 = v7 + 1;
  }
  v12 = 16 * v11;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = v13;
  v28 = v13;
  v15 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v16 = (_QWORD *)((char *)v13 + v15);
  v17 = (_QWORD *)((char *)v13 + v15 + 16);
  v31 = (__int64)v17;
  try
  {
    *v16 = 0LL;
    v16[1] = 0LL;
    v18 = a3[1];
    if ( v18 )
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
    *v16 = *a3;
    v16[1] = a3[1];
    v30 = (__int64)v16;
    v19 = a1[1];
    v20 = *a1;
    if ( a2 == v19 )
    {
      if ( v20 != v19 )
      {
        v21 = v14;
        v22 = v20 - (char *)v14;
        do
        {
          *v21 = 0LL;
          v21[1] = 0LL;
          *v21 = *(_QWORD *)((char *)v21 + v22);
          v21[1] = *(_QWORD *)((char *)v21 + v22 + 8);
          *(_QWORD *)((char *)v21 + v22) = 0LL;
          *(_QWORD *)((char *)v21 + v22 + 8) = 0LL;
          v21 += 2;
        }
        while ( (char *)v21 + v22 != v19 );
      }
    }
    else
    {
      if ( v20 != a2 )
      {
        v23 = v14;
        v24 = v20 - (char *)v14;
        do
        {
          *v23 = 0LL;
          v23[1] = 0LL;
          *v23 = *(_QWORD *)((char *)v23 + v24);
          v23[1] = *(_QWORD *)((char *)v23 + v24 + 8);
          *(_QWORD *)((char *)v23 + v24) = 0LL;
          *(_QWORD *)((char *)v23 + v24 + 8) = 0LL;
          v23 += 2;
        }
        while ( (char *)v23 + v24 != a2 );
        v19 = a1[1];
      }
      v30 = (__int64)v14;
      if ( a2 != v19 )
      {
        v25 = &a2[-v15] - (char *)v14;
        do
        {
          *v17 = 0LL;
          v17[1] = 0LL;
          *v17 = *(_QWORD *)((char *)v17 + v25 - 16);
          v17[1] = *(_QWORD *)((char *)v17 + v25 - 8);
          *(_QWORD *)((char *)v17 + v25 - 16) = 0LL;
          *(_QWORD *)((char *)v17 + v25 - 8) = 0LL;
          v17 += 2;
        }
        while ( (char *)v17 + v25 - 16 != v19 );
      }
    }
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Change_array(
      a1,
      v14,
      v8,
      v11,
      v28,
      -2LL);
    result = (unsigned __int64)&(*a1)[v15];
  }
  catch ( ... )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::_Destroy(v26, v30, v31);
    std::_Deallocate<16,0>(v29, (const struct std::nothrow_t *)(16 * v11));
    throw;
  }
  return result;
}
