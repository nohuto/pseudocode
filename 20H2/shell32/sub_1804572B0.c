/*
 * XREFs of sub_1804572B0 @ 0x1804572B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     ShellExecuteW @ 0x180109400 (ShellExecuteW.c)
 *     sub_180456330 @ 0x180456330 (sub_180456330.c)
 *     sub_1804565FC @ 0x1804565FC (sub_1804565FC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804572B0(__int64 a1, IUnknown *a2, int a3)
{
  int v6; // [rsp+30h] [rbp-28h]
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  sub_1800D26C0(13649, 0, a3, 2, 0LL, a2, v6);
  sub_180456330(v7, a1, (__int64)a2);
  ShellExecuteW(0LL, 0LL, L"ms-settings:appsfeatures", 0LL, 0LL, 1);
  sub_1804565FC(v7);
  return 0LL;
}
