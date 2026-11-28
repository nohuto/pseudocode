/*
 * XREFs of ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x1801074AC
 * Callers:
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180034094 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180107378 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x1801077C0 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801077D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??R_lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_@@QEBA@XZ @ 0x180107848 (--R_lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_@@QEBA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180127870 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801322A0 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(__m128i *a1, __int64 a2, __m128i *a3)
{
  const WCHAR *v5; // rax
  bool v6; // bl
  int v7; // ebx
  const WCHAR *v8; // rcx
  HANDLE v9; // rax
  const WCHAR *v10; // rcx
  HANDLE FileW; // rax
  HANDLE v12; // rbx
  signed int LastError; // eax
  signed int v14; // eax
  unsigned int v15; // edi
  unsigned int v17; // [rsp+40h] [rbp-59h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-51h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-49h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-39h] BYREF
  char v22; // [rsp+70h] [rbp-29h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+78h] [rbp-21h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+90h] [rbp-9h] BYREF
  unsigned __int64 v25; // [rsp+A8h] [rbp+Fh]
  _QWORD v26[4]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v17 = 0;
  NumberOfBytesWritten = 0;
  hFile = (HANDLE)-1LL;
  std::wstring::wstring(lpFileName, a1);
  v21[0] = &v17;
  v21[1] = lpFileName;
  v22 = 1;
  if ( a3->m128i_i64[1] )
  {
    SecurityDescriptor = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &SecurityDescriptor,
      0LL);
    v5 = (const WCHAR *)std::wstring::wstring(v26, a3);
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v5 = *(const WCHAR **)v5;
    v6 = !ConvertStringSecurityDescriptorToSecurityDescriptorW(v5, 1u, &SecurityDescriptor, 0LL);
    std::wstring::_Tidy_deallocate((__int64)v26);
    if ( v6 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x29A,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
             (const char *)0x53A);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
LABEL_26:
      v22 = 0;
      _lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_::operator()(v21);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
      return (unsigned int)v7;
    }
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
    SecurityAttributes.bInheritHandle = 0;
    v8 = (const WCHAR *)lpFileName;
    if ( v25 >= 8 )
      v8 = lpFileName[0];
    v9 = CreateFileW(v8, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      v9);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
  }
  else
  {
    v10 = (const WCHAR *)lpFileName;
    if ( v25 >= 8 )
      v10 = lpFileName[0];
    FileW = CreateFileW(v10, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
  }
  v12 = hFile;
  if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
      v17 = v7;
    }
    else
    {
      v17 = LastError;
    }
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v7);
    goto LABEL_26;
  }
  if ( WriteFile(hFile, *(LPCVOID *)(a2 + 8), *(_DWORD *)a2, &NumberOfBytesWritten, 0LL) )
  {
    v7 = 0;
    goto LABEL_26;
  }
  v14 = GetLastError();
  v15 = v14;
  if ( v14 > 0 )
  {
    v15 = (unsigned __int16)v14 | 0x80070000;
    v17 = v15;
  }
  else
  {
    v17 = v14;
  }
  if ( (v15 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)v15);
  v22 = 0;
  _lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_::operator()(v21);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  hFile = v12;
  SecurityDescriptor = CloseHandle;
  wistd::invoke<int (*)(void *),void * &>(&SecurityDescriptor, &hFile);
  return v15;
}
