/*
 * XREFs of sub_18024E3A4 @ 0x18024E3A4
 * Callers:
 *     sub_18024DABC @ 0x18024DABC (sub_18024DABC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024E430 @ 0x18024E430 (sub_18024E430.c)
 */

void __fastcall sub_18024E3A4(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &unk_1805F4668,
           &stru_1805FCBF8,
           &v5) >= 0 )
    {
      sub_18024E430(v4, v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
