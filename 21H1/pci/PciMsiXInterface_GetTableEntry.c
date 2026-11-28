/*
 * XREFs of PciMsiXInterface_GetTableEntry @ 0x1C0021830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciMsiXInterface_GetTableEntry(__int64 a1, unsigned int a2, int *a3, bool *a4)
{
  int v4; // ecx
  __int64 result; // rax

  if ( *(_DWORD *)a1 != 1147757392 || *(_DWORD *)(a1 + 904) != 3 || a2 >= *(_DWORD *)(a1 + 1044) )
    return 3221225485LL;
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 936) + 4LL * a2);
  *a3 = v4 & 0x7FFFFFFF;
  result = 0LL;
  *a4 = v4 < 0;
  return result;
}
