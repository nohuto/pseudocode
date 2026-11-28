/*
 * XREFs of sub_180457630 @ 0x180457630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     ShellExecuteW @ 0x180109400 (ShellExecuteW.c)
 *     sub_180456330 @ 0x180456330 (sub_180456330.c)
 *     sub_1804565FC @ 0x1804565FC (sub_1804565FC.c)
 */

__int64 __fastcall sub_180457630(__int64 a1, IUnknown *a2, int a3)
{
  int v6; // [rsp+30h] [rbp-28h]
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  sub_1800D26C0(13650, 0, a3, 2, 0LL, a2, v6);
  sub_180456330(v7, a1, (__int64)a2);
  ShellExecuteW(0LL, 0LL, L"ms-settings:about", 0LL, 0LL, 1);
  sub_1804565FC(v7);
  return 0LL;
}
