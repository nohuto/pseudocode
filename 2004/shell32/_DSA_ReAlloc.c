/*
 * XREFs of _DSA_ReAlloc @ 0x18009F15C
 * Callers:
 *     DSA_SetItem @ 0x18009F070 (DSA_SetItem.c)
 *     DSA_Preallocate @ 0x1805593C0 (DSA_Preallocate.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z @ 0x18009F1C4 (--$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z.c)
 */

__int64 __fastcall DSA_ReAlloc(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned int ProcessHeap; // eax
  int v5; // edx
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  ProcessHeap = (unsigned int)GetProcessHeap();
  if ( (int)CCv6s_HeapReallocArray<void>(ProcessHeap, v5, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 20), v2, (__int64)&v7) < 0 )
    return 0LL;
  *(_QWORD *)(a1 + 8) = v7;
  result = 1LL;
  *(_DWORD *)(a1 + 16) = v2;
  return result;
}
