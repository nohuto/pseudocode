/*
 * XREFs of sub_180527A18 @ 0x180527A18
 * Callers:
 *     sub_1804CDD8C @ 0x1804CDD8C (sub_1804CDD8C.c)
 *     sub_1804D2080 @ 0x1804D2080 (sub_1804D2080.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180527580 @ 0x180527580 (sub_180527580.c)
 *     sub_18052789C @ 0x18052789C (sub_18052789C.c)
 */

_QWORD *sub_180527A18()
{
  HANDLE ProcessHeap; // rax
  _QWORD *v1; // rbx
  __int64 (*v3)(void); // rax
  PSLIST_ENTRY v4; // rax
  HANDLE v5; // rax

  ProcessHeap = GetProcessHeap();
  v1 = HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  if ( !v1 )
    return 0LL;
  v3 = (__int64 (*)(void))sub_180527580();
  *(_DWORD *)v1 = v3 == 0LL;
  if ( v3 )
    v4 = (PSLIST_ENTRY)v3();
  else
    v4 = sub_18052789C();
  v1[1] = v4;
  if ( !v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v1);
    return 0LL;
  }
  return v1;
}
