/*
 * XREFs of sub_1800AAA5C @ 0x1800AAA5C
 * Callers:
 *     sub_1800AA970 @ 0x1800AA970 (sub_1800AA970.c)
 *     sub_180559E40 @ 0x180559E40 (sub_180559E40.c)
 * Callees:
 *     sub_1800AAAC4 @ 0x1800AAAC4 (sub_1800AAAC4.c)
 */

__int64 __fastcall sub_1800AAA5C(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned int ProcessHeap; // eax
  int v5; // edx
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  ProcessHeap = (unsigned int)GetProcessHeap();
  if ( (int)sub_1800AAAC4(ProcessHeap, v5, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 20), v2, (__int64)&v7) < 0 )
    return 0LL;
  *(_QWORD *)(a1 + 8) = v7;
  result = 1LL;
  *(_DWORD *)(a1 + 16) = v2;
  return result;
}
