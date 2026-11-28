/*
 * XREFs of sub_1803E9564 @ 0x1803E9564
 * Callers:
 *     sub_1803E8F00 @ 0x1803E8F00 (sub_1803E8F00.c)
 *     sub_1803EB0B8 @ 0x1803EB0B8 (sub_1803EB0B8.c)
 *     sub_1803EBFDC @ 0x1803EBFDC (sub_1803EBFDC.c)
 *     sub_1803ECE68 @ 0x1803ECE68 (sub_1803ECE68.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1803E9564(__int64 *a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  LocalFree((HLOCAL)a1[1]);
  v3 = (void *)a1[2];
  a1[1] = 0LL;
  CoTaskMemFree(v3);
  v4 = (void *)a1[3];
  a1[2] = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)a1[4];
  a1[3] = 0LL;
  CoTaskMemFree(v5);
  a1[4] = 0LL;
}
