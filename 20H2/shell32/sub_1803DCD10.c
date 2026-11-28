/*
 * XREFs of sub_1803DCD10 @ 0x1803DCD10
 * Callers:
 *     sub_1803E1B90 @ 0x1803E1B90 (sub_1803E1B90.c)
 *     sub_1803E1BEC @ 0x1803E1BEC (sub_1803E1BEC.c)
 *     sub_180402B9C @ 0x180402B9C (sub_180402B9C.c)
 *     sub_1804030B0 @ 0x1804030B0 (sub_1804030B0.c)
 *     sub_18051E098 @ 0x18051E098 (sub_18051E098.c)
 *     sub_18051E4A8 @ 0x18051E4A8 (sub_18051E4A8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1803DCD10(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
