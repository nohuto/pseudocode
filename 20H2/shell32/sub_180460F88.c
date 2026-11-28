/*
 * XREFs of sub_180460F88 @ 0x180460F88
 * Callers:
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045ED84 @ 0x18045ED84 (sub_18045ED84.c)
 */

__int64 __fastcall sub_180460F88(__int64 a1, int a2, __int64 *a3)
{
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+24h] [rbp-24h]

  if ( !a2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 128) + 144LL))(*(_QWORD *)(a1 + 128), a3);
  v5 = *a3;
  v4 = 1;
  return sub_18045ED84(a1, &v4);
}
