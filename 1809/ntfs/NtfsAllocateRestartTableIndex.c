/*
 * XREFs of NtfsAllocateRestartTableIndex @ 0x1C000ECF0
 * Callers:
 *     DirtyPageRoutine @ 0x1C000EE50 (DirtyPageRoutine.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01268BC (NtfsAddOpenAttributeForScb.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 *     PageUpdateAnalysis @ 0x1C0209C10 (PageUpdateAnalysis.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C0013784 (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

__int64 __fastcall NtfsAllocateRestartTableIndex(__int64 a1)
{
  unsigned __int16 *v2; // rbx
  char v3; // si
  __int64 v4; // rsi
  unsigned __int16 *v5; // rdx
  _DWORD *v6; // rdi
  unsigned __int16 v7; // cx
  __int64 v9; // r8

  v2 = *(unsigned __int16 **)(a1 + 208);
  if ( !*((_DWORD *)v2 + 4) )
  {
    v3 = 0;
    if ( *(_BYTE *)(a1 + 218) && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 104)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 104), 1u);
      v3 = 1;
    }
    NtfsExtendRestartTable(a1, 16LL, 0xFFFFFFFFLL);
    v2 = *(unsigned __int16 **)(a1 + 208);
    if ( v3 )
      ExReleaseResourceLite((PERESOURCE)(a1 + 104));
  }
  if ( !*v2 || !v2[1] )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_22;
    v9 = 1447741LL;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, v9);
LABEL_22:
    ExRaiseStatus(-1073741774);
  }
  v4 = *((unsigned int *)v2 + 4);
  v5 = *(unsigned __int16 **)(a1 + 208);
  if ( (v5[3] & 1) != 0 )
    v6 = (_DWORD *)((char *)v5 + ((_DWORD)v4 - 1) * (unsigned int)*v5 + 24);
  else
    v6 = (_DWORD *)((char *)v5 + v4);
  *((_DWORD *)v2 + 4) = *v6;
  memset(v6, 0, *v2);
  *v6 = -1;
  if ( !*((_DWORD *)v2 + 4) )
    *((_DWORD *)v2 + 5) = 0;
  v7 = ++v2[2];
  if ( v7 == 0xFFFF || v7 > v2[1] )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_22;
    v9 = 1447782LL;
    goto LABEL_21;
  }
  return (unsigned int)v4;
}
