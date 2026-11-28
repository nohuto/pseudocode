/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C00C9300
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x1C000B42C (NtfsCalculateNamedBytes.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0025944 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C015C91C (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C01E0D78 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C01E3C40 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C01E4DD0 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C01E5458 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C01E6160 (UndoPass.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetFirstRestartTable(__int64 a1)
{
  unsigned __int16 *v1; // rdx
  __int64 v3; // r8
  _DWORD *i; // rcx

  v1 = *(unsigned __int16 **)(a1 + 208);
  if ( v1[2] )
  {
    v3 = *v1;
    for ( i = v1 + 12; (int)i - (int)v1 < (unsigned int)v3 * v1[1] + 24; i = (_DWORD *)((char *)i + v3) )
    {
      if ( *i == -1 )
        return i;
    }
  }
  return 0LL;
}
