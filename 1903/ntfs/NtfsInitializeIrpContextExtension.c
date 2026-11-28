/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x1C0050064
 * Callers:
 *     NtfsPostSpecial @ 0x1C017A648 (NtfsPostSpecial.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01EFEAC (NtfsCleanVolumeMetadata.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01F42CC (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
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
