/*
 * XREFs of NtfsUsnTableCompare @ 0x1C01822F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUsnTableCompare(_RTL_AVL_TABLE *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdx

  v3 = a2[1];
  result = 0LL;
  v5 = a3[1];
  if ( v3 >= v5 )
  {
    LOBYTE(result) = v3 <= v5;
    return (unsigned int)(result + 1);
  }
  return result;
}
