/*
 * XREFs of ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180014E4C
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082DE4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180041EC0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEA_WXZ @ 0x1800420F0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180053590 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800810C8 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder(__int64 a1, __int64 *a2, __int128 *a3)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // ecx
  __int64 v8; // rax
  const WCHAR *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  const WCHAR *v14; // rcx
  HLOCAL v15; // rbx
  const WCHAR *v16; // rcx
  BOOL FileSecurityW; // eax
  const char *v18; // r9
  wil::details::in1diag3 *v19; // rcx
  LPWSTR *v20; // rax
  BOOL v21; // eax
  const char *v22; // r9
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // rcx
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  const WCHAR *v28; // rbx
  PSECURITY_DESCRIPTOR *v29; // rax
  BOOL v30; // eax
  const char *v31; // r9
  wil::details::in1diag3 *v32; // rcx
  const WCHAR *v33; // rcx
  BOOL v34; // eax
  const char *v35; // r9
  wil::details::in1diag3 *v36; // rcx
  const struct _TlgProvider_t *v37; // rcx
  const GUID *v38; // r8
  const GUID *v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  DWORD nLengthNeeded[4]; // [rsp+30h] [rbp-1F8h] BYREF
  __int128 v44; // [rsp+40h] [rbp-1E8h] BYREF
  int v45; // [rsp+50h] [rbp-1D8h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+58h] [rbp-1D0h] BYREF
  __int64 v47; // [rsp+60h] [rbp-1C8h] BYREF
  _QWORD v48[3]; // [rsp+68h] [rbp-1C0h] BYREF
  __int128 v49; // [rsp+80h] [rbp-1A8h] BYREF
  __int64 v50; // [rsp+90h] [rbp-198h]
  _BYTE v51[72]; // [rsp+98h] [rbp-190h] BYREF
  _BYTE v52[72]; // [rsp+E0h] [rbp-148h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+128h] [rbp-100h] BYREF
  unsigned __int64 v54; // [rsp+140h] [rbp-E8h]
  LPCWSTR StringSecurityDescriptor[5]; // [rsp+148h] [rbp-E0h] BYREF
  __int64 (__fastcall **v56)(); // [rsp+170h] [rbp-B8h] BYREF
  __int128 v57; // [rsp+178h] [rbp-B0h]
  int *v58; // [rsp+188h] [rbp-A0h]
  __int64 (__fastcall ***v59)(); // [rsp+1A8h] [rbp-80h]
  __int128 pData; // [rsp+1B0h] [rbp-78h] BYREF
  int *v61; // [rsp+1C0h] [rbp-68h]
  int *v62; // [rsp+1D0h] [rbp-58h]
  __int64 v63; // [rsp+1D8h] [rbp-50h]
  __int64 v64; // [rsp+1E0h] [rbp-48h]
  _DWORD v65[2]; // [rsp+1E8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v50 = -2LL;
  v48[1] = a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
  {
    v7 = *((_DWORD *)a2 + 2);
    v8 = *a2;
    v62 = v65;
    v63 = 2LL;
    v64 = v8;
    v65[0] = 2 * v7;
    v65[1] = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DA44C, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  std::wstring::wstring(lpFileName, a2);
  v9 = (const WCHAR *)lpFileName;
  if ( v54 >= 8 )
    v9 = lpFileName[0];
  if ( GetFileAttributesW(v9) == -1 )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
        TlgWrite(v10, &unk_1802DA40B, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    return std::wstring::~wstring((__int64)lpFileName);
  }
  nLengthNeeded[0] = 0;
  v14 = (const WCHAR *)lpFileName;
  if ( v54 >= 8 )
    v14 = lpFileName[0];
  if ( GetFileSecurityW(v14, 5u, 0LL, 0, nLengthNeeded) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1867LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x8000FFFFLL);
LABEL_36:
    wil::details::in1diag3::Throw_GetLastError(
      v19,
      (void *)0x753,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v18);
    goto LABEL_37;
  }
  v15 = LocalAlloc(0, nLengthNeeded[0]);
  v48[0] = v15;
  v16 = (const WCHAR *)lpFileName;
  if ( v54 >= 8 )
    v16 = lpFileName[0];
  FileSecurityW = GetFileSecurityW(v16, 5u, v15, nLengthNeeded[0], nLengthNeeded);
  v19 = retaddr;
  if ( !FileSecurityW )
    goto LABEL_36;
  v47 = 0LL;
  v20 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator&(&v47);
  v21 = ConvertSecurityDescriptorToStringSecurityDescriptorW(v15, 1u, 5u, v20, 0LL);
  v23 = retaddr;
  if ( !v21 )
  {
LABEL_37:
    wil::details::in1diag3::Throw_GetLastError(
      v23,
      (void *)0x75B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v22);
LABEL_38:
    wil::details::in1diag3::Throw_GetLastError(
      v32,
      (void *)0x76F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v31);
LABEL_39:
    wil::details::in1diag3::Throw_GetLastError(
      v36,
      (void *)0x774,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v35);
    __debugbreak();
    return Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::dtor_0(v41, v40, v42);
  }
  v49 = *a3;
  *(_QWORD *)&v44 = v47;
  v24 = -1LL;
  do
    ++v24;
  while ( *(_WORD *)(v47 + 2 * v24) );
  *((_QWORD *)&v44 + 1) = v24;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v44, &v49) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
      TlgWrite(v25, &unk_1802DA3CD, v26, v27, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v47);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(v48);
    return std::wstring::~wstring((__int64)lpFileName);
  }
  std::wstring::wstring(StringSecurityDescriptor, a3);
  pSecurityDescriptor = 0LL;
  v28 = (const WCHAR *)StringSecurityDescriptor;
  if ( StringSecurityDescriptor[3] >= (LPCWSTR)8 )
    v28 = StringSecurityDescriptor[0];
  v29 = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator&(&pSecurityDescriptor);
  v30 = ConvertStringSecurityDescriptorToSecurityDescriptorW(v28, 1u, v29, 0LL);
  v32 = retaddr;
  if ( !v30 )
    goto LABEL_38;
  v33 = (const WCHAR *)lpFileName;
  if ( v54 >= 8 )
    v33 = lpFileName[0];
  v34 = SetFileSecurityW(v33, 5u, pSecurityDescriptor);
  v36 = retaddr;
  if ( !v34 )
    goto LABEL_39;
  v45 = 0;
  LODWORD(pData) = 5;
  *((_QWORD *)&pData + 1) = &pSecurityDescriptor;
  v61 = &v45;
  v56 = off_180293C48;
  v57 = pData;
  v58 = &v45;
  v59 = &v56;
  memset_0(v51, 0, sizeof(v51));
  memset_0(v52, 0, sizeof(v52));
  *(_QWORD *)&v44 = L"*";
  *((_QWORD *)&v44 + 1) = 1LL;
  v49 = v44;
  *((_QWORD *)&v44 + 1) = 1LL;
  pData = *(_OWORD *)a2;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
    (unsigned int)&pData,
    (unsigned int)&v44,
    (unsigned int)&v49,
    (unsigned int)&v56,
    (__int64)v52,
    (__int64)v51);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v56);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
  {
    v62 = &v45;
    v63 = 4LL;
    TlgWrite(v37, &unk_1802DA380, v38, v39, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSecurityDescriptor);
  std::wstring::~wstring((__int64)StringSecurityDescriptor);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v47);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(v48);
  return std::wstring::~wstring((__int64)lpFileName);
}
