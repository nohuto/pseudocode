/*
 * XREFs of sub_1803CB480 @ 0x1803CB480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBC0C @ 0x1803CBC0C (sub_1803CBC0C.c)
 */

__int64 __fastcall sub_1803CB480(__int64 a1, const CHAR *a2)
{
  int v4; // ebx

  v4 = sub_1803CBC0C(a1 - 16);
  if ( v4 >= 0 && PathIsDirectoryA(a2) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const CHAR *))(**(_QWORD **)(a1 + 168) + 160LL))(*(_QWORD *)(a1 + 168), a2);
    sub_1800B6BDC((volatile __int64 *)(a1 + 128), 0LL);
  }
  return (unsigned int)v4;
}
