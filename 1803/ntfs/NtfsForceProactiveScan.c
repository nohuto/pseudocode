/*
 * XREFs of NtfsForceProactiveScan @ 0x1C01AB84C
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0120024 (NtfsCorruptionHandling.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01ACB88 (NtfsProcessAttachedCorruptions.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01AD7F0 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C01AE02C (NtfsTriggerSpotVerify.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01A8D64 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01AA75C (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01ACD40 (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01AD958 (NtfsTestCorruptionLru.c)
 *     NtfsTriggerProactiveScan @ 0x1C01ADE00 (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsForceProactiveScan(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // r9
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  if ( (int)NtfsBuildCorruptionSimple(v10, 2u, a2) < 0 )
    return NtfsTriggerProactiveScan(a1, *(_QWORD *)(a1 + 64), 0LL, v7);
  NtfsBuildCorruptionCtx_CallStack(v10, a3, 1);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), v10);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 64), (unsigned int)v10, a4, (__int64)v9);
}
