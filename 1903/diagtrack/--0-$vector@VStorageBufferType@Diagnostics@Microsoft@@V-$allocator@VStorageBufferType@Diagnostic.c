/*
 * XREFs of ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x18007001C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18007B71C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1900 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBVStorageBufferType@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x18006EE8C (--$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorageBuffe.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 v2; // r8
  _BYTE *v3; // rdx

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(_BYTE **)a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::_Range_construct_or_tidy<Microsoft::Diagnostics::StorageBufferType const *>(
    a1,
    v3,
    v2);
  return a1;
}
