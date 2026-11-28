/*
 * XREFs of ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18015957C
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18004D508 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800C5D6C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x1801834C4 (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B7290 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801DE270 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     _lambda_a8044026208cc5b9d391f02ed855583c_::operator() @ 0x1801F68CC (_lambda_a8044026208cc5b9d391f02ed855583c_--operator().c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180043090 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180079A50 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800CB150 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CB190 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        _OWORD *a4)
{
  __m128i v7; // xmm0
  char *Src; // rax
  _OWORD *result; // rax
  int v10; // r10d
  int v11[4]; // [rsp+30h] [rbp-29h] BYREF
  int v12[4]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-9h] BYREF
  void *v14[4]; // [rsp+60h] [rbp+7h] BYREF

  v7 = *a3;
  *(_QWORD *)v11 = a3->m128i_i64[0];
  *(_QWORD *)&v11[2] = _mm_srli_si128(v7, 8).m128i_u64[0];
  *(_OWORD *)v13 = *(_OWORD *)v11;
  *(_OWORD *)v12 = *(_OWORD *)a2;
  *(_OWORD *)v11 = *a4;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v14, (__int64)v11);
  Src = (char *)v14;
  if ( v14[3] >= (void *)8 )
    Src = (char *)v14[0];
  JsonImplementType<wchar_t *>::AddValue(v11, a1 + 8, 0, (__int64)v12, (char **)v13, Src);
  std::wstring::_Tidy_deallocate((__int64)v14);
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  *(_QWORD *)v11 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v10 )
    {
      *(__m128i *)v12 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               v13,
               a2,
               (__m128i *)v12,
               (char *)v11);
    }
  }
  return result;
}
