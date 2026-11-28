/*
 * XREFs of NtfsExtendRestartTable @ 0x1C00227EC
 * Callers:
 *     NtfsAllocateRestartTableIndex @ 0x1C000B1EC (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C002B2E8 (NtfsAllocateRestartTableFromIndex.c)
 *     AnalysisPass @ 0x1C01E0D78 (AnalysisPass.c)
 * Callees:
 *     InitializeNewTable @ 0x1C000B7E0 (InitializeNewTable.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 */

void __fastcall NtfsExtendRestartTable(__int64 a1, int a2, int a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 v6; // r10
  unsigned __int16 v7; // r9
  unsigned __int16 v8; // r8
  int v9; // edi
  unsigned __int16 *v10; // rsi
  int v11; // eax
  int v12; // eax
  unsigned __int16 *v13; // rdx
  int *v14; // rcx

  v3 = *(unsigned __int16 **)(a1 + 208);
  v6 = v3[3];
  v7 = v3[1];
  v8 = *v3;
  if ( (v6 & 1) != 0 )
    v9 = v7 + 1;
  else
    v9 = v7 * v8 + 24;
  InitializeNewTable(v8, a2 + v7, v6, a1);
  v10 = *(unsigned __int16 **)(a1 + 208);
  memmove(v10 + 12, v3 + 12, *v3 * v3[1]);
  *((_DWORD *)v10 + 3) = -1;
  if ( a3 != -1 )
  {
    if ( (v3[3] & 1) != 0 )
      v12 = a3 + 1;
    else
      v12 = a3 * *v10 + 24;
    *((_DWORD *)v10 + 3) = v12;
  }
  v11 = *((_DWORD *)v3 + 4);
  if ( v11 )
  {
    *((_DWORD *)v10 + 4) = v11;
    v13 = *(unsigned __int16 **)(a1 + 208);
    if ( (v13[3] & 1) != 0 )
      v14 = (int *)((char *)v13 + (*((_DWORD *)v3 + 5) - 1) * (unsigned int)*v13 + 24);
    else
      v14 = (int *)((char *)v13 + *((unsigned int *)v3 + 5));
    *v14 = v9;
  }
  else
  {
    *((_DWORD *)v10 + 4) = v9;
  }
  v10[2] = v3[2];
  ExFreePoolWithTag(v3, 0);
}
