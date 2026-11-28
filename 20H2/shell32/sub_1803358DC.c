/*
 * XREFs of sub_1803358DC @ 0x1803358DC
 * Callers:
 *     sub_1803357B0 @ 0x1803357B0 (sub_1803357B0.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180330770 @ 0x180330770 (sub_180330770.c)
 *     sub_180332254 @ 0x180332254 (sub_180332254.c)
 *     sub_180332C9C @ 0x180332C9C (sub_180332C9C.c)
 *     sub_180334EA0 @ 0x180334EA0 (sub_180334EA0.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 *     sub_180335B94 @ 0x180335B94 (sub_180335B94.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803358DC(__int64 a1, _DWORD *a2, int *a3)
{
  _DWORD *v3; // rbx
  int v5; // edi
  int cchDest; // esi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r14d
  __int64 v11; // r13
  WCHAR *v12; // r12
  LPWSTR v13; // rbx
  unsigned int v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // r13d
  HWND v18; // rdi
  unsigned int v19; // ebx
  int v20; // ebx
  WCHAR v22[2]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-25h] BYREF
  int v24; // [rsp+48h] [rbp-21h]
  int v25; // [rsp+4Ch] [rbp-1Dh] BYREF
  LPWSTR lpDestStr; // [rsp+50h] [rbp-19h] BYREF
  int *v27; // [rsp+58h] [rbp-11h]
  _DWORD *v28; // [rsp+60h] [rbp-9h]
  HWND v29; // [rsp+68h] [rbp-1h]
  unsigned int v30; // [rsp+70h] [rbp+7h]
  int wParam; // [rsp+78h] [rbp+Fh] BYREF
  int wParam_4; // [rsp+7Ch] [rbp+13h] BYREF
  LPWSTR lpString; // [rsp+80h] [rbp+17h] BYREF

  v27 = a3;
  v3 = a2;
  v28 = a2;
  v5 = 0;
  v24 = 0;
  cchDest = GetWindowTextLengthW(*(HWND *)(a1 + 352)) + 1;
  v10 = sub_1800A6EE0(v7, 1u, (unsigned int)cchDest, &lpString);
  if ( v10 >= 0 )
  {
    v11 = cchDest;
    v10 = sub_180040420(v9, v8, 0LL, cchDest, 1LL, (char **)&lpDestStr);
    v12 = lpString;
    if ( v10 >= 0 )
    {
      GetWindowTextW(*(HWND *)(a1 + 352), lpString, cchDest);
      wParam = 0;
      SendMessageW(*(HWND *)(a1 + 352), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam_4);
      while ( wParam < wParam_4 )
      {
        v13 = lpDestStr;
        if ( cchDest != LCMapStringW(0x400u, 0x400000u, v12, cchDest, lpDestStr, cchDest) )
          sub_180055790(v13, v11, (__int64)v12);
        sub_180332254(a1, (__int64)v13, wParam, wParam_4, &v25, (int *)&v23, v22);
        v14 = v25 - wParam;
        lpString = (LPWSTR)__PAIR64__(v23, wParam);
        sub_180335514(a1, (int *)&lpString);
        v15 = sub_180332C9C(a1, &v12[wParam], v14, v22[0]);
        v10 = v15;
        if ( v15 < 0 )
          break;
        if ( v15 )
        {
          v17 = 0;
          v18 = *(HWND *)(a1 + 352);
          v29 = v18;
          v19 = SendMessageW(v18, 0xB8u, 0LL, 0LL);
          v30 = v19;
          sub_180334EA0(a1, &pszStart, 1);
          SendMessageW(v18, 0xB9u, v19, 0LL);
          v5 = v24;
        }
        else
        {
          v17 = 1;
        }
        v20 = wParam;
        sub_180330770(v16, v27, wParam, v23, v17);
        wParam_4 += v20 + v17 - v23;
        wParam = v17 + v20;
        GetWindowTextW(*(HWND *)(a1 + 352), v12, cchDest);
        v5 += v17;
        v24 = v5;
        v11 = cchDest;
      }
      sub_180335B94(a1);
      LocalFree(lpDestStr);
      v3 = v28;
    }
    CoTaskMemFree(v12);
  }
  if ( v3 )
    *v3 = v5;
  return (unsigned int)v10;
}
