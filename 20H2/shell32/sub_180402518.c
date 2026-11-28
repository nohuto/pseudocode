/*
 * XREFs of sub_180402518 @ 0x180402518
 * Callers:
 *     sub_180403630 @ 0x180403630 (sub_180403630.c)
 *     sub_180405684 @ 0x180405684 (sub_180405684.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180402928 @ 0x180402928 (sub_180402928.c)
 */

__int64 *__fastcall sub_180402518(__int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = sub_1801119B0(0x38uLL);
  if ( v2 )
  {
    v3 = sub_180402928(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
