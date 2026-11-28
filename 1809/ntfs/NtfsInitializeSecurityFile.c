/*
 * XREFs of NtfsInitializeSecurityFile @ 0x1C016BC64
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsInitializeSecurity @ 0x1C016C39C (NtfsInitializeSecurity.c)
 */

void __fastcall NtfsInitializeSecurityFile(__int64 a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0x9000000000009LL;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6224), 0x9000000000009LL, 66, 0LL);
  v4 = Fcb;
  NtfsInitializeSecurity(a1);
  if ( *(_QWORD *)(Fcb + 64) == Fcb + 64 )
    NtfsDeleteFcb(a1, &v4, 0LL);
}
