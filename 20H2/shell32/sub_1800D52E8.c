/*
 * XREFs of sub_1800D52E8 @ 0x1800D52E8
 * Callers:
 *     sub_1800D52AC @ 0x1800D52AC (sub_1800D52AC.c)
 *     sub_1803DBD44 @ 0x1803DBD44 (sub_1803DBD44.c)
 *     sub_1804A2C68 @ 0x1804A2C68 (sub_1804A2C68.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D52E8(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805A2398;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
