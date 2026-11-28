/*
 * XREFs of NtfsForceProactiveScan @ 0x1C01D9F54
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0175384 (NtfsCorruptionHandling.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01DB2DC (NtfsProcessAttachedCorruptions.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01DC080 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C01DC948 (NtfsTriggerSpotVerify.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01D6C60 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01D8644 (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01DB49C (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01DC20C (NtfsTestCorruptionLru.c)
 *     NtfsTriggerProactiveScan @ 0x1C01DC6F8 (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsForceProactiveScan(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // r9
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  v10[0] = 0LL;
  v10[1] = 0LL;
  if ( (int)NtfsBuildCorruptionSimple(v10, 2u, a2) < 0 )
    return NtfsTriggerProactiveScan(a1, *(_QWORD *)(a1 + 96), 0LL, v7);
  NtfsBuildCorruptionCtx_CallStack(v10, a3, 1);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), v10);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 96), (unsigned int)v10, a4, (__int64)v9);
}
