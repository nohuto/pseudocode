/*
 * XREFs of ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1801F5FB8
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F5578 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18008C268 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E5EE0 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEA_NPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801F4FE4 (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F9668 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x1801F991C (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801FABEC (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18026D5D8 (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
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
  int v18; // edi
  int v19; // eax
  __int64 v20; // r8
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  const char *v24; // r9
  unsigned int LastError; // ebx
  const char *v26; // r9
  int FinalPathByHandle; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned int v30; // edi
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  char **v36; // rax
  char **v37; // rax
  int v38; // ebx
  bool v39[16]; // [rsp+50h] [rbp-C8h] BYREF
  int v40[4]; // [rsp+60h] [rbp-B8h] BYREF
  int v41[4]; // [rsp+70h] [rbp-A8h] BYREF
  int v42[4]; // [rsp+80h] [rbp-98h] BYREF
  char *v43[4]; // [rsp+90h] [rbp-88h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v8 = a4;
  v12 = a8;
  v13 = a4;
  if ( a4[3] >= 8uLL )
    v13 = (_WORD *)*a4;
  a4[2] = 0LL;
  *v13 = 0;
  *(_QWORD *)v41 = -1LL;
  if ( !a8 )
    goto LABEL_16;
  memset(v40, 0, sizeof(v40));
  *(_OWORD *)v42 = *a2;
  ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath(v42, v40);
  v16 = ParentPath;
  if ( ParentPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x384,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)ParentPath);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v41);
    return v16;
  }
  v39[0] = 0;
  *(_OWORD *)v42 = *(_OWORD *)v40;
  v18 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__m128i *)v42, a8, v15, v39, (void **)v41);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v18);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v41);
    return (unsigned int)v18;
  }
  if ( !v39[0] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)0x80070005LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v41);
    return 2147942405LL;
  }
  memset(v40, 0, sizeof(v40));
  *(_OWORD *)v42 = *a2;
  v19 = Microsoft::Diagnostics::Utils::String::GetParentPath(v42, v40);
  v21 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x394,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v19);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v41);
    return v21;
  }
  v39[0] = 0;
  *(_OWORD *)v42 = *(_OWORD *)v40;
  v22 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__m128i *)v42, a8, v20, v39, 0LL);
  v23 = v22;
  v12 = 0LL;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x397,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v22);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v41);
    return v23;
  }
  if ( v39[0] )
  {
LABEL_16:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a5,
      (void *)0xFFFFFFFFFFFFFFFFLL);
    *(_OWORD *)v42 = *a2;
    if ( (unsigned int)CreateDirectoryAndGetHandle((int)v42, a3, (int)a5, 458752, (ULONG)v12) )
    {
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v41);
      if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        FinalPathByHandle = Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(*a5, v8);
        v30 = FinalPathByHandle;
        if ( FinalPathByHandle >= 0 )
        {
          std::wstring::append((char **)v8, L"\\", v28, v29);
          std::wstring::wstring(Src, a1);
          std::wstring::append(Src, L"\\*", v31, v32);
          std::wstring::wstring(v43, a1);
          std::wstring::append(v43, L"\\", v33, v34);
          v35 = v8[2];
          if ( v8[3] >= 8uLL )
            v8 = (_QWORD *)*v8;
          *(_QWORD *)v40 = v8;
          *(_QWORD *)&v40[2] = v35;
          *(_OWORD *)v42 = *(_OWORD *)v40;
          v36 = v43;
          if ( v43[3] >= (char *)8 )
            v36 = (char **)v43[0];
          *(_QWORD *)v40 = v36;
          *(char **)&v40[2] = v43[2];
          *(_OWORD *)v41 = *(_OWORD *)v40;
          v37 = Src;
          if ( Src[3] >= (char *)8 )
            v37 = (char **)Src[0];
          *(_QWORD *)v40 = v37;
          *(char **)&v40[2] = Src[2];
          v38 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                  (__m128i *)v40,
                  v41,
                  v42,
                  0LL,
                  (char)v12,
                  0xFFFFFFFF,
                  v12,
                  1u,
                  (char)v12,
                  v12);
          if ( v38 >= 0 )
          {
            std::wstring::_Tidy_deallocate(v43);
            std::wstring::_Tidy_deallocate(Src);
            return 0LL;
          }
          else
          {
            Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(a5);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3BA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)(unsigned int)v38);
            std::wstring::_Tidy_deallocate(v43);
            std::wstring::_Tidy_deallocate(Src);
            return (unsigned int)v38;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3A5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
            (const char *)(unsigned int)FinalPathByHandle);
          return v30;
        }
      }
      else
      {
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x3A1,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                 v26);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x39B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                    v24);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v41);
      return LastError;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x398,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)0x80070005LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v41);
    return 2147942405LL;
  }
}
