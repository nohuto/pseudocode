/*
 * XREFs of sub_180018FD0 @ 0x180018FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019060 @ 0x180019060 (sub_180019060.c)
 *     sub_180019100 @ 0x180019100 (sub_180019100.c)
 *     sub_1800191D0 @ 0x1800191D0 (sub_1800191D0.c)
 */

__int64 __fastcall sub_180018FD0(__int64 a1, IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  LPVOID v6; // rax
  IUnknown *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x488uLL);
  if ( v6 )
    v7 = (IUnknown *)sub_180019060(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = sub_1800191D0(v7, a2, a3);
    sub_180019100(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
