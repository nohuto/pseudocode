/*
 * XREFs of sub_14002BB90 @ 0x14002BB90
 * Callers:
 *     sub_140033B34 @ 0x140033B34 (sub_140033B34.c)
 * Callees:
 *     sub_140009B98 @ 0x140009B98 (sub_140009B98.c)
 *     sub_140009FF8 @ 0x140009FF8 (sub_140009FF8.c)
 *     sub_14002F88C @ 0x14002F88C (sub_14002F88C.c)
 *     sub_140050A10 @ 0x140050A10 (sub_140050A10.c)
 */

unsigned int __fastcall sub_14002BB90(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  unsigned int result; // eax
  void *v4; // rdi
  HANDLE ProcessHeap; // rax
  void *v6; // rdi
  HANDLE v7; // rax
  _TP_TIMER *v8; // rcx

  *(_BYTE *)a1 = 0;
  v2 = *(_TP_TIMER **)(a1 + 16);
  if ( v2 )
    sub_140009B98(v2);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)a1 = 0;
  result = sub_14002F88C(a1);
  v4 = *(void **)(a1 + 104);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    result = HeapFree(ProcessHeap, 0, v4);
  }
  v6 = *(void **)(a1 + 72);
  if ( v6 )
  {
    v7 = GetProcessHeap();
    result = HeapFree(v7, 0, v6);
  }
  if ( *(_QWORD *)(a1 + 40) )
    result = (unsigned int)sub_140009FF8();
  if ( *(_QWORD *)(a1 + 32) )
    result = (unsigned int)sub_140009FF8();
  v8 = *(_TP_TIMER **)(a1 + 16);
  if ( v8 )
    return sub_140050A10(v8);
  return result;
}
