/*
 * XREFs of TxfThawRmsWorker @ 0x1C0056E70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C0009684 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfSeekNextRm @ 0x1C00FD898 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00FD928 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6FC (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1C025E930 (TxfThawRmForSnapshot.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  _OWORD *v4; // rax
  _BYTE *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r15
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-318h]
  __int64 v11; // [rsp+38h] [rbp-300h] BYREF
  unsigned __int64 v12[6]; // [rsp+40h] [rbp-2F8h] BYREF
  _OWORD v13[2]; // [rsp+70h] [rbp-2C8h] BYREF
  __int64 v14; // [rsp+90h] [rbp-2A8h]
  _BYTE v15[24]; // [rsp+98h] [rbp-2A0h] BYREF
  int v16[152]; // [rsp+B0h] [rbp-288h] BYREF

  v12[2] = (unsigned __int64)StartContext;
  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  memset(v16, 0, 0x258uLL);
  v3 = *StartContext;
  v12[3] = *StartContext;
  v11 = 0LL;
  memset(v15, 0, sizeof(v15));
  v12[5] = (unsigned __int64)StartContext;
  v4 = (_OWORD *)StartContext[1];
  if ( v4 )
  {
    *(_OWORD *)&v15[8] = *v4;
    v5 = &v15[8];
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)v15 = v5;
  v7 = IoSetActivityIdThread(v5, v2);
  v12[4] = v7;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, *(const GUID **)v15, StartContext, 12);
  v12[1] = (unsigned __int64)v16;
  v12[0] = (unsigned __int64)v16;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v12) )
    *(_WORD *)(v12[0] + 2) = 600;
  v8 = NtfsInitializeTopLevelIrp((__int64)v13, 3, v3);
  NtfsUpdateIrpContextWithTopLevel((__int64)v16, v8);
  NtfsSetIrpContextVcb((__int64)v16, v3);
  v16[2] |= 0x10001u;
  v16[107] |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v3, &v11);
  while ( v11 )
  {
    TxfThawRmForSnapshot((int)v16);
    TxfSeekNextRm(&v11);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 6568));
  *(_BYTE *)(v3 + 6624) = 0;
  KeSetEvent((PRKEVENT)(v3 + 6632), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v3 + 6568));
  v16[2] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v16, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, *(const GUID **)v15, StartContext, Timeout);
  }
  IoClearActivityIdThread(v7);
}
