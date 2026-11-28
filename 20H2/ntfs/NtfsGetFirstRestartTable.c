/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C01490F0
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C001D704 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCalculateNamedBytes @ 0x1C001E0F0 (NtfsCalculateNamedBytes.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C017E0A0 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A4190 (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C023ECA4 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C023F55C (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C023F5D4 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C023FC5C (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C0240820 (UndoPass.c)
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
