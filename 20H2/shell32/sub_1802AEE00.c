/*
 * XREFs of sub_1802AEE00 @ 0x1802AEE00
 * Callers:
 *     SHELL32_270 @ 0x1802AF890 (SHELL32_270.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802AF3CC @ 0x1802AF3CC (sub_1802AF3CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802AEE00(PCWSTR pszStart, LPCWSTR *a2, int **a3)
{
  const WCHAR *v5; // r14
  int *v7; // rbx
  int v8; // edi
  PWSTR v9; // rax
  PWSTR v10; // r15
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // r15
  int v14; // eax
  int *v15; // rax
  PWSTR v16; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[20]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v19[264]; // [rsp+70h] [rbp-90h] BYREF

  v5 = pszStart;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( !pszStart )
    return 2147942487LL;
  v7 = (int *)sub_1800A86B0(10);
  if ( v7 )
  {
    v8 = 0;
    while ( v5 )
    {
      v16 = StrChrW_0(v5, 0x3Bu);
      v9 = StrChrW_0(v5, 0x3Au);
      v10 = v9;
      if ( !v9 )
        v8 = -2147024809;
      if ( v8 < 0 )
        goto LABEL_26;
      v8 = sub_180062464(pszPath, 16LL, (__int64)v5, v9 - v5);
      PathRemoveBlanksW(pszPath);
      if ( *a2 )
      {
        if ( StrCmpICW(*a2, pszPath) )
          v8 = -2147024809;
      }
      else
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pszPath[v12] );
        v8 = sub_180040420(0LL, v11, pszPath, v12, 1LL, (char **)a2);
      }
      if ( v8 < 0
        || ((v13 = (__int64)(v10 + 1), !v16)
          ? (v14 = sub_180055790(v19, 260LL, v13), v5 = 0LL)
          : (v14 = sub_180062464(v19, 260LL, v13, ((__int64)v16 - v13) >> 1), v5 = v16 + 1),
            (v8 = v14, v14 < 0) || (PathRemoveBlanksW(v19), v8 = sub_1802AF3CC(v19, &hMem), v8 < 0)) )
      {
LABEL_26:
        sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180025B20, 0LL);
        v7 = 0LL;
        LocalFree((HLOCAL)*a2);
        *a2 = 0LL;
        *a3 = 0LL;
        goto LABEL_28;
      }
      if ( (unsigned int)sub_18009ED20((__int64)v7, 0x7FFFFFFF, (__int64)hMem) == -1 )
        LocalFree(hMem);
    }
    if ( *v7 <= 0 )
    {
      *a3 = 0LL;
      LocalFree((HLOCAL)*a2);
      *a2 = 0LL;
    }
    else
    {
      v15 = v7;
      v7 = 0LL;
      *a3 = v15;
    }
  }
  else
  {
    v8 = -2147024882;
  }
LABEL_28:
  if ( v7 )
  {
    sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_1800B0EB0(0LL);
  }
  return (unsigned int)v8;
}
