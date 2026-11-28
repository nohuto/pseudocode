/*
 * XREFs of sub_1801EEF60 @ 0x1801EEF60
 * Callers:
 *     sub_1801F08A0 @ 0x1801F08A0 (sub_1801F08A0.c)
 *     sub_180362C00 @ 0x180362C00 (sub_180362C00.c)
 *     sub_180363CEC @ 0x180363CEC (sub_180363CEC.c)
 *     sub_180364AFC @ 0x180364AFC (sub_180364AFC.c)
 *     sub_180366630 @ 0x180366630 (sub_180366630.c)
 *     sub_1804846BC @ 0x1804846BC (sub_1804846BC.c)
 *     sub_18048B4D0 @ 0x18048B4D0 (sub_18048B4D0.c)
 *     sub_1804C8CC0 @ 0x1804C8CC0 (sub_1804C8CC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EEF60(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp-18h]

  *a6 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  if ( (int)result >= 0 )
    *a6 = v7;
  return result;
}
