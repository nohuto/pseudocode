/*
 * XREFs of NtfsRepairRedirect @ 0x1C0222FFC
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0219FB8 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021BDF4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021DB30 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021E944 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairClearInUse @ 0x1C021F914 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C021FB64 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0220B60 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C0220D14 (NtfsRepairItem.c)
 *     NtfsRepairSegmentNumber @ 0x1C02230F8 (NtfsRepairSegmentNumber.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225828 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixScb @ 0x1C0226F54 (NtfsVerifyAndFixScb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01D62D4 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsSpotFixCorruption @ 0x1C01DACA4 (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C01DBE7C (NtfsVerifyCorruption.c)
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
    v10 = NtfsVerifyCorruption(a1, *(_QWORD *)(a1 + 96), v4, (_QWORD *)(a2 + 128));
    if ( v10 >= 0 )
      v10 = 1073743879;
    fixed = v10;
  }
  else if ( (v8 & 4) != 0 )
  {
    fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), v4, (_QWORD *)(a2 + 128));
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
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)fixed, 3030305LL);
    }
    NtfsRaiseStatusInternal(a1, fixed, 0, 0, 3030305LL);
  }
  return (unsigned int)fixed;
}
