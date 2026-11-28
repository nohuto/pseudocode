/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C00C8158
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x1C00062D8 (NtfsCalculateNamedBytes.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002925C (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C01782E4 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C017D5E0 (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C0215814 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C0216104 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C021617C (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C0216868 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C0217464 (UndoPass.c)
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
