/*
 * XREFs of NtfsForceFullChkdsk @ 0x1C0202C20
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0162870 (NtfsCorruptionHandling.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C02040BC (NtfsProcessAttachedCorruptions.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C02825F8 (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01FF9E0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C02013BC (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C0204278 (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C0204E84 (NtfsTestCorruptionLru.c)
 *     NtfsTriggerFullChkdsk @ 0x1C0205204 (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsForceFullChkdsk(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  _BYTE v10[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)v11 = 0LL;
  if ( (int)NtfsBuildCorruptionSimple(v11, 1u, a2) < 0 )
    return NtfsTriggerFullChkdsk(a1, *(_QWORD *)(a1 + 96), v7, v8);
  NtfsBuildCorruptionCtx_CallStack(v11, a3, 1);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), v11);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 96), (unsigned int)v11, a4, (__int64)v10);
}
