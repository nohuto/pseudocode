/*
 * XREFs of sub_1801E1B60 @ 0x1801E1B60
 * Callers:
 *     sub_1801DCEA4 @ 0x1801DCEA4 (sub_1801DCEA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E1B60(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
