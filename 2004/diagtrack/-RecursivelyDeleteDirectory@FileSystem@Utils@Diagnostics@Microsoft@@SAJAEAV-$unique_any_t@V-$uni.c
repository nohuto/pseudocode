/*
 * XREFs of ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801FAD7C
 * Callers:
 *     wil::details::lambda_call__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___::_lambda_call__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___ @ 0x1801F4EFC (wil--details--lambda_call__lambda_f391e7e0ebc4f9bdb8adfb945e2f5985___--_lambda_call__lambda_f391.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F5B88 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1801F6324 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18012A2A8 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F9898 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x1801F9B4C (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x1801FAFD4 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(HANDLE *a1)
{
  int FinalPathByHandle; // eax
  unsigned int v3; // ebx
  char *v5; // rax
  int ParentPath; // eax
  unsigned int v7; // ebx
  const WCHAR *v8; // rax
  HANDLE FileW; // rax
  const char *v10; // r9
  unsigned int LastError; // ebx
  char *v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  void *v15[2]; // [rsp+40h] [rbp-78h] BYREF
  __m128i v16; // [rsp+50h] [rbp-68h] BYREF
  char Src[16]; // [rsp+60h] [rbp-58h] BYREF
  __m128i si128; // [rsp+70h] [rbp-48h]
  _QWORD v19[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)Src = 0;
  FinalPathByHandle = Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(*a1, Src);
  v3 = FinalPathByHandle;
  if ( FinalPathByHandle >= 0 )
  {
    v16 = 0uLL;
    v5 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v5 = *(char **)Src;
    v15[0] = v5;
    v15[1] = (void *)si128.m128i_i64[0];
    ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath((__int64)v15, &v16);
    v7 = ParentPath;
    if ( ParentPath >= 0 )
    {
      v15[0] = (void *)-1LL;
      v8 = (const WCHAR *)std::wstring::wstring(v19, &v16);
      if ( *((_QWORD *)v8 + 3) >= 8uLL )
        v8 = *(const WCHAR **)v8;
      FileW = CreateFileW(v8, 0x10000u, 3u, 0LL, 3u, 0x2000000u, 0LL);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v15,
        FileW);
      std::wstring::_Tidy_deallocate((__int64)v19);
      if ( (((unsigned __int64)v15[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          a1,
          (void *)0xFFFFFFFFFFFFFFFFLL);
        v12 = Src;
        if ( si128.m128i_i64[1] >= 8uLL )
          v12 = *(char **)Src;
        v13 = wilpatch::RemoveDirectoryRecursiveNoThrow(v12, 2LL, -1LL);
        v14 = v13;
        if ( v13 >= 0 )
        {
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v15);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            295LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
            (const char *)(unsigned int)v13);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v15);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return v14;
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x123,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v10);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v15);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return LastError;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        277LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)ParentPath);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      270LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)FinalPathByHandle);
    std::wstring::_Tidy_deallocate((__int64)Src);
    return v3;
  }
}
