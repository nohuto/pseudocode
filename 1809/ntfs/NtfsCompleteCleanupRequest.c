/*
 * XREFs of NtfsCompleteCleanupRequest @ 0x1C011E9C0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, _IRP *a2, int a3, __int64 a4)
{
  int v4; // eax
  bool v8; // sf
  int v9; // eax

  v4 = *(_DWORD *)(a1 + 12);
  if ( (v4 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 12) = v4 | 2;
    return;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = a3 < 0;
    if ( !a3 )
      goto LABEL_4;
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a3, 465179LL);
  }
  v8 = a3 < 0;
LABEL_4:
  v9 = !v8;
  LOBYTE(a4) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, a3, a4, v9);
}
