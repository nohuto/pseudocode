/*
 * XREFs of sub_1805025F8 @ 0x1805025F8
 * Callers:
 *     sub_180502780 @ 0x180502780 (sub_180502780.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 *     sub_180502114 @ 0x180502114 (sub_180502114.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805025F8(__int64 *a1)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned __int64 i; // rsi
  __int64 v6; // rcx

  *a1 = (__int64)off_1805CECB8;
  a1[1] = (__int64)off_1805CEC98;
  a1[2] = (__int64)off_1805CEC60;
  a1[3] = (__int64)off_1805CEC30;
  v2 = (HWND)a1[37];
  if ( v2 )
    DestroyWindow(v2);
  sub_180309C00((__int64)(a1 + 54));
  sub_180309C00((__int64)(a1 + 48));
  sub_180309C00((__int64)(a1 + 42));
  sub_180005630(a1 + 39);
  sub_180005630(a1 + 38);
  sub_1800B14A0((__int64)(a1 + 34));
  sub_1800B14A0((__int64)(a1 + 31));
  sub_180502114((__int64)(a1 + 25));
  sub_1800B14A0((__int64)(a1 + 21));
  sub_1800B14A0((__int64)(a1 + 18));
  sub_1800B14A0((__int64)(a1 + 15));
  v3 = a1[14];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = a1[13];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  for ( i = 0LL; i < a1[9]; ++i )
  {
    v6 = *(_QWORD *)(a1[8] + 8 * i);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_180062B8C((__int64)(a1 + 8));
  sub_180062B8C((__int64)(a1 + 8));
  sub_1800E2310(a1 + 6);
  a1[3] = (__int64)&off_1805908E0;
  return sub_180071A98(a1 + 4);
}
