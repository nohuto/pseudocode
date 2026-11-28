/*
 * XREFs of sub_18020EEDC @ 0x18020EEDC
 * Callers:
 *     sub_18020FEDB @ 0x18020FEDB (sub_18020FEDB.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_18020EEDC(__int64 *a1)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
  sub_1800444F8(a1 + 1);
  LocalFree((HLOCAL)a1[18]);
  return LocalFree((HLOCAL)a1[21]);
}
