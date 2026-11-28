/*
 * XREFs of TxfThawRmsWorker @ 0x1C00520E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     TxfSeekNextRm @ 0x1C00C99E4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00C9A74 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1C0232F30 (TxfThawRmForSnapshot.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rsi
  __int128 *v3; // rax
  const GUID *v4; // rcx
  struct _MCGEN_TRACE_CONTEXT *v5; // rcx
  __int64 v6; // r15
  ULONG_PTR v7; // rax
  struct _MCGEN_TRACE_CONTEXT *v8; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-318h]
  __int64 v10; // [rsp+38h] [rbp-300h] BYREF
  unsigned __int64 v11[6]; // [rsp+40h] [rbp-2F8h] BYREF
  _BYTE v12[40]; // [rsp+70h] [rbp-2C8h] BYREF
  const GUID *v13; // [rsp+98h] [rbp-2A0h]
  __int128 v14; // [rsp+A0h] [rbp-298h] BYREF
  int v15[152]; // [rsp+B0h] [rbp-288h] BYREF

  v11[2] = (unsigned __int64)StartContext;
  memset(v12, 0, sizeof(v12));
  memset(v15, 0, 0x258uLL);
  v2 = *StartContext;
  v11[3] = *StartContext;
  v10 = 0LL;
  v13 = 0LL;
  v14 = 0uLL;
  v11[4] = (unsigned __int64)StartContext;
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
  v6 = IoSetActivityIdThread();
  v11[5] = v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v5, &WORKITEM_START, v13, StartContext, 12);
  v11[1] = (unsigned __int64)v15;
  v11[0] = (unsigned __int64)v15;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v11) )
    *(_WORD *)(v11[0] + 2) = 600;
  v7 = NtfsInitializeTopLevelIrp((ULONG_PTR)v12, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v15, v7);
  NtfsSetIrpContextVcb((__int64)v15, v2);
  v15[2] |= 0x10001u;
  v15[107] |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, &v10);
  while ( v10 )
  {
    TxfThawRmForSnapshot((int)v15);
    TxfSeekNextRm(&v10);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6496));
  *(_BYTE *)(v2 + 6552) = 0;
  KeSetEvent((PRKEVENT)(v2 + 6560), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6496));
  v15[2] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v15, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq(v8, &WORKITEM_COMPLETE, v13, StartContext, Timeout);
  }
  IoClearActivityIdThread(v6);
}
