/*
 * XREFs of NtfsAllocateRestartTableIndex @ 0x1C0013B34
 * Callers:
 *     DirtyPageRoutine @ 0x1C0024590 (DirtyPageRoutine.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     OpenAttributeForRestart @ 0x1C0123984 (OpenAttributeForRestart.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C013D19C (NtfsAddOpenAttributeForScb.c)
 *     InitializeRestartState @ 0x1C01782E4 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C0215814 (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x1C0216868 (PageUpdateAnalysis.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C0006AC4 (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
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
    NtfsExtendRestartTable(a1, 16, -1);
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
