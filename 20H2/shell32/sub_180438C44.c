/*
 * XREFs of sub_180438C44 @ 0x180438C44
 * Callers:
 *     sub_180439D78 @ 0x180439D78 (sub_180439D78.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180438C44(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  a1[3] = 0LL;
  *(_QWORD *)((char *)a1 + 36) = 0LL;
  *((_DWORD *)a1 + 11) = 0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)*a1 + 40LL))(*a1, 1LL, a1 + 4);
  return a1;
}
