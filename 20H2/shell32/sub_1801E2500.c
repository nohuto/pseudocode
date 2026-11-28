/*
 * XREFs of sub_1801E2500 @ 0x1801E2500
 * Callers:
 *     sub_1801EBBD0 @ 0x1801EBBD0 (sub_1801EBBD0.c)
 *     sub_18020AC80 @ 0x18020AC80 (sub_18020AC80.c)
 *     sub_180366B78 @ 0x180366B78 (sub_180366B78.c)
 *     sub_18038F92C @ 0x18038F92C (sub_18038F92C.c)
 *     sub_18038F9B8 @ 0x18038F9B8 (sub_18038F9B8.c)
 *     sub_18038FA40 @ 0x18038FA40 (sub_18038FA40.c)
 *     sub_18043FC78 @ 0x18043FC78 (sub_18043FC78.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E2500(_QWORD *a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
  if ( (int)result >= 0 && !*a3 )
    return 2147943568LL;
  return result;
}
