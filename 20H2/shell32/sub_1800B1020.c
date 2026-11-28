/*
 * XREFs of sub_1800B1020 @ 0x1800B1020
 * Callers:
 *     sub_18000EB20 @ 0x18000EB20 (sub_18000EB20.c)
 *     sub_180024A00 @ 0x180024A00 (sub_180024A00.c)
 *     sub_18012F340 @ 0x18012F340 (sub_18012F340.c)
 *     sub_18012F350 @ 0x18012F350 (sub_18012F350.c)
 *     sub_18012F360 @ 0x18012F360 (sub_18012F360.c)
 *     sub_18012F370 @ 0x18012F370 (sub_18012F370.c)
 *     sub_18045DF2C @ 0x18045DF2C (sub_18045DF2C.c)
 *     sub_1804612C4 @ 0x1804612C4 (sub_1804612C4.c)
 *     sub_180461550 @ 0x180461550 (sub_180461550.c)
 *     sub_1804879D8 @ 0x1804879D8 (sub_1804879D8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B1020(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 128LL))(a1, 1LL);
  return v1;
}
