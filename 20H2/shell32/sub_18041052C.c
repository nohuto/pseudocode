/*
 * XREFs of sub_18041052C @ 0x18041052C
 * Callers:
 *     sub_18040F5A0 @ 0x18040F5A0 (sub_18040F5A0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040FA6C @ 0x18040FA6C (sub_18040FA6C.c)
 *     sub_18040FB80 @ 0x18040FB80 (sub_18040FB80.c)
 *     sub_180410230 @ 0x180410230 (sub_180410230.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18041052C(__int64 a1, unsigned int a2)
{
  unsigned int i; // edi
  int v5; // eax
  void *v6; // [rsp+30h] [rbp-50h] BYREF
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  void *v11; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp-20h] BYREF

  v7 = 0LL;
  if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 144), &stru_1805F4700, &ppv) >= 0 )
  {
    v10 = 0LL;
    if ( !*(_QWORD *)(a1 + 64)
      || (v10 = 0LL, (int)sub_1800D5178((__int64 *)(a1 + 64), &stru_1805F8C98, (LPVOID *)&v10, 1) >= 0) )
    {
      if ( (*(int (__fastcall **)(void *, __int64, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)ppv + 64LL))(
             ppv,
             96LL,
             &stru_1805F4710,
             &v7) >= 0 )
      {
        if ( PSGetPropertyDescriptionListFromString(*(LPCWSTR *)(a1 + 128), &stru_1805F8C88, &v6) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const IID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
                   v6,
                   i,
                   &stru_1805F6C38,
                   &v8) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v12) >= 0 )
              {
                v5 = (unsigned int)sub_18007C2F8((__int64)&qword_18064F590, (__int64)v12)
                   ? sub_18040FA6C(a1, a2)
                   : sub_180410230(a1, (__int64)v7, v8, v10);
                if ( v5 >= 0 )
                  ++*(_DWORD *)(a1 + 88);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        v11 = 0LL;
        if ( PSGetPropertyDescription(&stru_180602978, &stru_1805F6C38, &v11) >= 0 )
          sub_180410230(a1, (__int64)v7, (__int64)v11, v10);
        if ( PSGetPropertyDescriptionListFromString(*(LPCWSTR *)(a1 + 120), &stru_1805F8C88, &v6) >= 0 )
        {
          sub_18040FB80(a1, v7, (__int64)v6, v10);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v7)[2])(v7);
        sub_180005630((__int64 *)&v11);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    sub_1800E2310(&v10);
  }
}
