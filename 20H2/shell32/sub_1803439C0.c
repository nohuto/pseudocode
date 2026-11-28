/*
 * XREFs of sub_1803439C0 @ 0x1803439C0
 * Callers:
 *     sub_1803410F4 @ 0x1803410F4 (sub_1803410F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180343E8C @ 0x180343E8C (sub_180343E8C.c)
 *     sub_180344A04 @ 0x180344A04 (sub_180344A04.c)
 *     sub_1805183F8 @ 0x1805183F8 (sub_1805183F8.c)
 */

__int64 __fastcall sub_1803439C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  _QWORD v9[3]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-11h] BYREF
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  __int64 v12; // [rsp+58h] [rbp-1h] BYREF
  __int64 v13; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v6 = PSCreateMemoryPropertyStore(&stru_1805F69D8, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &stru_1805F46A0, &v13);
    if ( v6 >= 0 )
    {
      v6 = sub_180344A04(v7, v13, &pvar);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               L"PubItemFolder.ShellItem",
               &pvar);
        if ( v6 >= 0 )
        {
          v6 = sub_180343E8C(a1, &stru_1805F46A0, &v12);
          if ( v6 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   0LL,
                   &unk_1805F4668,
                   &qword_18060F6C8,
                   &v10) >= 0 )
            {
              v9[2] = 0LL;
              v9[0] = 13LL;
              v9[1] = v10;
              v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     L"PubItemFolder.Capabilities",
                     v9);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            if ( v6 >= 0 )
            {
              v6 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_1805F4710, &v10);
              if ( v6 >= 0 )
              {
                v6 = sub_1805183F8(v10, &unk_18064F828, 1LL);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_1805F4710, a3);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
