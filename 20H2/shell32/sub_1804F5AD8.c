/*
 * XREFs of sub_1804F5AD8 @ 0x1804F5AD8
 * Callers:
 *     sub_1804F4CF4 @ 0x1804F4CF4 (sub_1804F4CF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F52C4 @ 0x1804F52C4 (sub_1804F52C4.c)
 *     sub_1804F5D4C @ 0x1804F5D4C (sub_1804F5D4C.c)
 *     sub_1805183F8 @ 0x1805183F8 (sub_1805183F8.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1804F5AD8(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx
  int v11; // eax
  _QWORD v12[3]; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-10h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &pszStr1, 0LL);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
  if ( !StrCmpCW(pszStr1, L"ShortName") )
  {
    pv = 0LL;
    if ( (int)sub_1804F52C4(v5, a2, (LPWSTR *)&pv) >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 32);
      v12[2] = 0LL;
      v12[0] = 31LL;
      v12[1] = pv;
      v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v6 + 32LL))(
             v6,
             L"OpenSearchShortName",
             v12);
    }
    v7 = pv;
    pv = 0LL;
    CoTaskMemFree(v7);
    return v4;
  }
  if ( !StrCmpCW(pszStr1, L"Description") )
  {
    pv = 0LL;
    if ( (int)sub_1804F52C4(v8, a2, (LPWSTR *)&pv) >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24), pv);
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
    return v4;
  }
  if ( StrCmpCW(pszStr1, L"Url") )
    return v4;
  if ( (*(unsigned int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"rel", 0LL)
    || (*(int (__fastcall **)(__int64, LPVOID *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &pv, 0LL) < 0 )
  {
    goto LABEL_16;
  }
  if ( StrCmpCW(L"itemlist", (LPCWSTR)pv) && StrCmpCW(L"collection", (LPCWSTR)pv) )
  {
    if ( StrCmpCW(L"results", (LPCWSTR)pv) )
      return v4;
LABEL_16:
    v4 = sub_1804F5D4C(a1, a2, 1LL);
    if ( v4 == -2147023728 )
      return 0;
    return v4;
  }
  v11 = sub_1804F5D4C(a1, a2, 0LL);
  v4 = v11;
  if ( v11 < 0 )
  {
    if ( v11 == -2147023728 )
      return 0;
  }
  else
  {
    return (unsigned int)sub_1805183F8(*(_QWORD *)(a1 + 40), &xmmword_18064F710, 0LL);
  }
  return v4;
}
