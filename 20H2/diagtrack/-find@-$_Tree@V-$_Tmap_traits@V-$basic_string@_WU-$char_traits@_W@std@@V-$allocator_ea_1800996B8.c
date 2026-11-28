/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800996B8
 * Callers:
 *     ?AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z @ 0x1800993D0 (-AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800AC420 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800AE068 (-ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800EBF00 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023C4F0 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x180258F44 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802598EC (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x18025B474 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18025D80C (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18025FDDC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     _lambda_2b697c43f14a21c8795815d87f4bf2ce_::operator() @ 0x180267770 (_lambda_2b697c43f14a21c8795815d87f4bf2ce_--operator().c)
 *     _lambda_4a6365868432df7bc162e979e69f9df4_::operator() @ 0x1802678E4 (_lambda_4a6365868432df7bc162e979e69f9df4_--operator().c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
        __int64 a1,
        _QWORD *a2,
        char *a3)
{
  _QWORD *v3; // rbp
  _QWORD *v5; // r11
  __int64 *v6; // rax
  char *v7; // rcx
  char *v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r10
  int v11; // r9d
  signed __int64 v12; // rcx
  bool v13; // sf
  _QWORD *v14; // rax
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // r8
  bool v20; // sf
  _QWORD *result; // rax

  v3 = *(_QWORD **)a1;
  v5 = *(_QWORD **)a1;
  v6 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v6 + 25) )
  {
    v7 = (char *)(v6 + 4);
    v8 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v8 = *(char **)a3;
    v9 = v6[6];
    if ( (unsigned __int64)v6[7] >= 8 )
      v7 = *(char **)v7;
    v10 = *((_QWORD *)a3 + 2);
    if ( v10 >= v9 )
      v10 = v6[6];
    v11 = 0;
    if ( v10 )
    {
      v12 = v7 - v8;
      while ( 1 )
      {
        if ( *(_WORD *)&v8[v12] < *(_WORD *)v8 )
        {
          v11 = -1;
          goto LABEL_16;
        }
        if ( *(_WORD *)&v8[v12] > *(_WORD *)v8 )
          break;
        if ( v10 == 1 )
          goto LABEL_16;
        --v10;
        v8 += 2;
      }
      v11 = 1;
    }
LABEL_16:
    v13 = v11 < 0;
    if ( v11 )
      goto LABEL_17;
    if ( v9 < *((_QWORD *)a3 + 2) )
    {
LABEL_18:
      v6 = (__int64 *)v6[2];
    }
    else
    {
      if ( v9 > *((_QWORD *)a3 + 2) )
        goto LABEL_34;
      v13 = 0;
LABEL_17:
      if ( v13 )
        goto LABEL_18;
LABEL_34:
      v5 = v6;
      v6 = (__int64 *)*v6;
    }
  }
  if ( v5 == v3 )
    goto LABEL_38;
  v14 = v5 + 4;
  v15 = v5[6];
  if ( v5[7] >= 8uLL )
    v14 = (_QWORD *)*v14;
  v16 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(char **)a3;
  v17 = v5[6];
  if ( v15 >= v16 )
    v17 = v16;
  v18 = 0;
  if ( v17 )
  {
    v19 = a3 - (char *)v14;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v14 + v19) < *(_WORD *)v14 )
      {
        v18 = -1;
        goto LABEL_36;
      }
      if ( *(_WORD *)((char *)v14 + v19) > *(_WORD *)v14 )
        break;
      if ( v17 == 1 )
        goto LABEL_36;
      --v17;
      v14 = (_QWORD *)((char *)v14 + 2);
    }
    v18 = 1;
  }
LABEL_36:
  v20 = v18 < 0;
  if ( v18 )
  {
LABEL_37:
    if ( v20 )
      goto LABEL_38;
  }
  else if ( v16 <= v15 )
  {
    if ( v16 >= v15 )
    {
      v20 = 0;
      goto LABEL_37;
    }
LABEL_38:
    v5 = v3;
  }
  result = a2;
  *a2 = v5;
  return result;
}
