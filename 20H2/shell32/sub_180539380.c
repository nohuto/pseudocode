/*
 * XREFs of sub_180539380 @ 0x180539380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BA7D0 @ 0x1800BA7D0 (sub_1800BA7D0.c)
 *     sub_180532960 @ 0x180532960 (sub_180532960.c)
 *     sub_180538458 @ 0x180538458 (sub_180538458.c)
 */

__int64 __fastcall sub_180539380(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  LPVOID v7; // rax
  char *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x230uLL);
  if ( v7 )
    v8 = (char *)sub_180538458((__int64)v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v5 = sub_180532960(v8, a2, a3);
    sub_1800BA7D0(v8);
  }
  return v5;
}
