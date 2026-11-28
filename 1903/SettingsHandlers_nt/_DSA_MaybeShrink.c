/*
 * XREFs of _DSA_MaybeShrink @ 0x1801EF904
 * Callers:
 *     DSA_DeleteItem @ 0x1801EFA60 (DSA_DeleteItem.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z @ 0x1801EF88C (--$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z.c)
 */

__int64 __fastcall DSA_MaybeShrink(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // edi
  HANDLE ProcessHeap; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  result = (unsigned int)(*(_DWORD *)(a1 + 24) + *(_DWORD *)a1 - 1) / *(_DWORD *)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 24)
     + *(_DWORD *)a1
     - 1
     - (unsigned int)(*(_DWORD *)(a1 + 24) + *(_DWORD *)a1 - 1) % *(_DWORD *)(a1 + 24);
  if ( (v3 & 0x80000000) == 0 && v3 < *(_DWORD *)(a1 + 16) )
  {
    ProcessHeap = GetProcessHeap();
    result = CCv6s_HeapReallocArray<void>(
               (__int64)ProcessHeap,
               (__int64)&v5,
               *(_QWORD *)(a1 + 8),
               *(unsigned int *)(a1 + 20),
               v3,
               &v5);
    if ( (int)result >= 0 )
    {
      result = v5;
      *(_QWORD *)(a1 + 8) = v5;
    }
    *(_DWORD *)(a1 + 16) = v3;
  }
  return result;
}
