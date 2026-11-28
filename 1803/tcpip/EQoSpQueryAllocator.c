/*
 * XREFs of EQoSpQueryAllocator @ 0x1C013CD18
 * Callers:
 *     EQoSpReturnNetPolicy @ 0x1C013CE48 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C013D3C8 (EQoSpReturnUrlPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpQueryAllocator(__int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  unsigned int v5; // r10d
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 result; // rax

  v5 = ~(a3 - 1) & (a3 + *(_DWORD *)(a1 + 12) - 1);
  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 < v5 || v6 - v5 < a2 )
  {
    result = 0LL;
    v7 = 0LL;
  }
  else
  {
    v7 = v5;
    result = v5 + *(_QWORD *)a1;
  }
  *a4 = v7;
  *(_DWORD *)(a1 + 12) = v5 + a2;
  return result;
}
