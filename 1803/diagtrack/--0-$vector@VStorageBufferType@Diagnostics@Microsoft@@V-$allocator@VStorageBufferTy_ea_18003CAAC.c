/*
 * XREFs of ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x18003CAAC
 * Callers:
 *     ??0DefaultSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x18003CAD8 (--0DefaultSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$c.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBVStorageBufferType@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x18003C650 (--$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorageBuffe.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
        _QWORD *a1,
        __int64 *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::_Range_construct_or_tidy<Microsoft::Diagnostics::StorageBufferType const *>(
    a1,
    *a2,
    a2[1]);
  return a1;
}
