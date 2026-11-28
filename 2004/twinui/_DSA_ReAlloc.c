/*
 * XREFs of _DSA_ReAlloc @ 0x180075A04
 * Callers:
 *     DSA_Preallocate @ 0x180075910 (DSA_Preallocate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSA_ReAlloc(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdi
  HANDLE ProcessHeap; // rcx
  void *v5; // r8
  unsigned __int128 v6; // rax
  LPVOID v7; // rax
  __int64 result; // rax

  v2 = a2;
  ProcessHeap = GetProcessHeap();
  v5 = *(void **)(a1 + 8);
  v6 = *(unsigned int *)(a1 + 20) * (unsigned __int128)v2;
  if ( !is_mul_ok(*(unsigned int *)(a1 + 20), v2) )
    return 0LL;
  v7 = v5
     ? HeapReAlloc(ProcessHeap, DWORD2(v6), v5, *(unsigned int *)(a1 + 20) * v2)
     : HeapAlloc(ProcessHeap, DWORD2(v6), *(unsigned int *)(a1 + 20) * v2);
  if ( !v7 )
    return 0LL;
  *(_QWORD *)(a1 + 8) = v7;
  result = 1LL;
  *(_DWORD *)(a1 + 16) = v2;
  return result;
}
