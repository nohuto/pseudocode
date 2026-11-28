/*
 * XREFs of sub_1801EB884 @ 0x1801EB884
 * Callers:
 *     sub_1802003CC @ 0x1802003CC (sub_1802003CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EB884(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, 1610612736LL, v5)
    && (*(int (__fastcall **)(__int64, __int64 *, _QWORD *))(*(_QWORD *)a1 + 112LL))(a1, &qword_1805F73C0, v6) >= 0 )
  {
    v3 = v6[0] - 0x11CE65B9F3364BA0LL;
    if ( v6[0] == 0x11CE65B9F3364BA0LL )
      v3 = v6[1] - 0x37E84A00AA00BAA9LL;
    if ( v3 )
      return 1;
  }
  return v2;
}
