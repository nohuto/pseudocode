/*
 * XREFs of ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801F887C
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F9900 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x1801FCF00 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180061160 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800630E0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B1B6C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1801058D0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801077D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801322A0 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018B1A4 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18026A5FC (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateActionDirectory(
        __int64 a1,
        char *a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        void **a6)
{
  char *v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // rax
  int appended; // eax
  unsigned int v12; // ebx
  const char *v14; // r9
  _QWORD *v15; // rbx
  __int64 v16; // rax
  char **v17; // rax
  __int64 v18; // rax
  DWORD LastError; // eax
  unsigned int v20; // eax
  char *v21; // rcx
  const char *v22; // r9
  int v23[4]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v24; // [rsp+40h] [rbp-39h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-29h] BYREF
  int v26[4]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v27; // [rsp+68h] [rbp-11h]
  char *Src[2]; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+80h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v8 = a2;
  std::wstring::operator=(a2, (char *)(a1 + 544));
  v9 = (_QWORD *)(a3 + 64);
  v10 = v9[2];
  if ( v9[3] >= 8uLL )
    v9 = (_QWORD *)*v9;
  *(_QWORD *)v23 = v9;
  *(_QWORD *)&v23[2] = v10;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v8, (__m128i *)v23);
  v12 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)appended);
    return v12;
  }
  if ( (unsigned __int64)(a5[26] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1BA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      v14);
    JUMPOUT(0x1801F8B4DLL);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append(Src, L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)", 0x27uLL);
  v15 = a5 + 27;
  if ( a5[29] )
  {
    std::wstring::append(Src, L"(A;OICI;GA;;;");
    v16 = a5[29];
    if ( a5[30] >= 8uLL )
      v15 = (_QWORD *)*v15;
    *(_QWORD *)v23 = v15;
    *(_QWORD *)&v23[2] = v16;
    std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v23);
    std::wstring::append(Src, L")");
  }
  v17 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v17 = (char **)Src[0];
  *(_QWORD *)v23 = v17;
  *(_QWORD *)&v23[2] = si128.m128i_i64[0];
  Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&SecurityDescriptor, (__m128i *)v23);
  v23[0] = 24;
  *(_QWORD *)&v23[2] = SecurityDescriptor;
  LODWORD(v24) = 0;
  *(_OWORD *)v26 = *(_OWORD *)v23;
  v27 = v24;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a6,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v18 = *((_QWORD *)v8 + 2);
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(char **)v8;
  *(_QWORD *)v23 = v8;
  *(_QWORD *)&v23[2] = v18;
  if ( !(unsigned int)CreateDirectoryAndGetHandle((int)v23, (int)v26, (int)a6, 393216, 3u) )
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      if ( a4 )
      {
        v12 = -2017128401;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)0x87C5102FLL);
LABEL_26:
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return v12;
      }
    }
    else if ( LastError )
    {
      v20 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1E0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
              (const char *)LastError);
LABEL_25:
      v12 = v20;
      goto LABEL_26;
    }
  }
  v21 = (char *)a5[26];
  if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !ImpersonateLoggedOnUser(v21) )
  {
    v20 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x1E7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            v22);
    goto LABEL_25;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return 0LL;
}
