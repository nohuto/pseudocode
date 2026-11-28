/*
 * XREFs of sub_1800BB2FC @ 0x1800BB2FC
 * Callers:
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 *     sub_1800BB240 @ 0x1800BB240 (sub_1800BB240.c)
 *     sub_1803F3840 @ 0x1803F3840 (sub_1803F3840.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1800BB2FC(__int64 a1)
{
  int v1; // eax
  char v2; // cl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 541065216LL, &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return v4 == 0x20000000;
  return v2;
}
