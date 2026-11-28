/*
 * XREFs of NtfsAllocateRestartTableIndex @ 0x1C000B9A4
 * Callers:
 *     DirtyPageRoutine @ 0x1C0023110 (DirtyPageRoutine.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     OpenAttributeForRestart @ 0x1C011A0A4 (OpenAttributeForRestart.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C013F7A0 (NtfsAddOpenAttributeForScb.c)
 *     InitializeRestartState @ 0x1C0179964 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C02150A4 (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x1C02160F8 (PageUpdateAnalysis.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C0026108 (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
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
