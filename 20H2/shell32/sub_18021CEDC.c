/*
 * XREFs of sub_18021CEDC @ 0x18021CEDC
 * Callers:
 *     sub_18020FFAC @ 0x18020FFAC (sub_18020FFAC.c)
 *     sub_180210574 @ 0x180210574 (sub_180210574.c)
 *     sub_1802113D4 @ 0x1802113D4 (sub_1802113D4.c)
 *     sub_180214F10 @ 0x180214F10 (sub_180214F10.c)
 *     sub_1802152F0 @ 0x1802152F0 (sub_1802152F0.c)
 *     sub_180217EB0 @ 0x180217EB0 (sub_180217EB0.c)
 *     sub_1802182C0 @ 0x1802182C0 (sub_1802182C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021CEDC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, LONG a3)
{
  HRESULT v5; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v5 = (**a1)(a1, &unk_180628850, &v8);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, void *, const IID *, LPVOID *))(*(_QWORD *)v8 + 32LL))(
           v8,
           &unk_180628840,
           &stru_180628830,
           &ppv) >= 0
      || (v5 = CoCreateInstance(&stru_18064FFA8, 0LL, 1u, &stru_180628830, &ppv), v5 >= 0) )
    {
      v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805F58E8, &v10);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
               v10,
               &unk_18064F468,
               &stru_1805F69D8,
               &v9);
        if ( v5 >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          pvar.lVal = a3;
          pvar.vt = 3;
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v9 + 32LL))(v9, a2, &pvar);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, void *, LPVOID))(*(_QWORD *)v8 + 24LL))(v8, &unk_180628840, ppv);
          PropVariantClear(&pvar);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
