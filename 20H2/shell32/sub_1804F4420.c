/*
 * XREFs of sub_1804F4420 @ 0x1804F4420
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F4CF4 @ 0x1804F4CF4 (sub_1804F4CF4.c)
 *     sub_1804F4E88 @ 0x1804F4E88 (sub_1804F4E88.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804F4420(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, _QWORD *a5)
{
  HRESULT v7; // ebx
  WCHAR *v8; // rcx
  PCWSTR pszFirst; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-18h] BYREF

  *a5 = 0LL;
  ppv = 0LL;
  v7 = SHCreateItemFromParsingName(a3, 0LL, &stru_1805F4700, &ppv);
  if ( v7 >= 0 )
  {
    pszFirst = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszFirst) < 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147909632LL, &pszFirst) >= 0 )
      {
        if ( StrStrIW_0(pszFirst, L"{searchTerms}") || StrStrIW_0(pszFirst, L"{searchTerms?}") )
        {
          v7 = sub_1804F4E88(a1, pszFirst, a4, a5);
        }
        else
        {
          ppbc = 0LL;
          v7 = CreateBindCtx(0, &ppbc);
          if ( v7 >= 0 )
          {
            v11 = 0LL;
            v7 = (*(__int64 (__fastcall **)(void *, LPBC, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   ppbc,
                   &unk_18064F070,
                   &stru_1805F6110,
                   &v11);
            if ( v7 >= 0 )
              v7 = sub_1804F4CF4(a1, v11, a4, a5);
            sub_1800888BC(&v11);
          }
          sub_1800E2310((__int64 *)&ppbc);
        }
      }
    }
    else
    {
      v11 = 0LL;
      v7 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_1805F6038,
             &stru_1805F6110,
             &v11);
      if ( v7 >= 0 )
        v7 = sub_1804F4CF4(a1, v11, a4, a5);
      sub_1800888BC(&v11);
    }
    v8 = (WCHAR *)pszFirst;
    pszFirst = 0LL;
    CoTaskMemFree(v8);
  }
  sub_1800E2310((__int64 *)&ppv);
  return (unsigned int)v7;
}
