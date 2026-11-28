/*
 * XREFs of sub_1802A68B0 @ 0x1802A68B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A68B0(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 176) || *(_QWORD *)(a1 + 184) )
    return 2147549183LL;
  *(_DWORD *)(a1 + 160) = a2;
  return result;
}
