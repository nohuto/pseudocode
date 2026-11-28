/*
 * XREFs of NtfsCleanCheckpoint @ 0x1C020C61C
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C001AF40 (NtfsAcquireFileForCcFlush.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C00B7B60 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0139C60 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  LARGE_INTEGER v2; // rax
  LARGE_INTEGER *v3; // [rsp+20h] [rbp-288h] BYREF
  LARGE_INTEGER StartContext[76]; // [rsp+30h] [rbp-278h] BYREF

  memset(StartContext, 0, 0x258uLL);
  v3 = StartContext;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v3) )
    HIWORD(v3->u.LowPart) = 600;
  NtfsSetIrpContextVcb((__int64)StartContext, a1);
  v2 = *(LARGE_INTEGER *)(a1 + 1328);
  if ( !v2.QuadPart )
    v2 = *(LARGE_INTEGER *)(a1 + 816);
  StartContext[24] = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(StartContext[12].QuadPart + 568));
  *(_DWORD *)(StartContext[12].QuadPart + 564) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(StartContext[12].QuadPart + 568));
  StartContext[2].LowPart |= 0x100u;
  NtfsFspDispatch(StartContext);
}
