/*
 * XREFs of sub_180087BC0 @ 0x180087BC0
 * Callers:
 *     sub_18000B04C @ 0x18000B04C (sub_18000B04C.c)
 *     sub_18001B05C @ 0x18001B05C (sub_18001B05C.c)
 *     sub_1800732DC @ 0x1800732DC (sub_1800732DC.c)
 *     sub_1800F06D0 @ 0x1800F06D0 (sub_1800F06D0.c)
 *     sub_18023D174 @ 0x18023D174 (sub_18023D174.c)
 *     sub_1803BE284 @ 0x1803BE284 (sub_1803BE284.c)
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 *     sub_1804F33DC @ 0x1804F33DC (sub_1804F33DC.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180087BC0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD, _QWORD, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))qword_1806D5A10;
  if ( qword_1806D5A10 == -1 )
  {
    sub_18008B168(&qword_1806D5A10, 381LL);
    v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))qword_1806D5A10;
  }
  if ( v5 )
    return v5(a1, a2, a3, a4, a5);
  else
    return 2147500037LL;
}
