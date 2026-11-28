/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x1C0028C10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0028DCC (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(_QWORD *a1)
{
  ULONG_PTR v2; // rax
  char v3; // al
  int v4; // r8d
  int v5; // r9d
  __int32 v6; // eax
  LONG result; // eax
  _QWORD *v8; // [rsp+30h] [rbp-2C8h] BYREF
  __int32 v9; // [rsp+38h] [rbp-2C0h]
  _QWORD v10[2]; // [rsp+40h] [rbp-2B8h] BYREF
  _BYTE v11[48]; // [rsp+50h] [rbp-2A8h] BYREF
  _QWORD v12[76]; // [rsp+80h] [rbp-278h] BYREF

  v10[1] = a1;
  memset(v11, 0, 0x28uLL);
  memset(v12, 0, 0x258uLL);
  v10[0] = a1[2];
  v8 = v12;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v8) )
    *((_WORD *)v8 + 1) = 600;
  v2 = NtfsInitializeTopLevelIrp((ULONG_PTR)v11, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v2);
  NtfsSetIrpContextVcb((__int64)v12, *a1);
  HIDWORD(v12[1]) &= ~1u;
  v3 = NtfsAcquireSharedVcb(v12, *a1, 0LL);
  HIDWORD(v12[1]) |= 1u;
  if ( v3 )
  {
    LOBYTE(v5) = *((_BYTE *)a1 + 9);
    LOBYTE(v4) = *((_BYTE *)a1 + 8);
    v6 = NtfsFlushLsnStreamsReal(
           (unsigned int)v12,
           *a1,
           v4,
           v5,
           *((_BYTE *)a1 + 10),
           (unsigned __int64)v10 & -(__int64)((_BYTE)v5 != 0));
    v9 = v6;
    if ( v6 )
      _InterlockedExchange((volatile __int32 *)a1 + 7, v6);
    ExReleaseResourceLite((PERESOURCE)(*a1 + 2160LL));
  }
  v12[12] = 0LL;
  LODWORD(v12[2]) &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)v12);
  NtfsCleanupIrpContext((__int64)v12, 1);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 6, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 4), 0, 0);
  return result;
}
