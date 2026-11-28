/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C0126B5C
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x1C000F560 (NtfsCalculateNamedBytes.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0028940 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01762C4 (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C0208240 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C0209588 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C0209C10 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C020AE18 (UndoPass.c)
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
