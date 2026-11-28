/*
 * XREFs of GetNLSVersionHelper @ 0x18006DBD8
 * Callers:
 *     GetNLSVersion @ 0x18006DB40 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x18006DB90 (GetNLSVersionEx.c)
 * Callees:
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

__int64 __fastcall GetNLSVersionHelper(int a1, __int64 a2, __int64 a3)
{
  __int64 *v5; // rax
  char *SortNode; // rcx
  int *v7; // rax
  int v8; // edx
  bool v9; // cf
  DWORD v11; // ecx

  if ( *(_DWORD *)a3 != 32 && *(_DWORD *)a3 != 12 )
  {
    v11 = 122;
LABEL_12:
    SetLastError_0(v11);
    return 0LL;
  }
  if ( a1 != 1 )
  {
    v11 = 1004;
    goto LABEL_12;
  }
  v5 = (__int64 *)DefaultSortVersion();
  SortNode = (char *)GetSortNode(*(unsigned __int16 **)(a2 + 24), v5, 0LL);
  if ( !SortNode )
  {
    v11 = 87;
    goto LABEL_12;
  }
  v7 = *(int **)(a2 + 96);
  v8 = 4096;
  if ( (*v7 & 0x3FF) != 0 )
    v8 = *v7;
  v9 = *(_DWORD *)a3 < 0x20u;
  *(_DWORD *)(a3 + 8) = *((_DWORD *)SortNode + 54);
  *(_DWORD *)(a3 + 4) = *((_DWORD *)SortNode + 54);
  if ( !v9 )
  {
    *(_DWORD *)(a3 + 12) = v8;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(SortNode + 200);
  }
  return 1LL;
}
