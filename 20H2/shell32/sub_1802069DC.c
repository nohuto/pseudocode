/*
 * XREFs of sub_1802069DC @ 0x1802069DC
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x180207EB0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_817 @ 0x180205EA0 (SHELL32_817.c)
 *     sub_180205F98 @ 0x180205F98 (sub_180205F98.c)
 *     sub_180207AA8 @ 0x180207AA8 (sub_180207AA8.c)
 */

__int64 __fastcall sub_1802069DC(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int16 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v10; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+68h] [rbp-98h] BYREF
  void *v14; // [rsp+70h] [rbp-90h]
  LPVOID v15; // [rsp+78h] [rbp-88h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL v17[22]; // [rsp+90h] [rbp-70h] BYREF
  PROPVARIANT pvar; // [rsp+140h] [rbp+40h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_1805F44C0, 0, 0LL, ppidl);
  if ( v2 >= 0 )
  {
    v2 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &v15);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPITEMIDLIST *))(*(_QWORD *)v15 + 40LL))(v15, 1LL, ppidl);
      if ( v2 >= 0 )
      {
        memset(v17, 0, sizeof(v17));
        v17[16] = v14;
        *(_OWORD *)&v17[2] = xmmword_180610760;
        HIDWORD(v17[5]) = 3;
        v2 = sub_180205F98(v4, v3, &v17[15]);
        if ( v2 >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          v2 = sub_18007CB14(L".search-ms", (__int64)&pvar);
          if ( v2 >= 0 )
          {
            v2 = SHELL32_817(
                   (__int64)&xmmword_1805F3A90,
                   9u,
                   (__int64)&pvar,
                   (__int64)&pszStart,
                   (__int64)&stru_1805FABD0,
                   &v17[18]);
            if ( v2 >= 0 )
            {
              v2 = sub_180019B04(
                     hInstance,
                     9029LL,
                     v5,
                     (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                     ppv,
                     (char *)&v17[1]);
              if ( v2 >= 0 )
              {
                v2 = CoCreateInstance(&stru_180650008, 0LL, 1u, &stru_180627590, &v10);
                if ( v2 >= 0 )
                {
                  v2 = (*(__int64 (__fastcall **)(LPVOID, HLOCAL *, const IID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                         v10,
                         v17,
                         &stru_180604220,
                         &v13);
                  if ( v2 >= 0 )
                  {
                    v2 = sub_180207AA8(v7, v6, &v12);
                    if ( v2 >= 0 )
                    {
                      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v10 + 40LL))(
                             v10,
                             v13,
                             v12,
                             &pidl);
                      if ( v2 >= 0 )
                      {
                        v2 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, (void **)(a1 + 184));
                        CoTaskMemFree((LPVOID)pidl);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
                }
                LocalFree(v17[1]);
              }
              (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)v17[18] + 16LL))(v17[18]);
            }
            PropVariantClear(&pvar);
          }
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)v17[15] + 16LL))(v17[15]);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
    }
    CoTaskMemFree(ppidl[0]);
  }
  return (unsigned int)v2;
}
