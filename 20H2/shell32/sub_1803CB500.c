/*
 * XREFs of sub_1803CB500 @ 0x1803CB500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBBC0 @ 0x1803CBBC0 (sub_1803CBBC0.c)
 */

__int64 __fastcall sub_1803CB500(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx

  v4 = sub_1803CBBC0(a1 - 24);
  if ( v4 >= 0 && PathIsDirectoryW(a2) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 152) + 160LL))(*(_QWORD *)(a1 + 152), a2);
    sub_1800B6BDC((volatile __int64 *)(a1 + 120), 0LL);
  }
  return (unsigned int)v4;
}
