/*
 * XREFs of TxfThawRmsWorker @ 0x1C004DE60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     TxfSeekNextRm @ 0x1C00CBB84 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00CBC08 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1C01FF2F8 (TxfThawRmForSnapshot.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rsi
  __int128 *v3; // rax
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r14
  ULONG_PTR v7; // rax
  _DWORD *v8; // r8
  __int64 v9; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2F8h]
  _QWORD v11[6]; // [rsp+38h] [rbp-2E0h] BYREF
  _BYTE v12[40]; // [rsp+68h] [rbp-2B0h] BYREF
  const GUID *v13; // [rsp+90h] [rbp-288h]
  __int128 v14; // [rsp+98h] [rbp-280h] BYREF
  int v15; // [rsp+B0h] [rbp-268h] BYREF
  int v16; // [rsp+B8h] [rbp-260h]
  int v17; // [rsp+23Ch] [rbp-DCh]

  v11[2] = StartContext;
  memset(v12, 0, sizeof(v12));
  v2 = *StartContext;
  v11[3] = *StartContext;
  v11[0] = 0LL;
  v11[4] = StartContext;
  v3 = (__int128 *)StartContext[1];
  if ( v3 )
  {
    v14 = *v3;
    v4 = (const GUID *)&v14;
  }
  else
  {
    v4 = 0LL;
  }
  v13 = v4;
  v6 = IoSetActivityIdThread(v4);
  v11[5] = v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v5, &WORKITEM_START, v13, StartContext, 12);
  v11[1] = &v15;
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v15);
  v7 = NtfsInitializeTopLevelIrp((__int64)v12, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v15, v7);
  NtfsSetIrpContextVcb((__int64)&v15, v2);
  v16 |= 0x10001u;
  v17 |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, v11);
  while ( v11[0] )
  {
    TxfThawRmForSnapshot((int)&v15);
    TxfSeekNextRm(v11);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6216));
  *(_BYTE *)(v2 + 6272) = 0;
  KeSetEvent((PRKEVENT)(v2 + 6280), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6216));
  v16 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v15, 0, v8);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq(v9, &WORKITEM_COMPLETE, v13, StartContext, Timeout);
  }
  IoClearActivityIdThread(v6);
}
