/*
 * XREFs of ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x180089BD4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18011B5E4 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023B620 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800460D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     _lambda_4b0da972dd20df6746e8214ab0ae9cff_::operator() @ 0x18007E830 (_lambda_4b0da972dd20df6746e8214ab0ae9cff_--operator().c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(const void **a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  bool v7; // di
  int v8; // edi
  const WCHAR *v9; // rcx
  HANDLE v10; // rax
  const WCHAR *v11; // rcx
  HANDLE FileW; // rax
  signed int v13; // eax
  __int64 v14; // rdx
  signed int LastError; // eax
  int v17; // [rsp+48h] [rbp-69h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+50h] [rbp-61h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+60h] [rbp-51h] BYREF
  HANDLE hFile; // [rsp+68h] [rbp-49h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-41h] BYREF
  __int128 v22; // [rsp+88h] [rbp-29h] BYREF
  char v23; // [rsp+98h] [rbp-19h]
  __int64 v24; // [rsp+A0h] [rbp-11h]
  LPCWSTR lpFileName[3]; // [rsp+A8h] [rbp-9h] BYREF
  unsigned __int64 v26; // [rsp+C0h] [rbp+Fh]
  _BYTE v27[32]; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v24 = -2LL;
  v17 = 0;
  NumberOfBytesWritten = 0;
  v5 = -1LL;
  hFile = (HANDLE)-1LL;
  std::wstring::wstring((__int64)lpFileName, a1);
  SecurityDescriptor[0] = &v17;
  SecurityDescriptor[1] = lpFileName;
  v22 = *(_OWORD *)SecurityDescriptor;
  v23 = 1;
  if ( !*(_QWORD *)(a3 + 8) )
  {
    v11 = (const WCHAR *)lpFileName;
    if ( v26 >= 8 )
      v11 = lpFileName[0];
    FileW = CreateFileW(v11, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
LABEL_14:
    v5 = (__int64)hFile;
    if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( WriteFile(hFile, *(LPCVOID *)(a2 + 8), *(_DWORD *)a2, &NumberOfBytesWritten, 0LL) )
      {
        v8 = 0;
        goto LABEL_28;
      }
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
      {
        v8 = (unsigned __int16)LastError | 0x80070000;
        v17 = v8;
      }
      else
      {
        v17 = LastError;
      }
      if ( v8 >= 0 )
        goto LABEL_28;
      v14 = 737LL;
    }
    else
    {
      v13 = GetLastError();
      v8 = v13;
      if ( v13 > 0 )
      {
        v8 = (unsigned __int16)v13 | 0x80070000;
        v17 = v8;
      }
      else
      {
        v17 = v13;
      }
      if ( v8 >= 0 )
        goto LABEL_28;
      v14 = 731LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v8);
    goto LABEL_28;
  }
  SecurityDescriptor[0] = 0LL;
  v6 = std::wstring::wstring((__int64)v27, (const void **)a3);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
    SecurityDescriptor,
    0LL);
  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
    v6 = *(_QWORD *)v6;
  v7 = !ConvertStringSecurityDescriptorToSecurityDescriptorW((LPCWSTR)v6, 1u, SecurityDescriptor, 0LL);
  std::wstring::_Tidy_deallocate((__int64)v27);
  if ( !v7 )
  {
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor[0];
    SecurityAttributes.bInheritHandle = 0;
    v9 = (const WCHAR *)lpFileName;
    if ( v26 >= 8 )
      v9 = lpFileName[0];
    v10 = CreateFileW(v9, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      v10);
    if ( SecurityDescriptor[0] )
      LocalFree(SecurityDescriptor[0]);
    goto LABEL_14;
  }
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         695LL,
         (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
         (const char *)0x53A);
  if ( SecurityDescriptor[0] )
    LocalFree(SecurityDescriptor[0]);
LABEL_28:
  v23 = 0;
  lambda_4b0da972dd20df6746e8214ab0ae9cff_::operator()((int **)&v22);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v5);
  return (unsigned int)v8;
}
