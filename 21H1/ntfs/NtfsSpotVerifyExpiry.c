/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C02053E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C00FEDDC (NtfsForEachVcb.c)
 */

void __fastcall NtfsSpotVerifyExpiry(__int64 a1)
{
  __int64 v2; // rdx
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdi
  ULONG_PTR v6; // rax
  __int64 v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-E0h]
  _BYTE v9[40]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+70h] [rbp-98h]
  const GUID *v11[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v12[608]; // [rsp+98h] [rbp-70h] BYREF

  v10 = 0LL;
  memset(&v9[8], 0, 32);
  memset(v12, 0, 0x258uLL);
  memset(v11, 0, 24);
  KeEnterCriticalRegion();
  if ( qword_1C00961B0 )
  {
    v3 = (const GUID *)&v11[1];
    *(_OWORD *)&v11[1] = *(_OWORD *)qword_1C00961B0;
  }
  else
  {
    v3 = 0LL;
  }
  v11[0] = v3;
  v5 = IoSetActivityIdThread(v3, v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_START, v11[0], a1, 19);
  *(_QWORD *)v9 = v12;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v9) )
    *(_WORD *)(*(_QWORD *)v9 + 2LL) = 600;
  v6 = NtfsInitializeTopLevelIrp((__int64)&v9[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v6);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C0096060, 1u);
  qword_1C00960E8 = 0LL;
  ExReleaseResourceLite(&stru_1C0096060);
  NtfsForEachVcb(
    (__int64)v12,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsSpotVerifyExpiryWorker,
    0LL,
    1,
    0);
  NtfsCleanupIrpContext((__int64)v12, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v8) = 19;
    McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_COMPLETE, v11[0], a1, v8);
  }
  IoClearActivityIdThread(v5);
  KeLeaveCriticalRegion();
}
