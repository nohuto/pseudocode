/*
 * XREFs of sub_18050CD50 @ 0x18050CD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050BEF0 @ 0x18050BEF0 (sub_18050BEF0.c)
 *     sub_18050C540 @ 0x18050C540 (sub_18050C540.c)
 */

__int64 __fastcall sub_18050CD50(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  LPVOID v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x568uLL);
  if ( v7 )
    v8 = (void *)sub_18050BEF0((__int64)v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v5 = QISearch(v8, &stru_1805AF5D0, a2, a3);
    sub_18050C540((__int64)v8);
  }
  return v5;
}
