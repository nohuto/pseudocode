/*
 * XREFs of sub_1802B12B4 @ 0x1802B12B4
 * Callers:
 *     sub_1802B14A0 @ 0x1802B14A0 (sub_1802B14A0.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1802B12B4(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx

  v2 = a1[4];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = a1[3];
  if ( v3 )
    sub_180045DDC(v3);
  v4 = (void *)a1[1];
  if ( v4 )
    CoTaskMemFree(v4);
}
