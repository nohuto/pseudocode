/*
 * XREFs of sub_1802ABEC0 @ 0x1802ABEC0
 * Callers:
 *     sub_1802AC150 @ 0x1802AC150 (sub_1802AC150.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1802ABD58 @ 0x1802ABD58 (sub_1802ABD58.c)
 */

__int64 __fastcall sub_1802ABEC0(__int64 a1, __int64 a2)
{
  _WORD v5[2088]; // [rsp+30h] [rbp-1068h] BYREF

  if ( sub_1800B0A1C(
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\Explorer",
         L"AdminInfoUrl",
         2u,
         v5,
         0x824u) < 0
    || !v5[0] )
  {
    return 9735LL;
  }
  sub_1802ABD58(a1, a2, (__int64)v5);
  return 0LL;
}
