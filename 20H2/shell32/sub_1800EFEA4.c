/*
 * XREFs of sub_1800EFEA4 @ 0x1800EFEA4
 * Callers:
 *     sub_1800EFE2C @ 0x1800EFE2C (sub_1800EFE2C.c)
 *     sub_18035DBA4 @ 0x18035DBA4 (sub_18035DBA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1800EFEA4(_QWORD *a1, __int64 a2)
{
  a1[1] = a2;
  *a1 = &off_1805908E0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
