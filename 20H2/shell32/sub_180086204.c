/*
 * XREFs of sub_180086204 @ 0x180086204
 * Callers:
 *     sub_180061D94 @ 0x180061D94 (sub_180061D94.c)
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 *     sub_1801F4710 @ 0x1801F4710 (sub_1801F4710.c)
 *     sub_18027A730 @ 0x18027A730 (sub_18027A730.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180086204(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 541065216LL, &v4);
  v2 = 0;
  if ( v1 >= 0 && (v4 & 0x20000000) != 0 )
    return (v4 & 0x400000) == 0;
  return v2;
}
