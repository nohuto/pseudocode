/*
 * XREFs of sub_180276718 @ 0x180276718
 * Callers:
 *     sub_1802B2980 @ 0x1802B2980 (sub_1802B2980.c)
 *     sub_1802B2AC0 @ 0x1802B2AC0 (sub_1802B2AC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180276718(__int64 a1)
{
  int v1; // eax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
  return v1 != -1 && (v1 & 0x2000) == 0;
}
