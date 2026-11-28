/*
 * XREFs of EQoSpQueryAllocator @ 0x1C0170600
 * Callers:
 *     EQoSpReturnNetPolicy @ 0x1C017073C (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0170CBC (EQoSpReturnUrlPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpQueryAllocator(__int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  unsigned int v4; // eax
  unsigned int v5; // r10d
  __int64 v7; // rcx
  __int64 result; // rax

  v4 = *(_DWORD *)(a1 + 8);
  v5 = -a3 & (*(_DWORD *)(a1 + 12) + a3 - 1);
  if ( v4 < v5 || v4 - v5 < a2 )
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
