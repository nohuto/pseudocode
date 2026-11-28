/*
 * XREFs of ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1801F6324
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F5B88 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18012A2A8 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E6740 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEA_N@Z @ 0x1801F5854 (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F9898 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x1801F9B4C (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801FAD7C (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18026C208 (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(
        __m128i *a1,
        _OWORD *a2,
        int a3,
        _QWORD *a4,
        void **a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  _QWORD *v8; // rbx
  int *v12; // r14
  _WORD *v13; // rax
  int ParentPath; // eax
  __int64 v15; // r8
  unsigned int v16; // edi
  int v18; // eax
  unsigned int v19; // edi
  const char *v20; // r9
  int FinalPathByHandle; // eax
  unsigned int v22; // edi
  __int64 v23; // rax
  char **v24; // rax
  char **v25; // rax
  int v26; // ebx
  _BYTE v27[16]; // [rsp+50h] [rbp-D8h] BYREF
  int v28[4]; // [rsp+60h] [rbp-C8h] BYREF
  int v29[4]; // [rsp+80h] [rbp-A8h] BYREF
  int v30[4]; // [rsp+90h] [rbp-98h] BYREF
  char *v31[4]; // [rsp+A0h] [rbp-88h] BYREF
  char *Src[4]; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v8 = a4;
  v12 = a8;
  v13 = a4;
  if ( a4[3] >= 8uLL )
    v13 = (_WORD *)*a4;
  a4[2] = 0LL;
  *v13 = 0;
  if ( !a8 )
    goto LABEL_10;
  memset(v28, 0, sizeof(v28));
  *(_OWORD *)v29 = *a2;
  ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath(v29, v28);
  v16 = ParentPath;
  if ( ParentPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      897LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)ParentPath);
    return v16;
  }
  v27[0] = 0;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  v18 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__m128i *)v29, a8, v15, v27);
  v19 = v18;
  v12 = 0LL;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      900LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v18);
    return v19;
  }
  if ( v27[0] )
  {
LABEL_10:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a5,
      (void *)0xFFFFFFFFFFFFFFFFLL);
    *(_OWORD *)v29 = *a2;
    if ( (unsigned int)CreateDirectoryAndGetHandle((int)v29, a3, (int)a5, 458752, (ULONG)v12) )
    {
      if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        FinalPathByHandle = Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(*a5, v8);
        v22 = FinalPathByHandle;
        if ( FinalPathByHandle >= 0 )
        {
          std::wstring::append((char **)v8, L"\\");
          std::wstring::wstring(Src, a1);
          std::wstring::append(Src, L"\\*");
          std::wstring::wstring(v31, a1);
          std::wstring::append(v31, L"\\");
          v23 = v8[2];
          if ( v8[3] >= 8uLL )
            v8 = (_QWORD *)*v8;
          *(_QWORD *)v28 = v8;
          *(_QWORD *)&v28[2] = v23;
          *(_OWORD *)v29 = *(_OWORD *)v28;
          v24 = v31;
          if ( v31[3] >= (char *)8 )
            v24 = (char **)v31[0];
          *(_QWORD *)v28 = v24;
          *(char **)&v28[2] = v31[2];
          *(_OWORD *)v30 = *(_OWORD *)v28;
          v25 = Src;
          if ( Src[3] >= (char *)8 )
            v25 = (char **)Src[0];
          *(_QWORD *)v28 = v25;
          *(char **)&v28[2] = Src[2];
          v26 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                  (__m128i *)v28,
                  v30,
                  v29,
                  0LL,
                  (char)v12,
                  0xFFFFFFFF,
                  v12,
                  1u,
                  (char)v12,
                  v12);
          if ( v26 >= 0 )
          {
            std::wstring::_Tidy_deallocate((__int64)v31);
            std::wstring::_Tidy_deallocate((__int64)Src);
            return 0LL;
          }
          else
          {
            Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(a5);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              935LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate((__int64)v31);
            std::wstring::_Tidy_deallocate((__int64)Src);
            return (unsigned int)v26;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            914LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
            (const char *)(unsigned int)FinalPathByHandle);
          return v22;
        }
      }
      else
      {
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x38E,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                 v20);
      }
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x388,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
               v20);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      901LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)0x80070005LL);
    return 2147942405LL;
  }
}
