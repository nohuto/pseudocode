/*
 * XREFs of NtfsFillIrpBuffer @ 0x1C00142F0
 * Callers:
 *     NtfsFixDataError @ 0x1C0012760 (NtfsFixDataError.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C001EA20 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     NtfsFillMdl @ 0x1C00112C8 (NtfsFillMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0014404 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     HviFillMemory @ 0x1C0066574 (HviFillMemory.c)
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
