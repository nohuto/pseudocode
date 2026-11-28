/*
 * XREFs of sub_1802874FC @ 0x1802874FC
 * Callers:
 *     sub_1802885F8 @ 0x1802885F8 (sub_1802885F8.c)
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 *     sub_18028955C @ 0x18028955C (sub_18028955C.c)
 *     sub_1802898C4 @ 0x1802898C4 (sub_1802898C4.c)
 *     sub_18028A530 @ 0x18028A530 (sub_18028A530.c)
 *     sub_18028AC8C @ 0x18028AC8C (sub_18028AC8C.c)
 *     sub_18028B4F4 @ 0x18028B4F4 (sub_18028B4F4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802874FC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(a1 + 48))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3,
             *(_QWORD *)(a1 + 56));
  return result;
}
