/*
 * XREFs of ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBF@Z @ 0x180060198
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800648E8 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x180098978 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801565A8 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x1800392F4 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180039FC0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4)
{
  __int128 v5; // xmm1
  _OWORD *result; // rax
  int v9; // r10d
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF
  __int128 v12; // [rsp+60h] [rbp-18h] BYREF
  _OWORD *v13; // [rsp+80h] [rbp+8h] BYREF

  v5 = *(_OWORD *)a2;
  v10 = *a3;
  v11 = v5;
  JsonBuilder::AddValue(a1 + 8, (unsigned int)&v12, 0, (unsigned int)&v11, (__int64)&v10, 247, 2, a4);
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
  v13 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v9 )
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               &v12,
               a2,
               (__int64)a3,
               (__int64)&v13);
  }
  return result;
}
