/*
 * XREFs of ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180185398
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801860B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1801CDA98 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801CE890 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F721C (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216AB8 (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180216D50 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023CE9C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023DAF8 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180277560 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000604C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000611C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18004E0A0 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_WXZ @ 0x1800F88D0 (-back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_WXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180124088 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18012F4B0 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180184378 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
        __m128i *a1,
        char a2,
        __m128i *a3)
{
  __int64 v5; // rbx
  void **v6; // rdi
  const WCHAR *v7; // rcx
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  LPCWSTR *v12; // rax
  unsigned int v13; // ebx
  LPCWSTR v15; // rbx
  unsigned __int64 v16; // r8
  LPCWSTR v17; // r9
  LPCWSTR *v18; // r14
  LPCWSTR *v19; // rax
  const WCHAR *v20; // rcx
  const char *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  LPCWSTR *v25; // rax
  unsigned int LastError; // ebx
  LPCWSTR *v27; // rax
  __int64 v28; // rcx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-A0h] BYREF
  const wchar_t *v31[2]; // [rsp+50h] [rbp-98h] BYREF
  __m128i v32; // [rsp+60h] [rbp-88h] BYREF
  __int64 v33; // [rsp+70h] [rbp-78h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+80h] [rbp-68h] BYREF
  LPCWSTR lpPathName[3]; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int64 v36; // [rsp+B0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v5 = 0LL;
  v30 = 0LL;
  memset(&SecurityAttributes, 0, sizeof(SecurityAttributes));
  if ( a3->m128i_i64[1] )
  {
    v32 = *a3;
    v6 = Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&SecurityDescriptor, &v32);
    if ( &v30 != (__int64 *)v6 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        (void **)&v30,
        *v6);
      *v6 = 0LL;
      v5 = v30;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
    v32.m128i_i32[0] = 24;
    v32.m128i_i64[1] = v5;
    LODWORD(v33) = 0;
    *(__m128i *)&SecurityAttributes.nLength = v32;
    *(_QWORD *)&SecurityAttributes.bInheritHandle = v33;
  }
  std::wstring::wstring(lpPathName, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpPathName, 1);
  v7 = (const WCHAR *)lpPathName;
  if ( a2 )
  {
    if ( *(_WORD *)std::wstring::back(lpPathName) != 92 )
      std::wstring::push_back((const void **)lpPathName, 92LL);
    v15 = 0LL;
    v16 = v36;
    v17 = lpPathName[0];
    while ( 1 )
    {
      if ( v15 >= lpPathName[2] )
        goto LABEL_45;
      v18 = lpPathName;
      if ( v16 >= 8 )
        v18 = (LPCWSTR *)v17;
      if ( *((_WORD *)v18 + (_QWORD)v15) == 92 )
      {
        if ( v15 )
        {
          v19 = lpPathName;
          if ( v16 >= 8 )
            v19 = (LPCWSTR *)v17;
          if ( *((_WORD *)v19 + (_QWORD)v15 - 1) != 58 )
          {
            *((_WORD *)v18 + (_QWORD)v15) = 0;
            v20 = (const WCHAR *)lpPathName;
            if ( v36 >= 8 )
              v20 = lpPathName[0];
            if ( !CreateDirectoryW(v20, &SecurityAttributes) && GetLastError() != 183 )
            {
              if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
              {
                LODWORD(SecurityDescriptor) = GetLastError();
                v25 = lpPathName;
                if ( v36 >= 8 )
                  v25 = (LPCWSTR *)lpPathName[0];
                v31[0] = (const wchar_t *)v25;
                v32.m128i_i64[0] = a1->m128i_i64[0];
                v32.m128i_i16[4] = 2 * a1->m128i_i16[4];
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
                  v22,
                  byte_180321A6A,
                  v23,
                  v24,
                  v32.m128i_i64,
                  v31,
                  (__int64)&SecurityDescriptor);
              }
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x59D,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                            v21);
              std::wstring::_Tidy_deallocate((__int64)lpPathName);
              wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v30);
              return LastError;
            }
            *((_WORD *)v18 + (_QWORD)v15) = 92;
            goto LABEL_43;
          }
        }
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
        {
          v31[0] = (const wchar_t *)v15;
          v27 = lpPathName;
          if ( v16 >= 8 )
            v27 = (LPCWSTR *)v17;
          SecurityDescriptor = v27;
          v28 = a1->m128i_i64[1];
          v32.m128i_i64[0] = a1->m128i_i64[0];
          LOWORD(v28) = 2 * v28;
          v32.m128i_i16[4] = v28;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
            v28,
            byte_180321AC5,
            v16,
            (__int64)v17,
            v32.m128i_i64,
            (const wchar_t **)&SecurityDescriptor,
            (__int64)v31);
LABEL_43:
          v17 = lpPathName[0];
          v16 = v36;
        }
      }
      v15 = (LPCWSTR)((char *)v15 + 1);
    }
  }
  if ( v36 >= 8 )
    v7 = lpPathName[0];
  if ( CreateDirectoryW(v7, &SecurityAttributes) || GetLastError() == 183 )
  {
LABEL_45:
    std::wstring::_Tidy_deallocate((__int64)lpPathName);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v30);
    return 0LL;
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
    {
      LODWORD(SecurityDescriptor) = GetLastError();
      v12 = lpPathName;
      if ( v36 >= 8 )
        v12 = (LPCWSTR *)lpPathName[0];
      v31[0] = (const wchar_t *)v12;
      v32.m128i_i64[0] = a1->m128i_i64[0];
      v32.m128i_i16[4] = 2 * a1->m128i_i16[4];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v9,
        byte_180321B33,
        v10,
        v11,
        v32.m128i_i64,
        v31,
        (__int64)&SecurityDescriptor);
    }
    v13 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x575,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
            v8);
    std::wstring::_Tidy_deallocate((__int64)lpPathName);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v30);
    return v13;
  }
}
