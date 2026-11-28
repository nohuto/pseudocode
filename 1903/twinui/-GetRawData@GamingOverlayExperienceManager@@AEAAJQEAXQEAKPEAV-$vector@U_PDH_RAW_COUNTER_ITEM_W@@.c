/*
 * XREFs of ?GetRawData@GamingOverlayExperienceManager@@AEAAJQEAXQEAKPEAV?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@Z @ 0x180251144
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18025A04C (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QE.c)
 */

HRESULT __fastcall GamingOverlayExperienceManager::GetRawData(
        GamingOverlayExperienceManager *this,
        void *const Counter,
        unsigned int *const Count,
        std::vector<_PDH_RAW_COUNTER_ITEM_W> *pData)
{
  _PDH_RAW_COUNTER_ITEM_W *Myfirst; // r9
  HRESULT result; // eax
  unsigned int size; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v10 = HIDWORD(this);
  size = 0;
  Myfirst = pData->_Myfirst;
  if ( pData->_Mylast - Myfirst )
    pData->_Mylast = Myfirst;
  result = PdhGetRawCounterArrayW(Counter, &size, Count, 0LL);
  if ( result == -2147481646 )
  {
    std::vector<_PDH_RAW_COUNTER_ITEM_W>::resize(pData, size);
    return PdhGetRawCounterArrayW(Counter, &size, Count, pData->_Myfirst);
  }
  return result;
}
