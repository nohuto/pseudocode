/*
 * XREFs of NtfsAllocateRestartTableIndex @ 0x1C000B1EC
 * Callers:
 *     DirtyPageRoutine @ 0x1C000B2E0 (DirtyPageRoutine.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0115B8C (NtfsAddOpenAttributeForScb.c)
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C01E0D78 (AnalysisPass.c)
 *     OpenAttributeForRestart @ 0x1C01E4314 (OpenAttributeForRestart.c)
 *     PageUpdateAnalysis @ 0x1C01E5458 (PageUpdateAnalysis.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C00227EC (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall NtfsAllocateRestartTableIndex(__int64 a1)
{
  unsigned __int16 *v2; // rbx
  unsigned __int16 *v3; // rdx
  __int64 v4; // rsi
  _DWORD *v5; // rdi
  char v7; // si

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = v2;
  if ( !*((_DWORD *)v2 + 4) )
  {
    v7 = 0;
    if ( *(_BYTE *)(a1 + 218) && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 104)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 104), 1u);
      v7 = 1;
    }
    NtfsExtendRestartTable(a1, 16LL, 0xFFFFFFFFLL);
    v2 = *(unsigned __int16 **)(a1 + 208);
    v3 = v2;
    if ( v7 )
    {
      ExReleaseResourceLite((PERESOURCE)(a1 + 104));
      v3 = *(unsigned __int16 **)(a1 + 208);
    }
  }
  v4 = *((unsigned int *)v2 + 4);
  if ( (v3[3] & 1) != 0 )
    v5 = (_DWORD *)((char *)v3 + ((_DWORD)v4 - 1) * (unsigned int)*v3 + 24);
  else
    v5 = (_DWORD *)((char *)v3 + v4);
  *((_DWORD *)v2 + 4) = *v5;
  memset(v5, 0, *v2);
  *v5 = -1;
  if ( !*((_DWORD *)v2 + 4) )
    *((_DWORD *)v2 + 5) = 0;
  ++v2[2];
  return (unsigned int)v4;
}
