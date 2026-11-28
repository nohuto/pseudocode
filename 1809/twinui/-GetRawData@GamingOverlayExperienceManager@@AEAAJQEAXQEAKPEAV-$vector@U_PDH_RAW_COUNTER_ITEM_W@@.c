/*
 * XREFs of ?GetRawData@GamingOverlayExperienceManager@@AEAAJQEAXQEAKPEAV?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@Z @ 0x1802348B8
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1802378FC (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18023FA30 (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QE.c)
 */

PDH_STATUS __fastcall GamingOverlayExperienceManager::GetRawData(__int64 a1, void *a2, DWORD *a3, __int64 a4)
{
  PPDH_RAW_COUNTER_ITEM_W v6; // r9
  PDH_STATUS result; // eax
  DWORD dwBufferSize; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v10 = HIDWORD(a1);
  dwBufferSize = 0;
  v6 = *(PPDH_RAW_COUNTER_ITEM_W *)a4;
  if ( (*(_QWORD *)(a4 + 8) - (_QWORD)v6) / 48LL )
    *(_QWORD *)(a4 + 8) = v6;
  result = PdhGetRawCounterArrayW(a2, &dwBufferSize, a3, 0LL);
  if ( result == -2147481646 )
  {
    std::vector<_PDH_RAW_COUNTER_ITEM_W>::resize(a4, dwBufferSize);
    return PdhGetRawCounterArrayW(a2, &dwBufferSize, a3, *(PPDH_RAW_COUNTER_ITEM_W *)a4);
  }
  return result;
}
