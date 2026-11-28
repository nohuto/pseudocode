/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x1C004FAA4
 * Callers:
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01EF6F0 (NtfsCleanVolumeMetadata.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01F3B0C (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 */

PVOID __fastcall NtfsInitializeIrpContextExtension(__int64 a1)
{
  PVOID PoolWithTag; // rbx
  PVOID result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7346744Eu);
  memset(PoolWithTag, 0, 0x78uLL);
  result = PoolWithTag;
  *(_QWORD *)(a1 + 472) = PoolWithTag;
  return result;
}
