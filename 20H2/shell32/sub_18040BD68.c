/*
 * XREFs of sub_18040BD68 @ 0x18040BD68
 * Callers:
 *     sub_18040E380 @ 0x18040E380 (sub_18040E380.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800F49E0 @ 0x1800F49E0 (sub_1800F49E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040BD68(
        __int64 a1,
        __int64 a2,
        int a3,
        const WCHAR *a4,
        const WCHAR *psz,
        void *a6,
        IUnknown *a7,
        int a8,
        int a9,
        IUnknown *punk,
        int a11,
        int a12)
{
  int v14; // edi
  __int64 v15; // rcx
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v19; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *v20; // [rsp+48h] [rbp-18h] BYREF

  LODWORD(v20) = a3;
  sub_1800F49E0(punk, (_DWORD *)(a1 + 160));
  v14 = SHStrDupW(a4, (LPWSTR *)(a1 + 128));
  if ( v14 >= 0 )
  {
    v14 = SHStrDupW(psz, (LPWSTR *)(a1 + 136));
    if ( v14 >= 0 )
    {
      *(_DWORD *)(a1 + 116) = (_DWORD)v20 != 0;
      v14 = PROPSYS_408(0LL, 0LL, &stru_1805F8CA8, a1 + 96);
      if ( v14 >= 0 )
      {
        if ( a6 )
        {
          LODWORD(v20) = 1;
          ppvOut = a6;
          sub_18001DEC0((__int64 *)(a1 + 64));
          v14 = sub_180028A98((__int64 *)(a1 + 64), (__int64)&stru_1805F8C98, &ppvOut, (unsigned int *)&v20);
        }
        if ( v14 >= 0 )
        {
          ppvOut = 0LL;
          v14 = IUnknown_QueryService(punk, &guidService, &riid, &ppvOut);
          if ( v14 >= 0 )
          {
            if ( a7 )
            {
              LODWORD(v20) = 1;
              v19 = a7;
              sub_18001DEC0((__int64 *)(a1 + 72));
              v14 = sub_180028A98((__int64 *)(a1 + 72), (__int64)&stru_1805F5500, &v19, (unsigned int *)&v20);
            }
            if ( v14 >= 0 )
            {
              IUnknown_Set((IUnknown **)(a1 + 168), a7);
              *(_DWORD *)(a1 + 176) = a8;
              *(_DWORD *)(a1 + 180) = a9;
              *(_QWORD *)(a1 + 144) = a2;
              *(_DWORD *)(a1 + 184) = a11;
              *(_DWORD *)(a1 + 188) = a12;
              v20 = 0LL;
              v14 = (*(__int64 (__fastcall **)(void *, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                      ppvOut,
                      &stru_1805F47A8,
                      &v20);
              if ( v14 >= 0 )
              {
                v14 = SHGetIDListFromObject(v20, (LPITEMIDLIST *)(a1 + 152));
                if ( v14 >= 0 )
                {
                  IUnknown_QueryService(punk, &stru_1805F51F0, &stru_1805F54F0, (void **)(a1 + 104));
                  v15 = *(_QWORD *)(a1 + 104);
                  if ( v15 )
                    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
                      v15,
                      L"MetadataExtractorWorkItem",
                      0LL,
                      0LL);
                }
              }
              sub_1800E2310((__int64 *)&v20);
            }
          }
          sub_1800E2310((__int64 *)&ppvOut);
        }
      }
    }
  }
  return (unsigned int)v14;
}
