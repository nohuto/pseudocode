/*
 * XREFs of sub_180531D10 @ 0x180531D10
 * Callers:
 *     sub_180538FB0 @ 0x180538FB0 (sub_180538FB0.c)
 *     sub_180539188 @ 0x180539188 (sub_180539188.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180534A28 @ 0x180534A28 (sub_180534A28.c)
 *     sub_18053EAA0 @ 0x18053EAA0 (sub_18053EAA0.c)
 */

__int64 __fastcall sub_180531D10(__int64 a1, __int64 a2, void *a3)
{
  __int64 result; // rax

  if ( a3 && ((unsigned int)sub_180534A28(10, a3) || (unsigned int)sub_180534A28(32, a3)) )
    return 2147942487LL;
  result = sub_18053EAA0(a1 - 168, a2, a3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 168) + 376LL))(a1 - 168);
  return result;
}
