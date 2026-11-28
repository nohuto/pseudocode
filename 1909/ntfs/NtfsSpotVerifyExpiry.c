/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C01DAFD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     NtfsForEachVcb @ 0x1C011F810 (NtfsForEachVcb.c)
 */

void __fastcall NtfsSpotVerifyExpiry(__int64 a1)
{
  _OWORD *v2; // rcx
  struct _MCGEN_TRACE_CONTEXT *v3; // rcx
  __int64 v4; // rdi
  ULONG_PTR v5; // rax
  struct _MCGEN_TRACE_CONTEXT *v6; // rcx
  __int64 v7; // [rsp+28h] [rbp-E0h]
  _BYTE *v8; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v9[4]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v10[608]; // [rsp+98h] [rbp-70h] BYREF

  memset(v9, 0, sizeof(v9));
  memset(v10, 0, 0x258uLL);
  KeEnterCriticalRegion();
  if ( qword_1C008F0B0 )
  {
    v2 = &v9[3];
    v9[3] = *(_OWORD *)qword_1C008F0B0;
  }
  else
  {
    v2 = 0LL;
  }
  *((_QWORD *)&v9[2] + 1) = v2;
  v4 = IoSetActivityIdThread(v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v3, &WORKITEM_START, *((const GUID **)&v9[2] + 1), a1, 19);
  v8 = v10;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v8) )
    *((_WORD *)v8 + 1) = 600;
  v5 = NtfsInitializeTopLevelIrp((ULONG_PTR)v9, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v10, v5);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C008EF60, 1u);
  qword_1C008EFE8 = 0LL;
  ExReleaseResourceLite(&stru_1C008EF60);
  NtfsForEachVcb(
    (__int64)v10,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsSpotVerifyExpiryWorker,
    0LL,
    1,
    0);
  NtfsCleanupIrpContext((__int64)v10, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v7) = 19;
    McTemplateK0pq(v6, &WORKITEM_COMPLETE, *((const GUID **)&v9[2] + 1), a1, v7);
  }
  IoClearActivityIdThread(v4);
  KeLeaveCriticalRegion();
}
