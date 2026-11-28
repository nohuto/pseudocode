/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C01AD670
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 */

void __fastcall NtfsSpotVerifyExpiry(__int64 a1)
{
  const GUID *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdi
  ULONG_PTR v5; // rax
  _DWORD *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-E0h]
  _BYTE v9[40]; // [rsp+40h] [rbp-C0h] BYREF
  const GUID *v10; // [rsp+68h] [rbp-98h]
  __int128 v11; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v12[576]; // [rsp+80h] [rbp-80h] BYREF

  memset(v9, 0, sizeof(v9));
  KeEnterCriticalRegion();
  if ( qword_1C0087070 )
  {
    v2 = (const GUID *)&v11;
    v11 = *(_OWORD *)qword_1C0087070;
  }
  else
  {
    v2 = 0LL;
  }
  v10 = v2;
  v4 = IoSetActivityIdThread(v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v3, &WORKITEM_START, v10, a1, 19);
  NtfsInitializeLocalIrpContext(0LL, (__int64)v12);
  v5 = NtfsInitializeTopLevelIrp((__int64)v9, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v5);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C0086F20, 1u);
  qword_1C0086FA8 = 0LL;
  ExReleaseResourceLite(&stru_1C0086F20);
  NtfsForEachVcb((__int64)v12, 0LL, 0LL, (__int64)NtfsSpotVerifyExpiryWorker, 0LL, 1, 0);
  NtfsCleanupIrpContext((__int64)v12, 1, v6);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v8) = 19;
    McTemplateK0pq(v7, &WORKITEM_COMPLETE, v10, a1, v8);
  }
  IoClearActivityIdThread(v4);
  KeLeaveCriticalRegion();
}
