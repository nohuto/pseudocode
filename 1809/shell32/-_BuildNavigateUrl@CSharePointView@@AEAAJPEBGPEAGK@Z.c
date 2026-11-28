/*
 * XREFs of ?_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z @ 0x18042B2F4
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18042C0D8 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CSharePointView::_BuildNavigateUrl(CSharePointView *this, WCHAR *a2, unsigned __int16 *a3)
{
  __int128 v3; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+20h] [rbp-29h] BYREF
  DWORD dwUrlLength; // [rsp+90h] [rbp+47h] BYREF

  v3 = *((_OWORD *)this + 6);
  dwUrlLength = 2084;
  v5 = *((_OWORD *)this + 7);
  *(_OWORD *)&UrlComponents.dwStructSize = v3;
  v6 = *((_OWORD *)this + 8);
  *(_OWORD *)&UrlComponents.dwSchemeLength = v5;
  v7 = *((_OWORD *)this + 9);
  *(_OWORD *)&UrlComponents.dwHostNameLength = v6;
  v8 = *((_OWORD *)this + 10);
  *(_OWORD *)&UrlComponents.dwUserNameLength = v7;
  v9 = *((_OWORD *)this + 11);
  *(_OWORD *)&UrlComponents.dwPasswordLength = v8;
  *(_QWORD *)&UrlComponents.dwExtraInfoLength = *((_QWORD *)this + 24);
  *(_OWORD *)&UrlComponents.dwUrlPathLength = v9;
  UrlComponents.lpszUrlPath = a2;
  UrlComponents.dwUrlPathLength = lstrlenW(a2);
  return !InternetCreateUrlW(&UrlComponents, 0, a3, &dwUrlLength) ? 0x80004005 : 0;
}
