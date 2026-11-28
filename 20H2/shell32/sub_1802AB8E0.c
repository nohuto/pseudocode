/*
 * XREFs of sub_1802AB8E0 @ 0x1802AB8E0
 * Callers:
 *     sub_1802AB844 @ 0x1802AB844 (sub_1802AB844.c)
 *     sub_180482B74 @ 0x180482B74 (sub_180482B74.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802AB8E0(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805B74D0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
