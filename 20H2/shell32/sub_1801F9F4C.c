/*
 * XREFs of sub_1801F9F4C @ 0x1801F9F4C
 * Callers:
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E50D8 @ 0x1801E50D8 (sub_1801E50D8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1801F9F4C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  LPBC v8; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &unk_180650018,
         &stru_1805F46A0,
         &v7) < 0 )
    (*(void (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
      a2,
      &unk_1806276F0,
      &stru_1805F46A0,
      &v7);
  if ( v7 )
  {
    v8 = 0LL;
    if ( (int)sub_1801E50D8(v6, *(_QWORD *)(a1 + 168), &v8) >= 0 )
      (*(void (__fastcall **)(__int64, LPBC, void *, const IID *, _QWORD *))(*(_QWORD *)v7 + 24LL))(
        v7,
        v8,
        &unk_1805F6618,
        &stru_1805F6698,
        a3);
    sub_1800E2310((__int64 *)&v8);
  }
  sub_180005630(&v7);
}
