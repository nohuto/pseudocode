/*
 * XREFs of ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1801F7BAC
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F7408 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x1800B959C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801077D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180162E04 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E7E80 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEA_N@Z @ 0x1801F70D4 (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x1801FB6DC (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18026A5FC (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(
        __m128i *a1,
        _OWORD *a2,
        int a3,
        char *a4,
        void **a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  char *v8; // rbx
  int *v12; // r14
  char *v13; // rax
  int ParentPath; // eax
  __int64 v15; // r8
  unsigned int v16; // edi
  int v18; // eax
  unsigned int v19; // edi
  const char *v20; // r9
  WCHAR *v21; // rdx
  DWORD FinalPathNameByHandleW; // eax
  const char *v23; // r9
  DWORD v24; // edi
  WCHAR *v25; // rdx
  const char *v26; // r9
  __int64 v27; // rcx
  WCHAR *v28; // rax
  char **v29; // rax
  char **v30; // rax
  int v31; // edi
  __int64 v32; // rax
  _BYTE v33[16]; // [rsp+50h] [rbp-D8h] BYREF
  int v34[4]; // [rsp+60h] [rbp-C8h] BYREF
  int v35[4]; // [rsp+80h] [rbp-A8h] BYREF
  int v36[4]; // [rsp+90h] [rbp-98h] BYREF
  char *v37[4]; // [rsp+A0h] [rbp-88h] BYREF
  char *Src[4]; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v8 = a4;
  v12 = a8;
  v13 = a4;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    v13 = *(char **)a4;
  *((_QWORD *)a4 + 2) = 0LL;
  *(_WORD *)v13 = 0;
  if ( !a8 )
    goto LABEL_10;
  memset(v34, 0, sizeof(v34));
  *(_OWORD *)v35 = *a2;
  ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath(v35, v34);
  v16 = ParentPath;
  if ( ParentPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)ParentPath);
    return v16;
  }
  v33[0] = 0;
  *(_OWORD *)v35 = *(_OWORD *)v34;
  v18 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__m128i *)v35, a8, v15, v33);
  v19 = v18;
  v12 = 0LL;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x342,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v18);
    return v19;
  }
  if ( v33[0] )
  {
LABEL_10:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a5,
      (void *)0xFFFFFFFFFFFFFFFFLL);
    *(_OWORD *)v35 = *a2;
    if ( (unsigned int)CreateDirectoryAndGetHandle((int)v35, a3, (int)a5, 458752, (ULONG)v12) )
    {
      if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        std::wstring::resize(v8, 0x104uLL);
        v21 = (WCHAR *)v8;
        if ( *((_QWORD *)v8 + 3) >= 8uLL )
          v21 = *(WCHAR **)v8;
        FinalPathNameByHandleW = GetFinalPathNameByHandleW(*a5, v21, 0x104u, 0);
        v24 = FinalPathNameByHandleW;
        if ( FinalPathNameByHandleW )
        {
          if ( FinalPathNameByHandleW < 0x104 )
            goto LABEL_23;
          std::wstring::resize(v8, FinalPathNameByHandleW);
          v25 = (WCHAR *)v8;
          if ( *((_QWORD *)v8 + 3) >= 8uLL )
            v25 = *(WCHAR **)v8;
          v24 = GetFinalPathNameByHandleW(*a5, v25, v24, 0);
          if ( v24 )
          {
LABEL_23:
            std::wstring::resize(v8, v24);
            std::wstring::append((char **)v8, L"\\");
            std::wstring::wstring(Src, a1);
            std::wstring::append(Src, L"\\*");
            std::wstring::wstring(v37, a1);
            std::wstring::append(v37, L"\\");
            v27 = *((_QWORD *)v8 + 2);
            v28 = (WCHAR *)v8;
            if ( *((_QWORD *)v8 + 3) >= 8uLL )
              v28 = *(WCHAR **)v8;
            *(_QWORD *)v34 = v28;
            *(_QWORD *)&v34[2] = v27;
            *(_OWORD *)v35 = *(_OWORD *)v34;
            v29 = v37;
            if ( v37[3] >= (char *)8 )
              v29 = (char **)v37[0];
            *(_QWORD *)v34 = v29;
            *(char **)&v34[2] = v37[2];
            *(_OWORD *)v36 = *(_OWORD *)v34;
            v30 = Src;
            if ( Src[3] >= (char *)8 )
              v30 = (char **)Src[0];
            *(_QWORD *)v34 = v30;
            *(char **)&v34[2] = Src[2];
            v31 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                    (__m128i *)v34,
                    v36,
                    v35,
                    0LL,
                    (char)v12,
                    0xFFFFFFFF,
                    v12,
                    1u,
                    (char)v12,
                    v12);
            if ( v31 >= 0 )
            {
              std::wstring::_Tidy_deallocate((__int64)v37);
              std::wstring::_Tidy_deallocate((__int64)Src);
              return 0LL;
            }
            else
            {
              v32 = *((_QWORD *)v8 + 2);
              if ( *((_QWORD *)v8 + 3) >= 8uLL )
                v8 = *(char **)v8;
              *(_QWORD *)v34 = v8;
              *(_QWORD *)&v34[2] = v32;
              *(_OWORD *)v36 = *(_OWORD *)v34;
              Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__m128i *)v36);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x37C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)(unsigned int)v31);
              std::wstring::_Tidy_deallocate((__int64)v37);
              std::wstring::_Tidy_deallocate((__int64)Src);
              return (unsigned int)v31;
            }
          }
          else
          {
            return wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x362,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                     v26);
          }
        }
        else
        {
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x356,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v23);
        }
      }
      else
      {
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x34C,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                 v20);
      }
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x346,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
               v20);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x343,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)0x80070005LL);
    return 2147942405LL;
  }
}
