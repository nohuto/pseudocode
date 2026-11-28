/*
 * XREFs of sub_180588448 @ 0x180588448
 * Callers:
 *     sub_180450300 @ 0x180450300 (sub_180450300.c)
 *     sub_18058801C @ 0x18058801C (sub_18058801C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_180588448(
        const WCHAR *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        __int64 a5,
        char *a6,
        __int64 a7)
{
  bool v11; // di
  bool v12; // bl
  bool v13; // sf
  WCHAR *v14; // rcx
  WCHAR *v15; // rax
  WCHAR *v16; // r9
  signed int v17; // ebx
  __int64 v18; // rcx
  char *i; // rax
  __int64 v20; // rdx
  char *v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r9
  signed __int64 v24; // rax
  __int16 v25; // dx
  char *v26; // rax
  __int64 v27; // rcx
  HRESULT v28; // eax
  WCHAR *v29; // r8
  DWORD pcchEscaped; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v32; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v33; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v34; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR pszEscaped[2088]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v36[2088]; // [rsp+1090h] [rbp+F90h] BYREF
  WCHAR v37[2088]; // [rsp+20E0h] [rbp+1FE0h] BYREF

  memset(pszEscaped, 0, 0x1048uLL);
  pcchEscaped = 2084;
  v11 = UrlEscapeW(a1, pszEscaped, &pcchEscaped, 0x40000u) >= 0;
  memset(v37, 0, 0x1048uLL);
  v32 = 2084;
  v12 = UrlEscapeW(a2, v37, &v32, 0x42000u) >= 0;
  memset(v36, 0, 0x1048uLL);
  v33 = 2084;
  v13 = UrlEscapeW(a4, v36, &v33, 0x42000u) < 0;
  v14 = v36;
  v15 = v37;
  if ( v13 )
    v14 = (WCHAR *)a4;
  v16 = pszEscaped;
  if ( !v12 )
    v15 = (WCHAR *)a2;
  if ( !v11 )
    v16 = (WCHAR *)a1;
  v17 = sub_180056860(
          a6,
          a7,
          (const char *)L"%s/_vti_bin/owssvr.dll?dialogview=%s&FileDialogFilterValue=%s",
          v16,
          v15,
          v14);
  if ( v17 >= 0 )
  {
    if ( a5 && (int)sub_18007B840(a6, a7, (__int64)L"&") >= 0 )
      v17 = sub_18007B840(a6, a7, a5);
    if ( v17 >= 0 )
    {
      v17 = 0;
      if ( (unsigned __int64)(a7 - 1) > 0x7FFFFFFE )
        v17 = -2147024809;
      if ( v17 < 0 )
        goto LABEL_20;
      v18 = a7;
      for ( i = a6; v18; --v18 )
      {
        if ( !*(_WORD *)i )
          break;
        i += 2;
      }
      v17 = v18 == 0 ? 0x80070057 : 0;
      if ( v18 )
        v20 = a7 - v18;
      else
LABEL_20:
        v20 = 0LL;
      if ( v17 >= 0 )
      {
        v21 = &a6[2 * v20];
        v22 = a7 - v20;
        if ( a7 != v20 )
        {
          v23 = 2147483646LL;
          v24 = (char *)L"&location=" - v21;
          do
          {
            if ( !v23 )
              break;
            v25 = *(_WORD *)&v21[v24];
            if ( !v25 )
              break;
            *(_WORD *)v21 = v25;
            --v23;
            v21 += 2;
            --v22;
          }
          while ( v22 );
        }
        v26 = v21 - 2;
        if ( v22 )
          v26 = v21;
        v27 = -v22;
        v17 = v27 == 0 ? 0x8007007A : 0;
        *(_WORD *)v26 = 0;
        if ( v27 )
        {
          v34 = 2084;
          v28 = UrlEscapeW(a3, pszEscaped, &v34, 0x42000u);
          v29 = pszEscaped;
          if ( v28 < 0 )
            v29 = (WCHAR *)a3;
          return (unsigned int)sub_18007B840(a6, a7, (__int64)v29);
        }
      }
    }
  }
  return (unsigned int)v17;
}
