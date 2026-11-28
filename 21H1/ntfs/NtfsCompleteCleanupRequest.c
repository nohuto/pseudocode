/*
 * XREFs of NtfsCompleteCleanupRequest @ 0x1C014C270
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, unsigned __int64 a2, int a3, __int64 a4)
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
  if ( !NtfsStatusDebugFlags )
    goto LABEL_8;
  v8 = a3 < 0;
  if ( a3 )
  {
    if ( a3 != 294
      && (unsigned int)(a3 - 298) > 1
      && (unsigned int)a3 < 0xFFFFFFED
      && a3 != -1073741608
      && a3 != -1073741802
      && (unsigned int)(a3 + 2147483643) > 1
      && a3 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a3, 465191LL);
    }
LABEL_8:
    v8 = a3 < 0;
  }
  v9 = !v8;
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, a3, a4, v9);
}
