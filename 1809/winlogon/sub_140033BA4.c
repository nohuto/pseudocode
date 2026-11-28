/*
 * XREFs of sub_140033BA4 @ 0x140033BA4
 * Callers:
 *     sub_14003BDC0 @ 0x14003BDC0 (sub_14003BDC0.c)
 * Callees:
 *     <none>
 */

_RTL_RUN_ONCE *sub_140033BA4()
{
  _RTL_RUN_ONCE *v0; // rdi
  _RTL_RUN_ONCE v1; // rsi
  void *Ptr; // rbx
  HANDLE ProcessHeap; // rax
  _RTL_RUN_ONCE *result; // rax

  v0 = (_RTL_RUN_ONCE *)&unk_1400AABA0;
  do
  {
    v1.Ptr = v0->Ptr;
    while ( v1.Ptr )
    {
      Ptr = v1.Ptr;
      v1.Ptr = *(PVOID *)((char *)v1.Ptr + 16);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, Ptr);
    }
    v0->Ptr = 0LL;
    result = &stru_1400AABF0;
    ++v0;
  }
  while ( v0 != &stru_1400AABF0 );
  return result;
}
