/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C00FEAA0
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00077C0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCalculateNamedBytes @ 0x1C00081AC (NtfsCalculateNamedBytes.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C018A7CC (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A305C (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C023DA30 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C023E2E8 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C023E360 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C023E9E8 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C023F5AC (UndoPass.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetFirstRestartTable(__int64 a1)
{
  unsigned __int16 *v1; // rax
  __int64 v2; // r8
  _DWORD *i; // rdx

  v1 = *(unsigned __int16 **)(a1 + 208);
  if ( v1[2] )
  {
    v2 = *v1;
    for ( i = v1 + 12; (int)i - (int)v1 < (unsigned int)v2 * v1[1] + 24; i = (_DWORD *)((char *)i + v2) )
    {
      if ( *i == -1 )
        return i;
    }
  }
  return 0LL;
}
