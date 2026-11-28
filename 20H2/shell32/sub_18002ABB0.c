/*
 * XREFs of sub_18002ABB0 @ 0x18002ABB0
 * Callers:
 *     sub_18002AE64 @ 0x18002AE64 (sub_18002AE64.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18002AF9C @ 0x18002AF9C (sub_18002AF9C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021242C @ 0x18021242C (sub_18021242C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18002ABB0(__int64 a1, __int64 a2, int (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v11[24]; // [rsp+60h] [rbp-20h] BYREF

  v5 = 0;
  if ( !(unsigned int)sub_18002AF9C(a1, a3) )
  {
    v8 = 0LL;
    if ( (**a3)(a3, &unk_1805FE370, &v8) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, const IID *, __int64 *))(*(_QWORD *)v8 + 192LL))(
             v8,
             L"System.RelatedProperty.Verb",
             &stru_1805F6C38,
             &v7) >= 0
        && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v11) >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        if ( (*(int (__fastcall **)(__int64, _BYTE *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 72LL))(
               a2,
               v11,
               &pvar,
               v9) >= 0 )
          v5 = sub_18021242C(&pvar);
        PropVariantClear(&pvar);
      }
      sub_180005630(&v7);
    }
    sub_1800E2310(&v8);
  }
  return v5;
}
