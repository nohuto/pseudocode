/*
 * XREFs of ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800169AC
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180015CF0 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     wil::details::ScopeExitFn__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___::_ScopeExitFn__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___ @ 0x180022EA4 (wil--details--ScopeExitFn__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___--_ScopeExitFn__lambda_f391.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18002334C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800166A4 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x1800167B8 (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180016D98 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040C40 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(void **a1)
{
  void *v2; // rcx
  int FinalPathByHandle; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  int ParentPath; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  HANDLE FileW; // rax
  const char *v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // rax
  HANDLE v14; // rax
  const char *v15; // r9
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  unsigned int v18; // ebx
  _QWORD *v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  DWORD LastError; // [rsp+40h] [rbp-98h] BYREF
  __int128 v23; // [rsp+50h] [rbp-88h] BYREF
  __int128 v24; // [rsp+60h] [rbp-78h] BYREF
  __int64 v25; // [rsp+70h] [rbp-68h]
  _QWORD v26[2]; // [rsp+78h] [rbp-60h] BYREF
  __m128i si128; // [rsp+88h] [rbp-50h]
  _BYTE v28[32]; // [rsp+98h] [rbp-40h] BYREF
  DWORD *p_LastError; // [rsp+B8h] [rbp-20h]
  __int64 v30; // [rsp+C0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v25 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26[0]) = 0;
  v2 = *a1;
  try
  {
    FinalPathByHandle = Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(v2, (__int64)v26);
    v4 = FinalPathByHandle;
    if ( FinalPathByHandle >= 0 )
    {
      v23 = 0uLL;
      v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v26, v28);
      ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath((__int64 *)&v24, &v23);
      v8 = ParentPath;
      if ( ParentPath >= 0 )
      {
        *(_QWORD *)&v24 = -1LL;
        v9 = std::wstring::wstring(v28, &v23);
        if ( *(_QWORD *)(v9 + 24) >= 8uLL )
          v9 = *(_QWORD *)v9;
        FileW = CreateFileW((LPCWSTR)v9, 0x10000u, 3u, 0LL, 3u, 0x2000000u, 0LL);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &v24,
          FileW);
        std::wstring::~wstring((__int64)v28);
        if ( (((_QWORD)v24 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            a1,
            -1LL);
          *(_QWORD *)&v23 = -1LL;
          v13 = std::wstring::wstring(v28, v26);
          if ( *(_QWORD *)(v13 + 24) >= 8uLL )
            v13 = *(_QWORD *)v13;
          v14 = CreateFileW((LPCWSTR)v13, 0x10000u, 1u, 0LL, 3u, 0x2000000u, 0LL);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            &v23,
            v14);
          std::wstring::~wstring((__int64)v28);
          if ( (((_QWORD)v23 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            v19 = v26;
            if ( si128.m128i_i64[1] >= 8uLL )
              v19 = (_QWORD *)v26[0];
            v20 = wilpatch::RemoveDirectoryRecursiveNoThrow(v19, 2LL);
            v21 = v20;
            if ( v20 >= 0 )
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v23);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v24);
              std::wstring::~wstring((__int64)v26);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x15D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)(unsigned int)v20);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v23);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v24);
              std::wstring::~wstring((__int64)v26);
              result = v21;
            }
          }
          else
          {
            if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
            {
              LastError = GetLastError();
              p_LastError = &LastError;
              v30 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ACA26, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)v28);
            }
            v18 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x15A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                    v15);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v23);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v24);
            std::wstring::~wstring((__int64)v26);
            result = v18;
          }
        }
        else
        {
          v12 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x139,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  v11);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v24);
          std::wstring::~wstring((__int64)v26);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)(unsigned int)ParentPath);
        std::wstring::~wstring((__int64)v26);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x124,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)FinalPathByHandle);
      std::wstring::~wstring((__int64)v26);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x161,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v5);
  }
  return result;
}
