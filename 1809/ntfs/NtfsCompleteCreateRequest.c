/*
 * XREFs of NtfsCompleteCreateRequest @ 0x1C00D3AD0
 * Callers:
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, _IRP *a3, __int64 a4)
{
  int v4; // ebx
  BOOL v7; // eax
  _IRP *v8; // rdx
  int v9; // eax
  bool v10; // sf

  v4 = a4;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 || *(_QWORD *)(a2 + 136) )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( (_DWORD)a4 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a4, 678570LL);
    }
    LOBYTE(a4) = 1;
    v7 = v4 >= 0;
    v8 = 0LL;
    goto LABEL_4;
  }
  v9 = *(_DWORD *)(a1 + 12);
  if ( (v9 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v10 = (int)a4 < 0;
      if ( !(_DWORD)a4 )
        goto LABEL_9;
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a4, 678593LL);
    }
    v10 = v4 < 0;
LABEL_9:
    v7 = !v10;
    LOBYTE(a4) = a3 != 0LL;
    v8 = a3;
LABEL_4:
    NtfsExtendedCompleteRequestInternal(a1, v8, v4, a4, v7);
    return;
  }
  *(_DWORD *)(a1 + 12) = v9 | 2;
}
