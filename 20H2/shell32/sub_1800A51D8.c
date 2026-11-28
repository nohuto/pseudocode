/*
 * XREFs of sub_1800A51D8 @ 0x1800A51D8
 * Callers:
 *     sub_18013E970 @ 0x18013E970 (sub_18013E970.c)
 * Callees:
 *     <none>
 */

__int64 *sub_1800A51D8()
{
  __int64 *v0; // rdi
  __int64 v1; // rsi
  __int64 *result; // rax
  void *v3; // rbx
  HANDLE ProcessHeap; // rax

  v0 = (__int64 *)&unk_1806D8A20;
  do
  {
    v1 = *v0;
    while ( v1 )
    {
      v3 = (void *)v1;
      v1 = *(_QWORD *)(v1 + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
    }
    *v0 = 0LL;
    result = &qword_1806D8A70;
    ++v0;
  }
  while ( v0 != &qword_1806D8A70 );
  return result;
}
