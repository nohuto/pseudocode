/*
 * XREFs of sub_1802F0050 @ 0x1802F0050
 * Callers:
 *     sub_18002BAB4 @ 0x18002BAB4 (sub_18002BAB4.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4D30 @ 0x1801E4D30 (sub_1801E4D30.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_1802F0050(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  __int64 v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v10[24]; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0LL;
  v8 = 0LL;
  if ( (**a2)(a2, &unk_1805FE370, &v8) >= 0 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, const IID *, __int64 *))(*(_QWORD *)v8 + 192LL))(
           v8,
           L"System.RelatedProperty.Tooltip",
           &stru_1805F6C38,
           &v7) < 0 )
      sub_1800B6DA8(&v7, (__int64)a2);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v10);
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)a3 + 40LL))(a3, v10, &pvar) >= 0 )
      (*(void (__fastcall **)(__int64, PROPVARIANT *, __int64, __int64 *))(*(_QWORD *)v7 + 176LL))(v7, &pvar, 1LL, &v6);
    PropVariantClear(&pvar);
    sub_180005630(&v7);
  }
  sub_1801E4D30((__int64 *)(a1 + 352), v6, 0LL);
  sub_1800E2310(&v8);
}
