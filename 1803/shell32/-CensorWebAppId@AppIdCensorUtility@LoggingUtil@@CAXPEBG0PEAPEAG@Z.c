/*
 * XREFs of ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z @ 0x1803DE73C
 * Callers:
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x1803DE6A4 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18004AF30 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall LoggingUtil::AppIdCensorUtility::CensorWebAppId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  bool v5; // di
  wchar_t *v6; // rax
  signed int Error; // edi
  __int64 v8; // rdx
  unsigned __int16 *v9; // r8
  char *v10; // rcx
  signed __int64 v11; // rax
  __int64 v12; // r9
  __int16 v13; // r10
  char *v14; // rax
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v16; // [rsp+90h] [rbp-70h] BYREF
  __int64 v17; // [rsp+98h] [rbp-68h]
  __int64 v18; // [rsp+A0h] [rbp-60h]
  PWSTR pszUrl; // [rsp+A8h] [rbp-58h] BYREF
  DWORD dwUrlLength[2]; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  _BYTE v22[528]; // [rsp+C0h] [rbp-40h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &v16,
    (__int64)L"Microsoft.Edge.",
    0xFFFFFFFFFFFFFFFFuLL);
  v5 = 0;
  v6 = wcsstr(a2, L"http");
  if ( !v6 )
    goto LABEL_12;
  pszUrl = 0LL;
  *(_QWORD *)dwUrlLength = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &pszUrl,
    (__int64)v6,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( pszUrl && *pszUrl )
  {
    if ( UrlUnescapeW(pszUrl, 0LL, 0LL, 0x100000u) < 0 )
      goto LABEL_11;
    *(_QWORD *)dwUrlLength = -1LL;
  }
  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  UrlComponents.dwStructSize = 104;
  memset_0(v22, 0, 0x202uLL);
  UrlComponents.dwHostNameLength = 257;
  UrlComponents.lpszHostName = (LPWSTR)v22;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pszUrl);
  if ( InternetCrackUrlW(pszUrl, dwUrlLength[0], 0, &UrlComponents) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  v5 = Error >= 0;
  if ( v5 )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v16, (__int64)v22);
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszUrl);
  if ( v5 )
  {
LABEL_20:
    v9 = v16;
    goto LABEL_21;
  }
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v16);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (LPVOID *)&v16,
              v17 + 22) < 0 )
    goto LABEL_20;
  v8 = 23LL;
  v9 = v16;
  v10 = (char *)&v16[v17];
  v11 = (char *)L"FailedToParseWebDomain" - v10;
  do
  {
    v12 = v8 - 1;
    if ( v8 == 1 )
      break;
    v13 = *(_WORD *)&v10[v11];
    if ( !v13 )
      break;
    *(_WORD *)v10 = v13;
    --v8;
    v10 += 2;
  }
  while ( v12 );
  v14 = v10 - 2;
  if ( v8 )
    v14 = v10;
  *(_WORD *)v14 = 0;
LABEL_21:
  v16 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  *a3 = v9;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
}
