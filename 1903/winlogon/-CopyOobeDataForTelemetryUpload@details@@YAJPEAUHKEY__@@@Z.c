/*
 * XREFs of ?CopyOobeDataForTelemetryUpload@details@@YAJPEAUHKEY__@@@Z @ 0x140038F34
 * Callers:
 *     ?StopOobeLoggingElevatedOperations@@YAX_N@Z @ 0x140039414 (-StopOobeLoggingElevatedOperations@@YAX_N@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003892C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x14005807C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005809C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x140061B6C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x140061C64 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007CBCC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall details::CopyOobeDataForTelemetryUpload(HKEY hkey)
{
  unsigned __int32 ValueW; // eax
  PVOID v4; // rsi
  unsigned int LastError; // edi
  unsigned __int32 v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // r14d
  int v9; // eax
  DWORD v10; // eax
  const char *v11; // r9
  DWORD v12; // edi
  const WCHAR *v13; // rbx
  const char *v14; // r9
  int v15; // eax
  DWORD v16; // eax
  const char *v17; // r9
  DWORD v18; // r15d
  const WCHAR *v19; // rdi
  const char *v20; // r9
  __int64 v21; // rdx
  unsigned int v22; // [rsp+20h] [rbp-40h]
  unsigned int v23; // [rsp+20h] [rbp-40h]
  LPCWSTR v24; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR lpDst; // [rsp+48h] [rbp-18h] BYREF
  LPWSTR v26; // [rsp+50h] [rbp-10h] BYREF
  PVOID pvData; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  DWORD pcbData; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v30; // [rsp+A0h] [rbp+40h] BYREF
  LPCWSTR lpSrc; // [rsp+A8h] [rbp+48h] BYREF

  pcbData = 0;
  ValueW = RegGetValueW(hkey, 0LL, L"FileName", 0x20000002u, 0LL, 0LL, &pcbData);
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1E,
             (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
             (const char *)ValueW,
             v22);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pvData,
    0LL,
    (pcbData >> 1) + 1);
  v4 = pvData;
  if ( pvData )
  {
    v6 = RegGetValueW(hkey, 0LL, L"FileName", 0x20000002u, 0LL, pvData, &pcbData);
    if ( v6 )
    {
      v7 = 34LL;
    }
    else
    {
      v30 = 0;
      pcbData = 4;
      v6 = RegGetValueW(hkey, 0LL, L"FileMax", 0x20000018u, 0LL, &v30, &pcbData);
      if ( !v6 )
      {
        v8 = 1;
        if ( v30 )
        {
          while ( 1 )
          {
            lpSrc = 0LL;
            v9 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                   &lpSrc,
                   L"%ws.%03d",
                   v4,
                   v8);
            LastError = v9;
            if ( v9 < 0 )
              break;
            v10 = ExpandEnvironmentStringsW(lpSrc, 0LL, 0);
            v12 = v10;
            if ( !v10 )
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x2D,
                            (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
                            v11);
              goto LABEL_38;
            }
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &lpDst,
              0LL,
              v10);
            v13 = lpDst;
            if ( !lpDst )
            {
              LastError = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2F,
                (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
                (const char *)0x8007000ELL,
                v23);
              goto LABEL_35;
            }
            if ( !ExpandEnvironmentStringsW(lpSrc, lpDst, v12) )
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x30,
                            (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
                            v14);
              goto LABEL_35;
            }
            if ( !PathFileExistsW(v13) )
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpDst);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpSrc);
              goto LABEL_22;
            }
            v24 = 0LL;
            v15 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                    &v24,
                    L"%%programdata%%\\microsoft\\diagnosis\\etllogs\\CloudExperienceHostOobe.%03d.etl",
                    v8);
            LastError = v15;
            if ( v15 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x36,
                (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
                (const char *)(unsigned int)v15,
                v23);
LABEL_31:
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v24);
LABEL_35:
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpDst);
              goto LABEL_38;
            }
            v16 = ExpandEnvironmentStringsW(v24, 0LL, 0);
            v18 = v16;
            if ( !v16 )
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x38,
                            (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
                            v17);
              goto LABEL_31;
            }
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v26,
              0LL,
              v16);
            v19 = v26;
            if ( !v26 )
            {
              LastError = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x3A,
                (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
                (const char *)0x8007000ELL,
                v23);
              goto LABEL_28;
            }
            if ( !ExpandEnvironmentStringsW(v24, v26, v18) )
            {
              v21 = 59LL;
              goto LABEL_25;
            }
            if ( !CopyFileW(v13, v19, 1) )
            {
              v21 = 62LL;
LABEL_25:
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)v21,
                            (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
                            v20);
LABEL_28:
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v26);
              goto LABEL_31;
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v26);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v24);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpDst);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpSrc);
            if ( ++v8 > v30 )
              goto LABEL_22;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2B,
            (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
            (const char *)(unsigned int)v9,
            v23);
LABEL_38:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpSrc);
        }
        else
        {
LABEL_22:
          LastError = 0;
        }
        goto LABEL_23;
      }
      v7 = 37LL;
    }
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v7,
                  (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
                  (const char *)v6,
                  v23);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (unsigned int)"internal\\onecoreuapshell\\inc\\stopoobelogging.h",
      (const char *)0x8007000ELL,
      v22);
  }
LABEL_23:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pvData);
  return LastError;
}
