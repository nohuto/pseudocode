/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C0204AE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 */

void __fastcall NtfsSpotVerifyExpiry(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  const GUID *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-E0h]
  _BYTE v11[40]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+70h] [rbp-98h]
  const GUID *v13[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v14[608]; // [rsp+98h] [rbp-70h] BYREF

  v12 = 0LL;
  memset(&v11[8], 0, 32);
  memset(v14, 0, 0x258uLL);
  memset(v13, 0, 24);
  KeEnterCriticalRegion();
  if ( qword_1C00961B0 )
  {
    v5 = (const GUID *)&v13[1];
    *(_OWORD *)&v13[1] = *(_OWORD *)qword_1C00961B0;
  }
  else
  {
    v5 = 0LL;
  }
  v13[0] = v5;
  v7 = IoSetActivityIdThread(v5, v2, v3, v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, v13[0], a1, 19);
  *(_QWORD *)v11 = v14;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v11) )
    *(_WORD *)(*(_QWORD *)v11 + 2LL) = 600;
  v8 = NtfsInitializeTopLevelIrp((__int64)&v11[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v14, v8);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C0096060, 1u);
  qword_1C00960E8 = 0LL;
  ExReleaseResourceLite(&stru_1C0096060);
  NtfsForEachVcb(
    (__int64)v14,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsSpotVerifyExpiryWorker,
    0LL,
    1,
    0);
  NtfsCleanupIrpContext((__int64)v14, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v10) = 19;
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, v13[0], a1, v10);
  }
  IoClearActivityIdThread(v7);
  KeLeaveCriticalRegion();
}
