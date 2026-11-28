/*
 * XREFs of NtfsCompleteCleanupRequest @ 0x1C012DBC0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, _IRP *a2, int a3)
{
  int v3; // eax
  bool v7; // sf
  int v8; // eax

  v3 = *(_DWORD *)(a1 + 16);
  if ( (v3 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 16) = v3 | 2;
    return;
  }
  if ( NtfsStatusDebugFlags )
  {
    v7 = a3 < 0;
    if ( !a3 )
      goto LABEL_4;
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a3, 465133LL);
  }
  v7 = a3 < 0;
LABEL_4:
  v8 = !v7;
  NtfsExtendedCompleteRequestInternal(a1, a2, a3, a2 != 0LL, v8);
}
