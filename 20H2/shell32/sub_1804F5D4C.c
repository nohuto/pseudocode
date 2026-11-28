/*
 * XREFs of sub_1804F5D4C @ 0x1804F5D4C
 * Callers:
 *     sub_1804F5AD8 @ 0x1804F5AD8 (sub_1804F5AD8.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F5D4C(__int64 a1, __int64 a2, int a3)
{
  HRESULT v6; // ebx
  const wchar_t *v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h]
  LPCWSTR pszStr2; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR pszFirst; // [rsp+48h] [rbp-18h] BYREF

  v6 = -2147023728;
  if ( (*(unsigned int (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"template", 0LL)
    || (*(int (__fastcall **)(__int64, PCWSTR *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &pszFirst, 0LL) < 0
    || (*(unsigned int (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"type", 0LL)
    || (*(int (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &pszStr2, 0LL) < 0 )
  {
    return (unsigned int)v6;
  }
  if ( StrCmpCW(L"application/rss+xml", pszStr2) && StrCmpCW(L"application/atom+xml", pszStr2) )
  {
    if ( !StrCmpCW(L"text/html", pszStr2) )
    {
      v16 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 24) + 176LL))(
             *(_QWORD *)(a1 + 24),
             &stru_1805F69D8,
             &v16) >= 0 )
      {
        *(_QWORD *)&v13 = 31LL;
        v14 = 0LL;
        *((_QWORD *)&v13 + 1) = pszFirst;
        v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v16 + 32LL))(
               v16,
               L"OpenSearchHTMLRolloverTemplate",
               &v13);
      }
      sub_1800E2310(&v16);
    }
    return (unsigned int)v6;
  }
  if ( a3 )
  {
    if ( !StrStrIW_0(pszFirst, L"{searchTerms}") && !StrStrIW_0(pszFirst, L"{searchTerms?}") )
      return (unsigned int)v6;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v6 = 0;
    }
    else
    {
      v6 = SHStrDupW(pszStr2, (LPWSTR *)(a1 + 16));
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    if ( StrCmpCW(pszStr2, *(LPCWSTR *)(a1 + 16)) )
      goto LABEL_25;
    v7 = L"OpenSearchQueryTemplate";
  }
  else
  {
    if ( *(_QWORD *)(a1 + 16) )
    {
      v6 = 0;
    }
    else
    {
      v6 = SHStrDupW(pszStr2, (LPWSTR *)(a1 + 16));
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    if ( StrCmpCW(pszStr2, *(LPCWSTR *)(a1 + 16)) )
      goto LABEL_25;
    v7 = L"OpenSearchListTemplate";
  }
  v14 = 0LL;
  *(_QWORD *)&v13 = 31LL;
  *((_QWORD *)&v13 + 1) = pszFirst;
  v6 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int128 *))(**(_QWORD **)(a1 + 32) + 32LL))(
         *(_QWORD *)(a1 + 32),
         v7,
         &v13);
LABEL_25:
  if ( v6 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(
            a2,
            L"indexOffset",
            0LL)
      && (*(int (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &v16, 0LL) >= 0 )
    {
      v8 = o__wtoi(v16);
      v9 = *(_QWORD *)(a1 + 32);
      v13 = 0LL;
      v14 = 0LL;
      LOWORD(v13) = 19;
      DWORD2(v13) = v8;
      v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v9 + 32LL))(
             v9,
             L"BaseStartIndex",
             &v13);
    }
    if ( v6 >= 0
      && !(*(unsigned int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(
            a2,
            L"pageOffset",
            0LL)
      && (*(int (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &v16, 0LL) >= 0 )
    {
      v10 = o__wtoi(v16);
      v11 = *(_QWORD *)(a1 + 32);
      v13 = 0LL;
      v14 = 0LL;
      LOWORD(v13) = 19;
      DWORD2(v13) = v10;
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v11 + 32LL))(
                             v11,
                             L"BaseStartPage",
                             &v13);
    }
  }
  return (unsigned int)v6;
}
