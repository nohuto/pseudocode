/*
 * XREFs of ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBG@Z @ 0x180038F54
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180039FF8 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180149EFC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JPEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180159398 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     _lambda_98f7da4afe670411f1bfeda033b8186d_::operator() @ 0x1801A3288 (_lambda_98f7da4afe670411f1bfeda033b8186d_--operator().c)
 *     ?IsThrottleNeededAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1801C721C (-IsThrottleNeededAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x1800392F4 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180039FC0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
        int a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  int v4; // edi
  __int128 v5; // xmm1
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 result; // rax
  int v11; // r10d
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v4 = (int)a3;
  v5 = *a2;
  v12 = *a3;
  v13 = v5;
  JsonBuilder::AddValue(a1 + 8, (unsigned int)v14, 0, (unsigned int)&v13, (__int64)&v12, 246, 2, a4);
  LOBYTE(v8) = 3;
  LOBYTE(v9) = 0;
  result = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v8, 0LL, v9);
  v15 = result;
  if ( result )
  {
    if ( *((_DWORD *)a2 + 6) != v11 )
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               (unsigned int)v14,
               (_DWORD)a2,
               v4,
               (__int64)&v15);
  }
  return result;
}
