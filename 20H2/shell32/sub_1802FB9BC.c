/*
 * XREFs of sub_1802FB9BC @ 0x1802FB9BC
 * Callers:
 *     sub_1804A2C68 @ 0x1804A2C68 (sub_1804A2C68.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802FB9BC(__int64 *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  sub_1800444F8(a1);
  if ( a2 )
    return (**a2)(a2, &stru_1805F6608, a1);
  else
    return 2147500034LL;
}
