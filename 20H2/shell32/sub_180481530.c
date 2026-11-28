/*
 * XREFs of sub_180481530 @ 0x180481530
 * Callers:
 *     sub_180482514 @ 0x180482514 (sub_180482514.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800E2E44 @ 0x1800E2E44 (sub_1800E2E44.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180481530(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 **),
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v7; // ebx
  __int16 v9; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v10; // [rsp+38h] [rbp-C8h]
  __int64 *v11; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a5 = 0LL;
  ppv[0] = 0LL;
  sub_18001D3AC((__int64 *)ppv);
  v7 = PSCreateMemoryPropertyStore(&stru_1805F4710, ppv);
  if ( v7 >= 0 )
  {
    v7 = SHELL32_757((__int64)a2, a3, 32769LL, pszPath, 0x104u);
    if ( v7 >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      v9 = 31;
      v10 = pszPath;
      v7 = (*(__int64 (__fastcall **)(void *, __int64 *, __int16 *))(*(_QWORD *)ppv[0] + 48LL))(
             ppv[0],
             &qword_18064FAD0,
             &v9);
      if ( v7 >= 0 )
      {
        v7 = (**a2)(a2, &stru_1805F4748, &v11);
        if ( v7 >= 0 )
        {
          v7 = sub_1800E2E44(v11, a3, (__int64)&rpkey, pszPath, 0x104u);
          if ( v7 >= 0 )
          {
            PathRemoveExtensionW(pszPath);
            v9 = 31;
            v10 = pszPath;
            v7 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv[0] + 48LL))(
                   ppv[0],
                   &rpkey,
                   &v9);
            if ( v7 >= 0 )
              v7 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv[0])(ppv[0], &stru_1805F4710, a5);
          }
          (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
        }
      }
    }
  }
  sub_18001D3AC((__int64 *)ppv);
  return (unsigned int)v7;
}
