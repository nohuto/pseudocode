/*
 * XREFs of ??$construct@VAsimovEventBuffer@Diagnostics@Microsoft@@AEAKAEAKAEAVStorageBufferType@23@@?$_Default_allocator_traits@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@1@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@AEAK2AEAVStorageBufferType@45@@Z @ 0x180046038
 * Callers:
 *     ??$emplace_back@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVAsimovEventBuffer@Diagnostics@Microsoft@@AEAK0AEAVStorageBufferType@34@@Z @ 0x180046110 (--$emplace_back@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VAsimovEventBuffe.c)
 * Callees:
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x18005E0C0 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>::construct<Microsoft::Diagnostics::AsimovEventBuffer,unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int *a4,
        _BYTE *a5)
{
  unsigned int *v5; // r11

  v5 = a4;
  LOBYTE(a4) = *a5;
  return Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(a2, *a3, *v5, a4, -2LL);
}
