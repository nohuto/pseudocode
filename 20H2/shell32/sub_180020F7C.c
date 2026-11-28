/*
 * XREFs of sub_180020F7C @ 0x180020F7C
 * Callers:
 *     sub_180020E04 @ 0x180020E04 (sub_180020E04.c)
 *     sub_1804FC278 @ 0x1804FC278 (sub_1804FC278.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180020F7C(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_180597650;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
