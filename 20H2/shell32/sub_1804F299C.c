/*
 * XREFs of sub_1804F299C @ 0x1804F299C
 * Callers:
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180054040 @ 0x180054040 (sub_180054040.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021B5CC @ 0x18021B5CC (sub_18021B5CC.c)
 *     SHELL32_898 @ 0x18022D940 (SHELL32_898.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804F299C(__int64 a1, __int64 a2, void **a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  PWSTR v10; // rcx
  LPCITEMIDLIST v12; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-9h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-1h] BYREF
  PWSTR ppszPath; // [rsp+60h] [rbp+7h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, const IID *, IUnknown **); // [rsp+68h] [rbp+Fh] BYREF
  void *ppv; // [rsp+70h] [rbp+17h] BYREF
  __int64 v19; // [rsp+78h] [rbp+1Fh] BYREF

  ppszPath = 0LL;
  v6 = SHGetKnownFolderPath_0(&stru_1805F99A8, 0x8000u, 0LL, &ppszPath);
  if ( v6 >= 0 )
  {
    v19 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_18064F0F0,
           &stru_1805F6608,
           &v19);
    if ( v6 >= 0 )
    {
      v6 = SHELL32_898(*(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 8), ppszPath, v19, 0, (__int64)&pidl, 1);
      if ( v6 >= 0 )
      {
        ppv = 0LL;
        v6 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv);
        if ( v6 >= 0 )
        {
          v17 = 0LL;
          v6 = sub_1800626CC(
                 (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv,
                 (__int64)&stru_1805F47A8,
                 &v17,
                 &pv);
          if ( v6 >= 0 )
          {
            psfParent = 0LL;
            v6 = sub_18021B5CC(v8, v7, (void **)&psfParent);
            if ( v6 >= 0 )
            {
              v6 = sub_180054040(v17, (unsigned __int16 *)pv, v9, psfParent, 1, 0LL, (LPVOID *)&v12);
              if ( v6 >= 0 )
              {
                v6 = SHCreateItemWithParent(0LL, psfParent, v12, &stru_1805F46A0, a3);
                CoTaskMemFree((LPVOID)v12);
              }
            }
            CoTaskMemFree(pv);
            sub_1800E2310((__int64 *)&psfParent);
          }
          sub_1800E2310((__int64 *)&v17);
        }
        CoTaskMemFree((LPVOID)pidl);
        sub_180005630((__int64 *)&ppv);
      }
    }
    sub_1800E2310(&v19);
  }
  v10 = ppszPath;
  ppszPath = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)v6;
}
