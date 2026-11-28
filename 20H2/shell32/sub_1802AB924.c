/*
 * XREFs of sub_1802AB924 @ 0x1802AB924
 * Callers:
 *     sub_1802AC400 @ 0x1802AC400 (sub_1802AC400.c)
 *     sub_180483A08 @ 0x180483A08 (sub_180483A08.c)
 *     sub_180586D78 @ 0x180586D78 (sub_180586D78.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802AB924(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805B7480;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
