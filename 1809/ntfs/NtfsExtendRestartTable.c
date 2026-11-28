/*
 * XREFs of NtfsExtendRestartTable @ 0x1C0013784
 * Callers:
 *     NtfsAllocateRestartTableIndex @ 0x1C000ECF0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C002E738 (NtfsAllocateRestartTableFromIndex.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 * Callees:
 *     InitializeNewTable @ 0x1C001345C (InitializeNewTable.c)
 *     RtlULongAdd @ 0x1C00135E0 (RtlULongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 */

void __fastcall NtfsExtendRestartTable(__int64 a1, ULONG a2, int a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 v6; // r9
  int v7; // edi
  unsigned __int16 v8; // r10
  unsigned __int16 *v9; // rsi
  int v10; // eax
  int v11; // eax
  unsigned __int16 *v12; // rdx
  int *v13; // rcx
  ULONG pulResult; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(unsigned __int16 **)(a1 + 208);
  v6 = v3[1];
  if ( (v3[3] & 1) != 0 )
    v7 = v6 + 1;
  else
    v7 = v6 * *v3 + 24;
  if ( RtlULongAdd(v6, a2, &pulResult) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447592LL);
    ExRaiseStatus(-1073741774);
  }
  InitializeNewTable(*v3, pulResult, v8, a1);
  v9 = *(unsigned __int16 **)(a1 + 208);
  memmove(v9 + 12, v3 + 12, v3[1] * *v3);
  *((_DWORD *)v9 + 3) = -1;
  if ( a3 != -1 )
  {
    if ( (v3[3] & 1) != 0 )
      v10 = a3 + 1;
    else
      v10 = a3 * *v9 + 24;
    *((_DWORD *)v9 + 3) = v10;
  }
  v11 = *((_DWORD *)v3 + 4);
  if ( v11 )
  {
    *((_DWORD *)v9 + 4) = v11;
    v12 = *(unsigned __int16 **)(a1 + 208);
    if ( (v12[3] & 1) != 0 )
      v13 = (int *)((char *)v12 + (*((_DWORD *)v3 + 5) - 1) * (unsigned int)*v12 + 24);
    else
      v13 = (int *)((char *)v12 + *((unsigned int *)v3 + 5));
    *v13 = v7;
  }
  else
  {
    *((_DWORD *)v9 + 4) = v7;
  }
  v9[2] = v3[2];
  ExFreePoolWithTag(v3, 0);
}
