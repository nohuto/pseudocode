/*
 * XREFs of DSA_Preallocate @ 0x1800700E8
 * Callers:
 *     DSA_Clone @ 0x180070060 (DSA_Clone.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSA_Preallocate(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  signed int v4; // edi
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  HANDLE ProcessHeap; // r10
  void *v8; // r8
  unsigned __int128 v9; // rax
  LPVOID v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // edi

  v2 = 0;
  if ( a2 < 0 )
    return 0LL;
  v4 = a2 + *(_DWORD *)a1;
  if ( v4 < 0 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 16);
  if ( v4 <= v5 )
    return 1LL;
  v6 = *(_DWORD *)(a1 + 24) + v5;
  if ( v4 <= v6 )
    v4 = v6;
  if ( v4 <= 0 || v4 >= 0x7FFFFFFFu / *(_DWORD *)(a1 + 20) )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = *(void **)(a1 + 8);
  v9 = *(unsigned int *)(a1 + 20) * (unsigned __int128)(unsigned __int64)v4;
  if ( is_mul_ok(*(unsigned int *)(a1 + 20), v4) )
  {
    v10 = v8
        ? HeapReAlloc(ProcessHeap, DWORD2(v9), v8, *(unsigned int *)(a1 + 20) * (__int64)v4)
        : HeapAlloc(ProcessHeap, DWORD2(v9), *(unsigned int *)(a1 + 20) * (__int64)v4);
    if ( v10 )
    {
      *(_QWORD *)(a1 + 8) = v10;
      v2 = 1;
      v11 = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 16) = v4;
      v12 = (unsigned int)v4 >> 2;
      if ( v11 <= v12 )
        v11 = v12;
      *(_DWORD *)(a1 + 24) = v11;
    }
  }
  return v2;
}
