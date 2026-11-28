/*
 * XREFs of ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18055812C
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18042C0D8 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x180557CB4 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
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
  __int64 result; // rax
  int v18; // edi
  int v19; // ecx
  unsigned __int64 v20; // rdx
  unsigned __int16 *i; // rax
  __int64 v22; // r8
  unsigned __int16 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  char *v26; // rax
  unsigned __int16 v27; // r8
  unsigned __int16 *v28; // rax
  HRESULT v29; // eax
  WCHAR *v30; // r8
  DWORD pcchEscaped; // [rsp+30h] [rbp-3148h] BYREF
  DWORD v32; // [rsp+34h] [rbp-3144h] BYREF
  DWORD v33; // [rsp+38h] [rbp-3140h] BYREF
  DWORD v34; // [rsp+3Ch] [rbp-313Ch] BYREF
  WCHAR pszEscaped[2088]; // [rsp+40h] [rbp-3138h] BYREF
  WCHAR v36[2088]; // [rsp+1090h] [rbp-20E8h] BYREF
  WCHAR v37[2088]; // [rsp+20E0h] [rbp-1098h] BYREF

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
  result = StringCchPrintfW(a6, a7, L"%s/_vti_bin/owssvr.dll?dialogview=%s&FileDialogFilterValue=%s", v16, v15, v14);
  v18 = result;
  if ( (int)result >= 0 )
  {
    if ( a5 && (int)StringCchCatW(a6, a7, (char *)L"&") >= 0 )
      v18 = StringCchCatW(a6, a7, (char *)a5);
    if ( v18 < 0 )
    {
      return (unsigned int)v18;
    }
    else
    {
      v19 = 0;
      if ( a7 - 1 > 0x7FFFFFFE )
        v19 = -2147024809;
      if ( v19 < 0 )
      {
        v22 = 0LL;
      }
      else
      {
        v20 = a7;
        for ( i = a6; v20; --v20 )
        {
          if ( !*i )
            break;
          ++i;
        }
        v19 = -2147024809;
        v22 = 0LL;
        if ( v20 )
        {
          v19 = 0;
          v22 = a7 - v20;
        }
      }
      if ( v19 < 0 )
        return (unsigned int)v19;
      v23 = &a6[v22];
      v24 = a7 - v22;
      if ( a7 != v22 )
      {
        v25 = 2147483646LL;
        v26 = (char *)((char *)L"&location=" - (char *)v23);
        do
        {
          if ( !v25 )
            break;
          v27 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v26);
          if ( !v27 )
            break;
          *v23 = v27;
          --v25;
          ++v23;
          --v24;
        }
        while ( v24 );
      }
      v28 = v23 - 1;
      if ( v24 )
        v28 = v23;
      v19 = -2147024774;
      if ( v24 )
        v19 = 0;
      *v28 = 0;
      if ( v19 < 0 )
      {
        return (unsigned int)v19;
      }
      else
      {
        v34 = 2084;
        v29 = UrlEscapeW(a3, pszEscaped, &v34, 0x42000u);
        v30 = pszEscaped;
        if ( v29 < 0 )
          v30 = a3;
        return StringCchCatW(a6, a7, (char *)v30);
      }
    }
  }
  return result;
}
