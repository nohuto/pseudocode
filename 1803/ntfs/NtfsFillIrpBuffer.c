/*
 * XREFs of NtfsFillIrpBuffer @ 0x1C001496C
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C00092C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0014D84 (NtfsMapUserBufferNoRaise.c)
 *     NtfsFillMdl @ 0x1C0023490 (NtfsFillMdl.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     HviFillMemory @ 0x1C005B190 (HviFillMemory.c)
 */

void *__fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rdi
  __int64 v9; // rax
  __int64 v10; // r8

  v5 = a4;
  v9 = NtfsMapUserBufferNoRaise(a2, 16LL);
  if ( !v9 )
    return (void *)NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), a3, (unsigned int)v5, a5);
  if ( (*(_DWORD *)(a1 + 8) & 0x10000000) == 0 )
    return memset((void *)(v9 + v5), a5, a3);
  LOBYTE(v10) = a5;
  return (void *)HviFillMemory(v9 + v5, a3, v10);
}
