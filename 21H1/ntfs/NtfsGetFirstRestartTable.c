/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C014BE20
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C0022060 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCalculateNamedBytes @ 0x1C0022A4C (NtfsCalculateNamedBytes.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C0189BE4 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A30AC (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C023F340 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C023FBF8 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C023FC70 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C02402F8 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C0240EBC (UndoPass.c)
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
