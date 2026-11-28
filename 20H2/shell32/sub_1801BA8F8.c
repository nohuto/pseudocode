/*
 * XREFs of sub_1801BA8F8 @ 0x1801BA8F8
 * Callers:
 *     sub_1801BAA37 @ 0x1801BAA37 (sub_1801BAA37.c)
 *     sub_1801BAEC1 @ 0x1801BAEC1 (sub_1801BAEC1.c)
 *     sub_1801BAF73 @ 0x1801BAF73 (sub_1801BAF73.c)
 *     sub_1801BAFA3 @ 0x1801BAFA3 (sub_1801BAFA3.c)
 *     sub_1801BB100 @ 0x1801BB100 (sub_1801BB100.c)
 *     sub_1801BB136 @ 0x1801BB136 (sub_1801BB136.c)
 *     sub_1801BB16C @ 0x1801BB16C (sub_1801BB16C.c)
 *     sub_1801BB283 @ 0x1801BB283 (sub_1801BB283.c)
 *     sub_1801BB2B9 @ 0x1801BB2B9 (sub_1801BB2B9.c)
 *     sub_1801BB2EF @ 0x1801BB2EF (sub_1801BB2EF.c)
 *     sub_1801BB325 @ 0x1801BB325 (sub_1801BB325.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1801BA8F8(__int64 a1, char *a2, __int64 a3)
{
  __int64 v5; // rax

  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    sub_180056860(a2, a3, (const char *)L"std::exception: %hs", v5);
  }
}
