/*
 * XREFs of TxfThawRmsWorker @ 0x1C0056710
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C00170B4 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfSeekNextRm @ 0x1C012D7E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C012D878 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6AC (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1C025D020 (TxfThawRmForSnapshot.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rsi
  _OWORD *v3; // rax
  _BYTE *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r15
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-318h]
  __int64 v10; // [rsp+38h] [rbp-300h] BYREF
  unsigned __int64 v11[6]; // [rsp+40h] [rbp-2F8h] BYREF
  _OWORD v12[2]; // [rsp+70h] [rbp-2C8h] BYREF
  __int64 v13; // [rsp+90h] [rbp-2A8h]
  _BYTE v14[24]; // [rsp+98h] [rbp-2A0h] BYREF
  int v15[152]; // [rsp+B0h] [rbp-288h] BYREF

  v11[2] = (unsigned __int64)StartContext;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  memset(v15, 0, 0x258uLL);
  v2 = *StartContext;
  v11[3] = *StartContext;
  v10 = 0LL;
  memset(v14, 0, sizeof(v14));
  v11[5] = (unsigned __int64)StartContext;
  v3 = (_OWORD *)StartContext[1];
  if ( v3 )
  {
    *(_OWORD *)&v14[8] = *v3;
    v4 = &v14[8];
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)v14 = v4;
  v6 = IoSetActivityIdThread();
  v11[4] = v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, *(const GUID **)v14, StartContext, 12);
  v11[1] = (unsigned __int64)v15;
  v11[0] = (unsigned __int64)v15;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v11) )
    *(_WORD *)(v11[0] + 2) = 600;
  v7 = NtfsInitializeTopLevelIrp((__int64)v12, 3, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v15, v7);
  NtfsSetIrpContextVcb((__int64)v15, v2);
  v15[3] |= 0x10001u;
  v15[107] |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, &v10);
  while ( v10 )
  {
    TxfThawRmForSnapshot((int)v15);
    TxfSeekNextRm(&v10);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6568));
  *(_BYTE *)(v2 + 6624) = 0;
  KeSetEvent((PRKEVENT)(v2 + 6632), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6568));
  v15[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v15, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_COMPLETE, *(const GUID **)v14, StartContext, Timeout);
  }
  IoClearActivityIdThread(v6);
}
