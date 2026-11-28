/*
 * XREFs of sub_1802704D8 @ 0x1802704D8
 * Callers:
 *     sub_1802736DC @ 0x1802736DC (sub_1802736DC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall sub_1802704D8(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  bool v2; // si
  int (__fastcall *v3)(_QWORD, void *, __int64 *); // rbx
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, void *, const IID *, __int64 *); // rdi
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v10 = 0LL;
  v3 = **a1;
  sub_18001D3AC(&v10);
  if ( v3(a1, &unk_180628850, &v10) >= 0 )
  {
    v9 = 0LL;
    v4 = v10;
    v5 = *(int (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v10 + 32LL);
    sub_18001D3AC(&v9);
    if ( v5(v4, &unk_18062D438, &stru_1805F58E8, &v9) >= 0 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
             v9,
             &unk_18064F468,
             &stru_1805F69D8,
             &v8) >= 0 )
      {
        pvar.vt = 0;
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 24LL))(
               v8,
               L"QueryRankFlags",
               &pvar) >= 0
          && pvar.vt == 3 )
        {
          v2 = pvar.lVal == 1;
        }
        PropVariantClear(&pvar);
      }
      v6 = v8;
      if ( v8 )
      {
        v8 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    sub_18001D3AC(&v9);
  }
  sub_18001D3AC(&v10);
  return v2;
}
