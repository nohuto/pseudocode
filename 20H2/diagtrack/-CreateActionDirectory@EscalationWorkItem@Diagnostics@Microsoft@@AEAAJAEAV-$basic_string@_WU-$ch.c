/*
 * XREFs of ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801F6D14
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F7D98 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x1801FB86C (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002CEF0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002D560 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800335D8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18008C268 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800957E0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180128050 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017C4BC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18026D5D8 (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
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
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rbx
  __int64 v12; // rax
  int appended; // eax
  unsigned int v14; // ebx
  const char *v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  char **v23; // rax
  __int64 v24; // rax
  DWORD LastError; // eax
  unsigned int v26; // eax
  char *v27; // rcx
  const char *v28; // r9
  int v29[4]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v30; // [rsp+40h] [rbp-39h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-29h] BYREF
  int v32[4]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v33; // [rsp+68h] [rbp-11h]
  char *Src[2]; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+80h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v8 = a2;
  std::wstring::operator=(a2, (char *)(a1 + 544));
  v11 = (_QWORD *)(a3 + 64);
  v12 = v11[2];
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  *(_QWORD *)v29 = v11;
  *(_QWORD *)&v29[2] = v12;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v8, (__m128i *)v29, v9, v10);
  v14 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)appended);
    return v14;
  }
  if ( (unsigned __int64)(a5[26] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1B9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      v16);
    JUMPOUT(0x1801F6FE5LL);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::append(Src, L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)", 0x27uLL);
  v19 = a5 + 27;
  if ( a5[29] )
  {
    std::wstring::append(Src, L"(A;OICI;GA;;;", v17, v18);
    v20 = a5[29];
    if ( a5[30] >= 8uLL )
      v19 = (_QWORD *)*v19;
    *(_QWORD *)v29 = v19;
    *(_QWORD *)&v29[2] = v20;
    std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v29);
    std::wstring::append(Src, L")", v21, v22);
  }
  v23 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v23 = (char **)Src[0];
  *(_QWORD *)v29 = v23;
  *(_QWORD *)&v29[2] = si128.m128i_i64[0];
  Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&SecurityDescriptor, (__m128i *)v29);
  v29[0] = 24;
  *(_QWORD *)&v29[2] = SecurityDescriptor;
  LODWORD(v30) = 0;
  *(_OWORD *)v32 = *(_OWORD *)v29;
  v33 = v30;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a6,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v24 = *((_QWORD *)v8 + 2);
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(char **)v8;
  *(_QWORD *)v29 = v8;
  *(_QWORD *)&v29[2] = v24;
  if ( !(unsigned int)CreateDirectoryAndGetHandle((int)v29, (int)v32, (int)a6, 393216, 3u) )
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      if ( a4 )
      {
        v14 = -2017128401;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)0x87C5102FLL);
LABEL_26:
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
        std::wstring::_Tidy_deallocate(Src);
        return v14;
      }
    }
    else if ( LastError )
    {
      v26 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1DF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
              (const char *)LastError);
LABEL_25:
      v14 = v26;
      goto LABEL_26;
    }
  }
  v27 = (char *)a5[26];
  if ( (unsigned __int64)(v27 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !ImpersonateLoggedOnUser(v27) )
  {
    v26 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x1E6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            v28);
    goto LABEL_25;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
  std::wstring::_Tidy_deallocate(Src);
  return 0LL;
}
