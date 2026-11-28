/*
 * XREFs of sub_180002F2C @ 0x180002F2C
 * Callers:
 *     sub_180002C6C @ 0x180002C6C (sub_180002C6C.c)
 *     sub_180440518 @ 0x180440518 (sub_180440518.c)
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 *     sub_180446958 @ 0x180446958 (sub_180446958.c)
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 *     sub_18044B07C @ 0x18044B07C (sub_18044B07C.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180211808 @ 0x180211808 (sub_180211808.c)
 */

__int64 __fastcall sub_180002F2C(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi

  *a2 = 0LL;
  v4 = -2147023728;
  if ( (unsigned __int8)sub_180002F8C() || (unsigned __int8)sub_180211808(a1, 2LL) )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, a2);
  return v4;
}
