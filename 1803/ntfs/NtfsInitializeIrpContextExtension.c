/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x1C004BA28
 * Callers:
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01BEDCC (NtfsCleanVolumeMetadata.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01C3614 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 */

PVOID __fastcall NtfsInitializeIrpContextExtension(__int64 a1)
{
  PVOID PoolWithTag; // rbx
  PVOID result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7346744Eu);
  memset(PoolWithTag, 0, 0x78uLL);
  result = PoolWithTag;
  *(_QWORD *)(a1 + 440) = PoolWithTag;
  return result;
}
