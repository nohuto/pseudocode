/*
 * XREFs of PciMsiXInterface_GetTableEntry @ 0x1C001A8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciMsiXInterface_GetTableEntry(__int64 a1, unsigned int a2, int *a3, bool *a4)
{
  __int64 result; // rax
  int v5; // edx

  if ( *(_DWORD *)a1 != 1147757392 || *(_DWORD *)(a1 + 840) != 3 || a2 >= *(_DWORD *)(a1 + 980) )
    return 3221225485LL;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 872) + 4LL * a2);
  *a3 = v5 & 0x7FFFFFFF;
  result = 0LL;
  *a4 = v5 < 0;
  return result;
}
