/*
 * XREFs of sub_18040D160 @ 0x18040D160
 * Callers:
 *     sub_18040B710 @ 0x18040B710 (sub_18040B710.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040C0C8 @ 0x18040C0C8 (sub_18040C0C8.c)
 *     sub_18040C1EC @ 0x18040C1EC (sub_18040C1EC.c)
 *     sub_18040CA30 @ 0x18040CA30 (sub_18040CA30.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall sub_18040D160(__int64 a1, unsigned int a2)
{
  HRESULT result; // eax
  unsigned int i; // edi
  __int64 v6; // rax
  int v7; // eax
  void *v8; // [rsp+30h] [rbp-50h] BYREF
  int (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  LPVOID v10; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  void *v12; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-28h] BYREF
  int v14; // [rsp+68h] [rbp-18h]

  v9 = 0LL;
  result = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 152), &stru_1805F4700, &ppv);
  if ( result >= 0 )
  {
    v10 = 0LL;
    if ( (!*(_QWORD *)(a1 + 64) || (int)sub_1800D5178((__int64 *)(a1 + 64), &stru_1805F8C98, &v10, 1) >= 0)
      && (*(int (__fastcall **)(void *, __int64, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)ppv + 64LL))(
           ppv,
           96LL,
           &stru_1805F4710,
           &v9) >= 0 )
    {
      if ( PSGetPropertyDescriptionListFromString(*(LPCWSTR *)(a1 + 136), &stru_1805F8C88, &v8) >= 0 )
      {
        for ( i = 0; i < 2; ++i )
        {
          if ( (*(int (__fastcall **)(void *, _QWORD, const IID *, void **))(*(_QWORD *)v8 + 32LL))(
                 v8,
                 i,
                 &stru_1805F6C38,
                 &v12) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD *))(*(_QWORD *)v12 + 24LL))(v12, v13) >= 0 )
            {
              if ( v14 != 12 )
                goto LABEL_14;
              v6 = 0x11D2953D28636AA6LL - v13[0];
              if ( v13[0] == 0x11D2953D28636AA6LL )
                v6 = 0xD018D94FC000D6B5uLL - v13[1];
              if ( v6 )
LABEL_14:
                v7 = sub_18040CA30(a1, v9, (__int64)v12, (int)v10, 0LL);
              else
                v7 = sub_18040C0C8(a1, a2);
              if ( v7 >= 0 )
                ++*(_DWORD *)(a1 + 88);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( !*(_DWORD *)(a1 + 188) )
      {
        v12 = 0LL;
        if ( PSGetPropertyDescription(&stru_180602978, &stru_1805F6C38, &v12) >= 0 )
          sub_18040CA30(a1, v9, (__int64)v12, (int)v10, 0LL);
        sub_180005630((__int64 *)&v12);
      }
      if ( PSGetPropertyDescriptionListFromString(*(LPCWSTR *)(a1 + 128), &stru_1805F8C88, &v8) >= 0 )
      {
        sub_18040C1EC(a1, v9, (__int64)v8, (int)v10, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v9)[2])(v9);
    }
    sub_1800DE7B0((__int64 *)&v10);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
