/*
 * XREFs of NtfsCompleteCreateRequest @ 0x1C01AED20
 * Callers:
 *     NtfsFsdCreate @ 0x1C00FF460 (NtfsFsdCreate.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int v7; // eax
  __int64 v8; // rdx
  BOOL v9; // eax

  v4 = a4;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 || *(_QWORD *)(a2 + 120) )
  {
    if ( NtfsStatusDebugFlags && (_DWORD)a4 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a4, 677491LL);
    LOBYTE(a4) = 1;
    v9 = v4 >= 0;
    v8 = 0LL;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 12);
    if ( (v7 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 12) = v7 | 2;
      return;
    }
    if ( NtfsStatusDebugFlags )
    {
      if ( (_DWORD)a4 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a4, 677514LL);
    }
    v8 = a3;
    v9 = v4 >= 0;
    LOBYTE(a4) = a3 != 0;
  }
  NtfsExtendedCompleteRequestInternal(a1, v8, v4, a4, v9);
}
