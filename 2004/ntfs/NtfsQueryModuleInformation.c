/*
 * XREFs of NtfsQueryModuleInformation @ 0x1C020327C
 * Callers:
 *     NtfsOplockFillStackModuleInfo @ 0x1C004CE00 (NtfsOplockFillStackModuleInfo.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01FE920 (NtfsBuildCorruptionCtx_CallStack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsQueryModuleInformation(PVOID *a1, unsigned int *a2)
{
  __int64 result; // rax
  PVOID PoolWithTag; // rax
  int v6; // edi
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  result = RtlQueryModuleInformation(&NumberOfBytes, 272LL, 0LL);
  if ( (int)result >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, (unsigned int)NumberOfBytes, 0x6346744Eu);
    *a1 = PoolWithTag;
    if ( PoolWithTag )
    {
      v6 = RtlQueryModuleInformation(&NumberOfBytes, 272LL, PoolWithTag);
      if ( v6 >= 0 )
      {
        *a2 = (unsigned int)NumberOfBytes / 0x110;
        return 0LL;
      }
      else
      {
        ExFreePoolWithTag(*a1, 0);
        *a1 = 0LL;
        return (unsigned int)v6;
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
