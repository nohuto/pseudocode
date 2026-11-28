/*
 * XREFs of ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x180093C44
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18011BBA4 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021CE9C (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _lambda_42966d88aee66dfee51e2b0fe5e860c0_::operator() @ 0x180089B48 (_lambda_42966d88aee66dfee51e2b0fe5e860c0_--operator().c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180095768 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(__m128i *a1, __int64 a2, __m128i *a3)
{
  __int64 v5; // rbx
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  const WCHAR *v8; // rcx
  bool v9; // di
  int v10; // edi
  const WCHAR *v11; // rcx
  HANDLE v12; // rax
  const WCHAR *v13; // rcx
  HANDLE FileW; // rax
  signed int v15; // eax
  __int64 v16; // rdx
  signed int LastError; // eax
  int v19; // [rsp+40h] [rbp-79h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+48h] [rbp-71h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+58h] [rbp-61h] BYREF
  HANDLE hFile; // [rsp+60h] [rbp-59h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+68h] [rbp-51h] BYREF
  __int128 v24; // [rsp+80h] [rbp-39h] BYREF
  char v25; // [rsp+90h] [rbp-29h]
  __int64 v26; // [rsp+98h] [rbp-21h]
  LPCWSTR lpFileName[2]; // [rsp+A0h] [rbp-19h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-9h]
  LPCWSTR StringSecurityDescriptor[2]; // [rsp+C0h] [rbp+7h] BYREF
  __m128i v30; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v26 = -2LL;
  v19 = 0;
  NumberOfBytesWritten = 0;
  v5 = -1LL;
  hFile = (HANDLE)-1LL;
  v6 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpFileName[0]) = 0;
  std::wstring::assign((char *)lpFileName, (const void *)v6.m128i_i64[0], _mm_srli_si128(v6, 8).m128i_u64[0]);
  SecurityDescriptor[0] = &v19;
  SecurityDescriptor[1] = lpFileName;
  v24 = *(_OWORD *)SecurityDescriptor;
  v25 = 1;
  if ( !a3->m128i_i64[1] )
  {
    v13 = (const WCHAR *)lpFileName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v13 = lpFileName[0];
    FileW = CreateFileW(v13, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
LABEL_14:
    v5 = (__int64)hFile;
    if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( WriteFile(hFile, *(LPCVOID *)(a2 + 8), *(_DWORD *)a2, &NumberOfBytesWritten, 0LL) )
      {
        v10 = 0;
        goto LABEL_28;
      }
      LastError = GetLastError();
      v10 = LastError;
      if ( LastError > 0 )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
        v19 = v10;
      }
      else
      {
        v19 = LastError;
      }
      if ( v10 >= 0 )
        goto LABEL_28;
      v16 = 791LL;
    }
    else
    {
      v15 = GetLastError();
      v10 = v15;
      if ( v15 > 0 )
      {
        v10 = (unsigned __int16)v15 | 0x80070000;
        v19 = v10;
      }
      else
      {
        v19 = v15;
      }
      if ( v10 >= 0 )
        goto LABEL_28;
      v16 = 785LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v10);
    goto LABEL_28;
  }
  SecurityDescriptor[0] = 0LL;
  v7 = *a3;
  v30 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(StringSecurityDescriptor[0]) = 0;
  std::wstring::assign(
    (char *)StringSecurityDescriptor,
    (const void *)v7.m128i_i64[0],
    _mm_srli_si128(v7, 8).m128i_u64[0]);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
    SecurityDescriptor,
    0LL);
  v8 = (const WCHAR *)StringSecurityDescriptor;
  if ( v30.m128i_i64[1] >= 8uLL )
    v8 = StringSecurityDescriptor[0];
  v9 = !ConvertStringSecurityDescriptorToSecurityDescriptorW(v8, 1u, SecurityDescriptor, 0LL);
  std::wstring::_Tidy_deallocate((__int64)StringSecurityDescriptor);
  if ( !v9 )
  {
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor[0];
    SecurityAttributes.bInheritHandle = 0;
    v11 = (const WCHAR *)lpFileName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = lpFileName[0];
    v12 = CreateFileW(v11, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      v12);
    if ( SecurityDescriptor[0] )
      LocalFree(SecurityDescriptor[0]);
    goto LABEL_14;
  }
  v10 = wil::details::in1diag3::Return_Win32(
          retaddr,
          749LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)0x53A);
  if ( SecurityDescriptor[0] )
    LocalFree(SecurityDescriptor[0]);
LABEL_28:
  v25 = 0;
  lambda_42966d88aee66dfee51e2b0fe5e860c0_::operator()((int **)&v24);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v5);
  return (unsigned int)v10;
}
