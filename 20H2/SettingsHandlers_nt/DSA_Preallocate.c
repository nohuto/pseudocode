/*
 * XREFs of DSA_Preallocate @ 0x1801DEFA4
 * Callers:
 *     DSA_InsertItem @ 0x1801DF060 (DSA_InsertItem.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z @ 0x1801DF1DC (--$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z.c)
 */

__int64 __fastcall DSA_Preallocate(__int64 a1, int a2)
{
  unsigned int v2; // edi
  signed int v3; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int ProcessHeap; // eax
  unsigned int v8; // ecx
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a2 + *(_DWORD *)a1;
  if ( v3 < 0 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 16);
  if ( v3 <= v5 )
    return 1LL;
  v6 = *(_DWORD *)(a1 + 24) + v5;
  if ( v3 <= v6 )
    v3 = v6;
  if ( v3 <= 0 || v3 >= 0x7FFFFFFFu / *(_DWORD *)(a1 + 20) )
    return 0LL;
  ProcessHeap = (unsigned int)GetProcessHeap();
  if ( (int)CCv6s_HeapReallocArray<void>(
              ProcessHeap,
              (unsigned int)&v12,
              *(_QWORD *)(a1 + 8),
              *(_DWORD *)(a1 + 20),
              v3,
              (__int64)&v12) >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 24);
    v2 = 1;
    v9 = v12;
    *(_DWORD *)(a1 + 16) = v3;
    v10 = (unsigned int)v3 >> 2;
    *(_QWORD *)(a1 + 8) = v9;
    if ( v8 <= v10 )
      v8 = v10;
    *(_DWORD *)(a1 + 24) = v8;
  }
  return v2;
}
