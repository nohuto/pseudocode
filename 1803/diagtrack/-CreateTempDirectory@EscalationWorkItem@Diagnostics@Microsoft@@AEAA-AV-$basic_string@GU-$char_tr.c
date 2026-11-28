/*
 * XREFs of ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18010AC78
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18010E184 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000FF3C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18002E4D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180074384 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A91E0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180109F68 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D21C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=4
__m128i *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(__int64 a1, __m128i *a2)
{
  char *UtcTemporaryPath; // rdi
  __int64 v5; // rsi
  unsigned __int64 v6; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  struct Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  const WCHAR *v14; // rcx
  DWORD LastError; // eax
  unsigned int v17; // eax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-91h] BYREF
  __int64 v19; // [rsp+30h] [rbp-81h]
  int v20; // [rsp+38h] [rbp-79h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-71h] BYREF
  _SECURITY_ATTRIBUTES v22; // [rsp+48h] [rbp-69h] BYREF
  __int64 v23; // [rsp+68h] [rbp-49h]
  __m128i *v24; // [rsp+70h] [rbp-41h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+78h] [rbp-39h] BYREF
  __m128i v26; // [rsp+90h] [rbp-21h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-11h]
  char v28[32]; // [rsp+C0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v23 = -2LL;
  v24 = a2;
  v20 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v26);
  LOBYTE(SystemTimeAsFileTime[1].dwLowDateTime) = 1;
  *(DWORD *)((char *)&SystemTimeAsFileTime[1].dwLowDateTime + 2) = 0x10000;
  HIWORD(SystemTimeAsFileTime[1].dwHighDateTime) = 32;
  v19 = 0LL;
  *(_OWORD *)&v22.nLength = (unsigned __int64)SystemTimeAsFileTime[1];
  UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v28);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime[1]);
  v5 = (__int64)SystemTimeAsFileTime[1];
  v6 = *((_QWORD *)UtcTemporaryPath + 2);
  if ( *((_QWORD *)UtcTemporaryPath + 3) >= 8uLL )
    UtcTemporaryPath = *(char **)UtcTemporaryPath;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v26,
               (const unsigned __int16 *)UtcTemporaryPath,
               v6);
  v8 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"DiagTrack_", 0xAuLL);
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  v10 = *(_QWORD *)(v9 + 16);
  if ( *(_QWORD *)(v9 + 24) >= 8uLL )
    v9 = *(_QWORD *)v9;
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v8, (const unsigned __int16 *)v9, v10);
  v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, L"_", 1uLL);
  v13 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                      (__int64)v12,
                                                      (__int64)&v22);
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, v5);
  std::wstring::_Tidy_deallocate((__int64)v28);
  *a2 = v26;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v26.m128i_i16[0] = 0;
  v20 = 1;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(a2);
  Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(
    &SecurityDescriptor,
    L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
  v22.nLength = 24;
  v22.lpSecurityDescriptor = SecurityDescriptor;
  v22.bInheritHandle = 0;
  SecurityAttributes = v22;
  v14 = (const WCHAR *)a2;
  if ( a2[1].m128i_i64[1] >= 8uLL )
    v14 = (const WCHAR *)a2->m128i_i64[0];
  if ( !CreateDirectoryW(v14, &SecurityAttributes) )
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      v17 = wil::verify_hresult<long>(0x87C5102F);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        558LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)v17);
      __debugbreak();
    }
    if ( LastError )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        562LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)LastError);
      __debugbreak();
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
  std::wstring::_Tidy_deallocate((__int64)&v26);
  return a2;
}
