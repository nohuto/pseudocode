/*
 * XREFs of NtfsForceFullChkdsk @ 0x1C01C7828
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C016D414 (NtfsCorruptionHandling.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01C8E2C (NtfsProcessAttachedCorruptions.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C024B608 (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01C461C (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01C5FE8 (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C01C8FE4 (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01C9CDC (NtfsTestCorruptionLru.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01CA024 (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsForceFullChkdsk(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  _BYTE v10[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11[4]; // [rsp+38h] [rbp-20h] BYREF

  if ( (int)NtfsBuildCorruptionSimple(v11, 1u, a2) < 0 )
    return NtfsTriggerFullChkdsk(a1, *(_QWORD *)(a1 + 64), v7, v8);
  NtfsBuildCorruptionCtx_CallStack(v11, a3, 1);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), v11);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 64), (unsigned int)v11, a4, (__int64)v10);
}
