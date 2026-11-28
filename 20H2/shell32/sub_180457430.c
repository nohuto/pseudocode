/*
 * XREFs of sub_180457430 @ 0x180457430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     sub_1802BAA84 @ 0x1802BAA84 (sub_1802BAA84.c)
 *     sub_180456330 @ 0x180456330 (sub_180456330.c)
 *     sub_1804565FC @ 0x1804565FC (sub_1804565FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180457430(__int64 a1, IUnknown *a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-28h]
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = (__int64)a2;
  v7 = 0;
  sub_1800D26C0(13632, 0, a3, 2, 0LL, a2, v7);
  sub_180456330(v8, a1, v3);
  LOBYTE(v5) = 1;
  LODWORD(v3) = sub_1802BAA84(v5, 0LL, 1, 0LL);
  sub_1804565FC(v8);
  return (unsigned int)v3;
}
