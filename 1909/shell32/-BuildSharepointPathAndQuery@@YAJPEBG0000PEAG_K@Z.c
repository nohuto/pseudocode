/*
 * XREFs of ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18055CD54
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18042A07C (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18055C924 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _alloca_probe @ 0x1801182E0 (_alloca_probe.c)
 */

__int64 __fastcall BuildSharepointPathAndQuery(
        WCHAR *a1,
        WCHAR *a2,
        WCHAR *a3,
        WCHAR *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int64 a7)
{
  bool v11; // di
  bool v12; // bl
  bool v13; // sf
  WCHAR *v14; // rcx
  WCHAR *v15; // rax
  WCHAR *v16; // r9
  signed int v17; // ebx
  unsigned __int64 v18; // rcx
  unsigned __int16 *i; // rax
  __int64 v20; // rdx
  unsigned __int16 *v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r9
  char *v24; // rax
  unsigned __int16 v25; // dx
  unsigned __int16 *v26; // rax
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

  memset_0(pszEscaped, 0, 0x1048uLL);
  pcchEscaped = 2084;
  v11 = UrlEscapeW(a1, pszEscaped, &pcchEscaped, 0x40000u) >= 0;
  memset_0(v37, 0, 0x1048uLL);
  v32 = 2084;
  v12 = UrlEscapeW(a2, v37, &v32, 0x42000u) >= 0;
  memset_0(v36, 0, 0x1048uLL);
  v33 = 2084;
  v13 = UrlEscapeW(a4, v36, &v33, 0x42000u) < 0;
  v14 = v36;
  v15 = v37;
  if ( v13 )
    v14 = a4;
  v16 = pszEscaped;
  if ( !v12 )
    v15 = a2;
  if ( !v11 )
    v16 = a1;
  v17 = StringCchPrintfW(a6, a7, L"%s/_vti_bin/owssvr.dll?dialogview=%s&FileDialogFilterValue=%s", v16, v15, v14);
  if ( v17 >= 0 )
  {
    if ( a5 && (int)StringCchCatW(a6, a7, (char *)L"&") >= 0 )
      v17 = StringCchCatW(a6, a7, (char *)a5);
    if ( v17 >= 0 )
    {
      v17 = 0;
      if ( a7 - 1 > 0x7FFFFFFE )
        v17 = -2147024809;
      if ( v17 < 0 )
        goto LABEL_20;
      v18 = a7;
      for ( i = a6; v18; --v18 )
      {
        if ( !*i )
          break;
        ++i;
      }
      v17 = v18 == 0 ? 0x80070057 : 0;
      if ( v18 )
        v20 = a7 - v18;
      else
LABEL_20:
        v20 = 0LL;
      if ( v17 >= 0 )
      {
        v21 = &a6[v20];
        v22 = a7 - v20;
        if ( a7 != v20 )
        {
          v23 = 2147483646LL;
          v24 = (char *)((char *)L"&location=" - (char *)v21);
          do
          {
            if ( !v23 )
              break;
            v25 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v24);
            if ( !v25 )
              break;
            *v21 = v25;
            --v23;
            ++v21;
            --v22;
          }
          while ( v22 );
        }
        v26 = v21 - 1;
        if ( v22 )
          v26 = v21;
        v27 = -v22;
        v17 = v27 == 0 ? 0x8007007A : 0;
        *v26 = 0;
        if ( v27 )
        {
          v34 = 2084;
          v28 = UrlEscapeW(a3, pszEscaped, &v34, 0x42000u);
          v29 = pszEscaped;
          if ( v28 < 0 )
            v29 = a3;
          return (unsigned int)StringCchCatW(a6, a7, (char *)v29);
        }
      }
    }
  }
  return (unsigned int)v17;
}
