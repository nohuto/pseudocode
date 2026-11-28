/*
 * XREFs of TxfThawRmsWorker @ 0x1C0052060
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     TxfSeekNextRm @ 0x1C00E4B78 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00E4C08 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1C0227AB0 (TxfThawRmForSnapshot.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rdi
  __int128 *v3; // rax
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2D8h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-2D8h]
  _QWORD v13[5]; // [rsp+38h] [rbp-2C0h] BYREF
  _BYTE v14[40]; // [rsp+60h] [rbp-298h] BYREF
  const GUID *v15; // [rsp+88h] [rbp-270h]
  __int128 v16; // [rsp+90h] [rbp-268h] BYREF
  int v17; // [rsp+A0h] [rbp-258h] BYREF
  int v18; // [rsp+A8h] [rbp-250h]
  int v19; // [rsp+22Ch] [rbp-CCh]

  v13[2] = StartContext;
  memset(v14, 0, sizeof(v14));
  v2 = *StartContext;
  v13[3] = *StartContext;
  v13[0] = 0LL;
  v3 = (__int128 *)StartContext[1];
  if ( v3 )
  {
    v16 = *v3;
    v4 = (const GUID *)&v16;
  }
  else
  {
    v4 = 0LL;
  }
  v15 = v4;
  v6 = IoSetActivityIdThread(v4);
  v13[4] = v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq(v5, &WORKITEM_START, v15, v7, (__int64)Timeout);
  }
  v13[1] = &v17;
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v17);
  v8 = NtfsInitializeTopLevelIrp((ULONG_PTR)v14, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v17, v8);
  NtfsSetIrpContextVcb((__int64)&v17, v2);
  v18 |= 0x10001u;
  v19 |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, v13);
  while ( v13[0] )
  {
    TxfThawRmForSnapshot((int)&v17);
    TxfSeekNextRm(v13);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6496));
  *(_BYTE *)(v2 + 6552) = 0;
  KeSetEvent((PRKEVENT)(v2 + 6560), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6496));
  v18 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v17, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Timeouta) = 12;
    McTemplateK0pq(v9, &WORKITEM_COMPLETE, v15, v10, (__int64)Timeouta);
  }
  IoClearActivityIdThread(v6);
}
