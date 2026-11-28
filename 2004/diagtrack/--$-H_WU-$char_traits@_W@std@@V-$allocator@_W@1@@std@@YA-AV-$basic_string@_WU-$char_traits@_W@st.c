/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002272C
 * Callers:
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800224C0 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x18003A3D0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180040774 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18004E2D0 (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x1800A77FC (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800B8BEC (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x1800D9988 (-AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyn.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800DC344 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x1800FE184 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801503C4 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180177C34 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     _lambda_f2c78d25061ef0bf7a2e9c349c18be08_::operator() @ 0x1801E5694 (_lambda_f2c78d25061ef0bf7a2e9c349c18be08_--operator().c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1801EC0AC (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801F73D4 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180228038 (-UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800A7084 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x18016BCD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

__int64 __fastcall std::operator+<wchar_t>(__int64 a1, void **a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r13
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rcx
  const void *v8; // r14
  void **v9; // rbx
  void **v10; // rbp
  void *v11; // rbp
  const struct std::nothrow_t *v12; // rdx
  __int64 v14; // rdi
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  char *v19; // rax
  size_t v20; // r8
  size_t v21; // rdi
  _WORD *v22; // r15
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // [rsp+70h] [rbp+18h]

  v3 = (unsigned __int64)a2[3];
  v5 = (unsigned __int64)a2[2];
  v6 = a3[2];
  v7 = v3 - v5;
  v8 = a3;
  v9 = a2;
  if ( v6 <= v3 - v5 || a3[3] - v6 < v5 )
  {
    if ( a3[3] >= 8 )
      v8 = (const void *)*a3;
    if ( v6 <= v7 )
    {
      v10 = a2;
      a2[2] = (void *)(v5 + v6);
      if ( v3 >= 8 )
        v10 = (void **)*a2;
      memmove_0((char *)v10 + 2 * v5, v8, 2 * v6);
      *((_WORD *)v10 + v5 + v6) = 0;
      goto LABEL_12;
    }
    v14 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - v5 < v6 )
      std::string::_Xlen(v7);
    v15 = v5 + v6;
    v25 = v5 + v6;
    v16 = (v5 + v6) | 7;
    if ( v16 <= 0x7FFFFFFFFFFFFFFELL )
    {
      v17 = v3 >> 1;
      if ( v3 <= 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
      {
        v14 = v17 + v3;
        if ( v16 >= v17 + v3 )
          v14 = (v5 + v6) | 7;
      }
    }
    v18 = 2 * (v14 + 1);
    if ( (unsigned __int64)(v14 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v18 = -1LL;
    v19 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v18);
    v9[3] = (void *)v14;
    v20 = 2 * v5;
    v21 = 2 * v6;
    v9[2] = (void *)v15;
    v22 = v19;
    v5 = (unsigned __int64)&v19[2 * v5];
    if ( v3 < 8 )
    {
      memcpy_0(v19, v9, v20);
      memcpy_0((void *)v5, v8, v21);
      v22[v15] = 0;
      goto LABEL_11;
    }
    v11 = *v9;
    memcpy_0(v19, *v9, v20);
    memcpy_0((void *)v5, v8, v21);
    v12 = (const struct std::nothrow_t *)(2 * v3 + 2);
    v22[v25] = 0;
    if ( (unsigned __int64)v12 < 0x1000 )
    {
LABEL_10:
      operator delete(v11, v12);
LABEL_11:
      *v9 = v22;
LABEL_12:
      *(_QWORD *)(a1 + 16) = 0LL;
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_OWORD *)a1 = *(_OWORD *)v9;
      *(_OWORD *)(a1 + 16) = *((_OWORD *)v9 + 1);
      v9[2] = 0LL;
      v9[3] = (void *)7;
      *(_WORD *)v9 = 0;
      return a1;
    }
    v23 = *((_QWORD *)v11 - 1);
    v12 = (const struct std::nothrow_t *)(2 * v3 + 41);
    if ( (unsigned __int64)v11 - v23 - 8 <= 0x1F )
    {
      v11 = (void *)*((_QWORD *)v11 - 1);
      goto LABEL_10;
    }
    _o__invalid_parameter_noinfo_noreturn(v23, v12);
    __debugbreak();
  }
  if ( v3 >= 8 )
    v9 = (void **)*a2;
  v24 = std::wstring::insert(v8, 0LL, v9, v5);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v24;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(v24 + 16);
  *(_QWORD *)(v24 + 16) = 0LL;
  *(_QWORD *)(v24 + 24) = 7LL;
  *(_WORD *)v24 = 0;
  return a1;
}
