/*
 * XREFs of sub_1804094A4 @ 0x1804094A4
 * Callers:
 *     sub_180409680 @ 0x180409680 (sub_180409680.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804094A4(__int64 *a1)
{
  __int64 *v2; // rdi
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  *a1 = (__int64)&off_1805949C0;
  a1[25] = (__int64)off_1805949A8;
  a1[26] = (__int64)off_180594980;
  a1[28] = (__int64)off_180594948;
  a1[29] = (__int64)off_180594910;
  a1[30] = (__int64)off_1805948D8;
  a1[31] = (__int64)off_180594888;
  v2 = a1 + 41;
  v3 = (int (__fastcall ***)(_QWORD, void *, __int64 *))a1[41];
  if ( v3 )
  {
    if ( (**v3)(v3, &unk_1806427C8, &v4) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 32LL))(*v2, 0LL);
  }
  sub_1800E2310(v2);
  sub_1800E8CF4((DirectUI::Element *)a1);
}
