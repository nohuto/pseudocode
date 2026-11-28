/*
 * XREFs of sub_18002EDE4 @ 0x18002EDE4
 * Callers:
 *     sub_18002EB0C @ 0x18002EB0C (sub_18002EB0C.c)
 *     sub_1804FDC38 @ 0x1804FDC38 (sub_1804FDC38.c)
 *     sub_1804FDE18 @ 0x1804FDE18 (sub_1804FDE18.c)
 * Callees:
 *     sub_18002EEE0 @ 0x18002EEE0 (sub_18002EEE0.c)
 *     sub_18002EF8C @ 0x18002EF8C (sub_18002EF8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002EDE4(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( (unsigned int)sub_18002EF8C(a1, &v6) || (v4 = (**a1)(a1, &stru_1805F46A0, &v6), v4 >= 0) )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &unk_1805F4668,
           &unk_1805F4610,
           &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v4 >= 0 )
    {
      v4 = sub_18002EEE0(v6, a2);
      if ( v4 < 0 )
        v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v6)(v6, &stru_1805F46A0, a2);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
