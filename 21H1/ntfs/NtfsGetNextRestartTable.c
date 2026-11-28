/*
 * XREFs of NtfsGetNextRestartTable @ 0x1C014BDE0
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

_DWORD *__fastcall NtfsGetNextRestartTable(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // r8
  __int64 v3; // r9
  _DWORD *result; // rax
  unsigned int v5; // ecx
  unsigned int v6; // edx

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = *v2;
  result = (_DWORD *)(v3 + a2);
  v5 = v3 + a2 - (_DWORD)v2;
  v6 = v3 * v2[1] + 24;
  if ( v5 >= v6 )
    return 0LL;
  while ( *result != -1 )
  {
    result = (_DWORD *)((char *)result + v3);
    if ( (int)result - (int)v2 >= v6 )
      return 0LL;
  }
  return result;
}
