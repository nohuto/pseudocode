/*
 * XREFs of NtfsCleanCheckpoint @ 0x1C02323F8
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C0009420 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F7CC0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0152EE0 (NtfsReleaseScbFromLazyWrite.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0009684 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // [rsp+20h] [rbp-288h] BYREF
  _QWORD StartContext[76]; // [rsp+30h] [rbp-278h] BYREF

  memset(StartContext, 0, 0x258uLL);
  v3 = StartContext;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v3) )
    *((_WORD *)v3 + 1) = 600;
  NtfsSetIrpContextVcb((__int64)StartContext, a1);
  v2 = *(_QWORD *)(a1 + 1336);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 824);
  StartContext[24] = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(StartContext[12] + 576LL));
  *(_DWORD *)(StartContext[12] + 572LL) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(StartContext[12] + 576LL));
  HIDWORD(StartContext[1]) |= 0x100u;
  NtfsFspDispatch(StartContext);
}
