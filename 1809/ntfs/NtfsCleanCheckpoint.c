/*
 * XREFs of NtfsCleanCheckpoint @ 0x1C01FA1D8
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00126F0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0126230 (NtfsReleaseScbFromLazyWrite.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  __int64 v2; // rax
  __int64 StartContext; // [rsp+20h] [rbp-258h] BYREF
  int v4; // [rsp+2Ch] [rbp-24Ch]
  __int64 v5; // [rsp+60h] [rbp-218h]
  __int64 v6; // [rsp+C0h] [rbp-1B8h]

  NtfsInitializeLocalIrpContext(0LL, (__int64)&StartContext);
  NtfsSetIrpContextVcb((__int64)&StartContext, a1);
  v2 = *(_QWORD *)(a1 + 1320);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 808);
  v6 = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 560));
  *(_DWORD *)(v5 + 556) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 560));
  v4 |= 0x100u;
  NtfsFspDispatch(&StartContext);
}
