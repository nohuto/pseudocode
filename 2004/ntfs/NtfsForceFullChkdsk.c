/*
 * XREFs of NtfsForceFullChkdsk @ 0x1C0201B60
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0161850 (NtfsCorruptionHandling.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C0202FFC (NtfsProcessAttachedCorruptions.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C0281378 (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01FE920 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C02002FC (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C02031B8 (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C0203DC4 (NtfsTestCorruptionLru.c)
 *     NtfsTriggerFullChkdsk @ 0x1C0204144 (NtfsTriggerFullChkdsk.c)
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
