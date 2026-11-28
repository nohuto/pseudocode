/*
 * XREFs of NtfsFillIrpBuffer @ 0x1C0022BE0
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0009930 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsFixDataError @ 0x1C0026850 (NtfsFixDataError.c)
 * Callees:
 *     NtfsFillMdl @ 0x1C0015F94 (NtfsFillMdl.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0023030 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     HviFillMemory @ 0x1C0060CE8 (HviFillMemory.c)
 */

void *__fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rdi
  __int64 v9; // rax
  __int64 v10; // r8

  v5 = a4;
  v9 = NtfsMapUserBufferNoRaise(a2, 16LL);
  if ( !v9 )
    return (void *)NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), a3, v5, a5);
  if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
    return memset((void *)(v9 + v5), a5, a3);
  LOBYTE(v10) = a5;
  return (void *)HviFillMemory(v9 + v5, a3, v10);
}
