/*
 * XREFs of sub_180282C94 @ 0x180282C94
 * Callers:
 *     sub_1802822FC @ 0x1802822FC (sub_1802822FC.c)
 *     sub_1802823C0 @ 0x1802823C0 (sub_1802823C0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180281F74 @ 0x180281F74 (sub_180281F74.c)
 *     sub_180282A30 @ 0x180282A30 (sub_180282A30.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180282C94(__int64 a1, IUnknown *a2, const PROPERTYKEY *a3, __int64 a4, __int64 a5, int a6)
{
  int v10; // ebx
  __int64 v11; // rcx
  void *v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h] BYREF

  v10 = sub_180282A30(a1, a6);
  if ( v10 >= 0 )
  {
    v11 = *(_QWORD *)(a1 + 56);
    v18 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v14 = xmmword_18062E008;
    v15 = 3;
    v10 = sub_180281F74(&v18, &v14, a2);
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      v10 = PSGetPropertyDescription(a3, &stru_1805F6C38, &ppv);
      if ( v10 >= 0 )
      {
        pv = 0LL;
        v10 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
        if ( v10 >= 0 )
        {
          LOWORD(v14) = 31;
          *((_QWORD *)&v14 + 1) = pv;
          v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v18 + 48LL))(
                  v18,
                  &xmmword_18062DFF0,
                  &v14);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 56) + 48LL))(
                    *(_QWORD *)(a1 + 56),
                    &unk_18062E020,
                    a4);
            if ( v10 >= 0 )
              v10 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 56) + 48LL))(
                      *(_QWORD *)(a1 + 56),
                      &unk_18062E038,
                      a5);
          }
        }
        v12 = pv;
        pv = 0LL;
        CoTaskMemFree(v12);
      }
      sub_180005630((__int64 *)&ppv);
    }
    sub_18001D3AC(&v18);
  }
  return (unsigned int)v10;
}
