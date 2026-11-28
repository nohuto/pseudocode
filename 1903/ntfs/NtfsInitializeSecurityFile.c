/*
 * XREFs of NtfsInitializeSecurityFile @ 0x1C0173C04
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsInitializeSecurity @ 0x1C01743B8 (NtfsInitializeSecurity.c)
 */

void __fastcall NtfsInitializeSecurityFile(__int64 a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v4; // [rsp+60h] [rbp+18h] BYREF

  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6224), 0x9000000000009LL, 66, 0LL);
  v4 = Fcb;
  NtfsInitializeSecurity(a1);
  if ( *(_QWORD *)(Fcb + 64) == Fcb + 64 )
    NtfsDeleteFcb(a1, &v4, 0LL);
}
