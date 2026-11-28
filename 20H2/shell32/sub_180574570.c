/*
 * XREFs of sub_180574570 @ 0x180574570
 * Callers:
 *     sub_1802736DC @ 0x1802736DC (sub_1802736DC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180574570(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  HRESULT v2; // ebx
  __int64 v3; // rbx
  __int64 v4; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0LL;
  sub_18001D3AC(&v7);
  v2 = (**a1)(a1, &unk_180628850, &v7);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    v3 = v7;
    sub_18001D3AC((__int64 *)&ppv);
    if ( (*(int (__fastcall **)(__int64, void *, const IID *, LPVOID *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &unk_18062D438,
           &stru_180628830,
           &ppv) >= 0
      || (sub_18001D3AC((__int64 *)&ppv), v2 = CoCreateInstance(&stru_18064FFA8, 0LL, 1u, &stru_180628830, &ppv),
                                          v2 >= 0) )
    {
      v9 = 0LL;
      sub_18001D3AC(&v9);
      v2 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805F58E8, &v9);
      if ( v2 >= 0 )
      {
        v8 = 0LL;
        v2 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
               v9,
               &unk_18064F468,
               &stru_1805F69D8,
               &v8);
        if ( v2 >= 0 )
        {
          pvar.lVal = 1;
          pvar.vt = 3;
          v2 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 32LL))(
                 v8,
                 L"QueryRankFlags",
                 &pvar);
          PropVariantClear(&pvar);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(__int64, void *, LPVOID))(*(_QWORD *)v7 + 24LL))(v7, &unk_18062D438, ppv);
        }
        v4 = v8;
        if ( v8 )
        {
          v8 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
      }
      sub_18001D3AC(&v9);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  sub_18001D3AC(&v7);
  return (unsigned int)v2;
}
