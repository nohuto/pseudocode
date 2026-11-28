/*
 * XREFs of sub_1803F4DB4 @ 0x1803F4DB4
 * Callers:
 *     sub_1803F5070 @ 0x1803F5070 (sub_1803F5070.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802703F4 @ 0x1802703F4 (sub_1802703F4.c)
 *     sub_180556198 @ 0x180556198 (sub_180556198.c)
 *     sub_180556818 @ 0x180556818 (sub_180556818.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1803F4DB4(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // r14
  unsigned int v7; // esi
  __int64 v9; // [rsp+38h] [rbp-39h] BYREF
  void *ppv; // [rsp+40h] [rbp-31h] BYREF
  __int64 v11; // [rsp+48h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-21h] BYREF
  LARGE_INTEGER v13; // [rsp+68h] [rbp-9h] BYREF
  __int64 v14; // [rsp+70h] [rbp-1h]
  __int64 v15; // [rsp+78h] [rbp+7h]
  PCWSTR packageFamilyName; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+88h] [rbp+17h]
  __int64 v18; // [rsp+90h] [rbp+1Fh]

  v9 = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  pvar.vt = 19;
  pvar.lVal = 1;
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &xmmword_180602A20,
         &pvar);
  if ( v5 >= 0 )
  {
    packageFamilyName = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    sub_1800B14A0((__int64)&packageFamilyName);
    v17 = -1LL;
    v18 = -1LL;
    v5 = sub_180556198(a2, &packageFamilyName, 0LL);
    if ( v5 >= 0 )
    {
      v13.QuadPart = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      sub_1800B14A0((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      v5 = sub_180556818(packageFamilyName);
      if ( v5 >= 0 )
      {
        pvar.vt = 31;
        pvar.hVal = v13;
        v5 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a3 + 48LL))(
               a3,
               &unk_180602A50,
               &pvar);
        if ( v5 >= 0 )
        {
          ppv = 0LL;
          sub_18001DEC0((__int64 *)&ppv);
          v5 = SHCreateItemInKnownFolder(&stru_1805FA520, 0, a2, &stru_1805F46A0, &ppv);
          if ( v5 >= 0 )
          {
            v11 = 0LL;
            v5 = sub_1802703F4(
                   (__int64)&v11,
                   (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
                   0,
                   (__int64)byte_1806416D0,
                   3u);
            if ( v5 >= 0 )
            {
              v6 = v11;
              v5 = 0;
              v7 = 0;
              do
              {
                if ( v7 >= 3 )
                  break;
                pvar.vt = 0;
                if ( (*(int (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
                       v6,
                       &byte_1806416D0[20 * v7],
                       &pvar) >= 0
                  && pvar.vt )
                {
                  v5 = (*(__int64 (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)a3 + 48LL))(
                         a3,
                         &byte_1806416D0[20 * v7],
                         &pvar);
                }
                PropVariantClear(&pvar);
                ++v7;
              }
              while ( v5 >= 0 );
            }
            sub_180026244(&v11);
          }
          sub_18001DEC0((__int64 *)&ppv);
        }
      }
      sub_1800B14A0((__int64)&v13);
    }
    sub_1800B14A0((__int64)&packageFamilyName);
  }
  sub_180026244(&v9);
  return (unsigned int)v5;
}
