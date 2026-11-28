/*
 * XREFs of sub_1802964E8 @ 0x1802964E8
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802983F4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1802964E8(_QWORD *a1, __int64 *a2, __int64 *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v8; // rcx
  _QWORD *result; // rax

  sub_180011690(a1, *a2);
  v8 = *a3;
  a1[1] = *a3;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  a1[2] = *a4;
  result = a1;
  a1[3] = *a5;
  return result;
}
