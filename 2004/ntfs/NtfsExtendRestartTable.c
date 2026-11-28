/*
 * XREFs of NtfsExtendRestartTable @ 0x1C001215C
 * Callers:
 *     NtfsAllocateRestartTableFromIndex @ 0x1C000FC58 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0020918 (NtfsAllocateRestartTableIndex.c)
 *     AnalysisPass @ 0x1C023DA30 (AnalysisPass.c)
 * Callees:
 *     InitializeNewTable @ 0x1C00186D8 (InitializeNewTable.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 */

void __fastcall NtfsExtendRestartTable(__int64 a1, int a2, int a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 v6; // r10
  int v7; // eax
  int v8; // esi
  unsigned __int16 *v9; // rdi
  int v10; // eax
  int v11; // eax
  unsigned __int16 *v12; // rdx
  int *v13; // rcx

  v3 = *(unsigned __int16 **)(a1 + 208);
  v6 = v3[3];
  v7 = v3[1];
  if ( (v6 & 1) != 0 )
    v8 = v7 + 1;
  else
    v8 = v7 * *v3 + 24;
  InitializeNewTable(*v3, (unsigned int)(v7 + a2), v6, a1);
  v9 = *(unsigned __int16 **)(a1 + 208);
  memmove(v9 + 12, v3 + 12, *v3 * v3[1]);
  *((_DWORD *)v9 + 3) = -1;
  if ( a3 != -1 )
  {
    if ( (v3[3] & 1) != 0 )
      v11 = a3 + 1;
    else
      v11 = a3 * *v9 + 24;
    *((_DWORD *)v9 + 3) = v11;
  }
  v10 = *((_DWORD *)v3 + 4);
  if ( v10 )
  {
    *((_DWORD *)v9 + 4) = v10;
    v12 = *(unsigned __int16 **)(a1 + 208);
    if ( (v12[3] & 1) != 0 )
      v13 = (int *)((char *)v12 + (*((_DWORD *)v3 + 5) - 1) * (unsigned int)*v12 + 24);
    else
      v13 = (int *)((char *)v12 + *((unsigned int *)v3 + 5));
    *v13 = v8;
  }
  else
  {
    *((_DWORD *)v9 + 4) = v8;
  }
  v9[2] = v3[2];
  ExFreePoolWithTag(v3, 0);
}
