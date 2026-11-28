/*
 * XREFs of sub_180214940 @ 0x180214940
 * Callers:
 *     SHELL32_831 @ 0x18021B8C0 (SHELL32_831.c)
 * Callees:
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180214940(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _WORD *a2)
{
  int v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v4 = CoCreateInstance(&stru_18064FFA8, 0LL, 1u, &stru_180628830, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805F58E8, &v9);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
             v9,
             &unk_18064F468,
             &stru_1805F69D8,
             &v8);
      if ( v4 >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        v4 = sub_18007CB14(a2, (__int64)&pvar);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 32LL))(
                 v8,
                 L"FullText",
                 &pvar);
          if ( v4 >= 0 )
          {
            v4 = (**a1)(a1, &unk_180628850, &v7);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(__int64, void *, LPVOID))(*(_QWORD *)v7 + 24LL))(v7, &unk_18064FF88, ppv);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
          }
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
