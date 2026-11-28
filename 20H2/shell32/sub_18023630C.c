/*
 * XREFs of sub_18023630C @ 0x18023630C
 * Callers:
 *     sub_18023502C @ 0x18023502C (sub_18023502C.c)
 * Callees:
 *     sub_1801BC468 @ 0x1801BC468 (sub_1801BC468.c)
 */

__int64 __fastcall sub_18023630C(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  SIZE_T v5; // rbx
  HANDLE ProcessHeap; // rax

  result = -1LL;
  do
    ++result;
  while ( a2[result] );
  if ( result )
  {
    v5 = 2 * result + 2;
    ProcessHeap = GetProcessHeap();
    result = (__int64)HeapAlloc(ProcessHeap, 0, v5);
    *(_QWORD *)(a1 + 16) = result;
    if ( result )
    {
      *(_BYTE *)(a1 + 24) = 1;
      return sub_1801BC468((void *)result, v5, a2, v5);
    }
  }
  return result;
}
