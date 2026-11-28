/*
 * XREFs of NtfsRepairRedirect @ 0x1C01F16E8
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01ED3C0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairClearInUse @ 0x1C01EE348 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EE588 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01EF430 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 *     NtfsRepairSegmentNumber @ 0x1C01F17E4 (NtfsRepairSegmentNumber.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixScb @ 0x1C01F5524 (NtfsVerifyAndFixScb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01A923C (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsSpotFixCorruption @ 0x1C01AD35C (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C01AE3D4 (NtfsVerifyCorruption.c)
 */

__int64 __fastcall NtfsRepairRedirect(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  __int64 v4; // rbx
  __int16 v8; // cx
  int fixed; // ebx
  int v10; // eax

  v4 = a2 + 96;
  NtfsBuildCorruptionCtx_SelfHealingResult((__int64 *)(a2 + 96), a3[10], a3[11], a3[12], a3[13]);
  v8 = *(_WORD *)(*(_QWORD *)v4 + 2LL);
  if ( (v8 & 2) != 0 )
  {
    v10 = NtfsVerifyCorruption(a1, *(_QWORD *)(a1 + 64), v4, (_QWORD *)(a2 + 128));
    if ( v10 >= 0 )
      v10 = 1073743879;
    fixed = v10;
  }
  else if ( (v8 & 4) != 0 )
  {
    fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 64), v4, (_QWORD *)(a2 + 128));
    if ( fixed >= 0 )
      fixed = 1073743879;
  }
  else
  {
    fixed = -1073739768;
  }
  *(_DWORD *)(a2 + 16) |= 0x8000u;
  if ( !a4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( fixed )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)fixed, 3030250LL);
    }
    NtfsRaiseStatusInternal(a1, fixed, 0, 0, 3030250LL);
  }
  return (unsigned int)fixed;
}
