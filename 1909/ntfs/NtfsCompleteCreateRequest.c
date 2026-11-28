/*
 * XREFs of NtfsCompleteCreateRequest @ 0x1C0129B60
 * Callers:
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C0143E30 (NtfsCommonCreateOnNewStack.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, _IRP *a3, int a4)
{
  unsigned __int8 v7; // r9
  BOOL v8; // eax
  _IRP *v9; // rdx
  int v10; // eax
  bool v11; // sf

  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 || *(_QWORD *)(a2 + 136) )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( a4 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a4, 678609LL);
    }
    v7 = 1;
    v8 = a4 >= 0;
    v9 = 0LL;
    goto LABEL_4;
  }
  v10 = *(_DWORD *)(a1 + 16);
  if ( (v10 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v11 = a4 < 0;
      if ( !a4 )
        goto LABEL_9;
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a4, 678632LL);
    }
    v11 = a4 < 0;
LABEL_9:
    v8 = !v11;
    v7 = a3 != 0LL;
    v9 = a3;
LABEL_4:
    NtfsExtendedCompleteRequestInternal(a1, v9, a4, v7, v8);
    return;
  }
  *(_DWORD *)(a1 + 16) = v10 | 2;
}
