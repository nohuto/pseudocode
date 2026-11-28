/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x1C0054188
 * Callers:
 *     NtfsPostSpecial @ 0x1C01A0400 (NtfsPostSpecial.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0216314 (NtfsCleanVolumeMetadata.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C021A470 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     memset @ 0x1C0034080 (memset.c)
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
