/*
 * XREFs of sub_1803A81C4 @ 0x1803A81C4
 * Callers:
 *     sub_1803A8F90 @ 0x1803A8F90 (sub_1803A8F90.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

LRESULT __fastcall sub_1803A81C4(LPARAM a1, __int64 a2, LPARAM a3, int a4, HWND hWnd, void *a6, char *a7, _DWORD *a8)
{
  LPARAM v11; // r9
  WPARAM i; // r8
  LRESULT v13; // rax
  LRESULT v14; // rbx
  void **v15; // rax
  void **v16; // rbx
  LRESULT result; // rax
  void *v18; // rcx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  LPARAM lParam[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v21; // [rsp+38h] [rbp-C8h]
  __int128 v22; // [rsp+48h] [rbp-B8h]
  void **v23; // [rsp+58h] [rbp-A8h]
  LPARAM v24[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+70h] [rbp-90h]
  __int128 v26; // [rsp+80h] [rbp-80h]
  __int128 v27; // [rsp+90h] [rbp-70h]
  void **v28; // [rsp+A0h] [rbp-60h]
  char v29; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR psz2[2088]; // [rsp+140h] [rbp+40h] BYREF

  if ( (int)sub_180055790(psz2, 2084LL, a2) < 0 )
    return 0LL;
  LODWORD(lParam[0]) = 17;
  *((_QWORD *)&v21 + 1) = &v29;
  v11 = a1;
  LODWORD(v22) = 64;
  for ( i = 4LL; ; i = 1LL )
  {
    v13 = SendMessageW(hWnd, 0x110Au, i, v11);
    v14 = v13;
    if ( !v13 )
      break;
    lParam[1] = v13;
    if ( (unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)lParam) && !StrCmpW(*((PCWSTR *)&v21 + 1), psz2) )
    {
      *a8 = 1;
      return v14;
    }
    v11 = v14;
  }
  LODWORD(lParam[0]) = 39;
  *((_QWORD *)&v21 + 1) = psz2;
  DWORD1(v22) = a4;
  DWORD2(v22) = a4;
  LODWORD(v22) = lstrlenW(psz2);
  v15 = (void **)sub_180040F50(0x18uLL);
  v16 = v15;
  if ( v15 )
    v15[2] = 0LL;
  else
    v16 = 0LL;
  if ( !v16 )
    return 0LL;
  *v16 = a6;
  v16[1] = 0LL;
  sub_18004D410(&pv, a7, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v16 + 2 == &pv )
  {
    v18 = pv;
  }
  else
  {
    sub_180058D2C(v16 + 2, pv);
    v18 = 0LL;
  }
  if ( v18 )
    CoTaskMemFree(v18);
  v23 = v16;
  v25 = *(_OWORD *)lParam;
  v24[1] = a3;
  v26 = v21;
  v27 = v22;
  v28 = v16;
  v24[0] = a1;
  result = SendMessageW(hWnd, 0x1132u, 0LL, (LPARAM)v24);
  *a8 = 0;
  return result;
}
