/*
 * XREFs of ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18008C8F4
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E7210 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180143824 (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018CE78 (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D45C (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D65BC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D75F0 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180233530 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180064000 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008BC48 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180095768 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
        __m128i *a1,
        char a2,
        __m128i *a3)
{
  char *v5; // rbx
  _SECURITY_ATTRIBUTES *v6; // r13
  PSECURITY_DESCRIPTOR *v7; // rdi
  __m128i v8; // xmm1
  const WCHAR *v9; // rcx
  const char *v10; // r9
  __int32 v11; // ecx
  __int64 v12; // rax
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  unsigned int v16; // edi
  const char *v17; // r9
  __int64 result; // rax
  LPCWSTR v19; // r10
  unsigned __int64 v20; // r11
  char *v21; // r9
  char *i; // rdi
  LPCWSTR *v23; // r12
  LPCWSTR *v24; // rax
  const WCHAR *v25; // rcx
  const char *v26; // r9
  __int32 v27; // ecx
  __int64 v28; // rax
  const WCHAR *v29; // rdx
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  unsigned int LastError; // edi
  LPCWSTR *v33; // rdx
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  __m128i *v36; // [rsp+30h] [rbp-118h] BYREF
  char *v37; // [rsp+38h] [rbp-110h] BYREF
  __m128i v38; // [rsp+40h] [rbp-108h] BYREF
  __int64 v39; // [rsp+50h] [rbp-F8h]
  HLOCAL hMem; // [rsp+60h] [rbp-E8h] BYREF
  __m128i v41; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v42; // [rsp+78h] [rbp-D0h]
  __int64 v43; // [rsp+80h] [rbp-C8h]
  LPCWSTR lpPathName[2]; // [rsp+88h] [rbp-C0h] BYREF
  unsigned __int64 v45; // [rsp+98h] [rbp-B0h]
  unsigned __int64 v46; // [rsp+A0h] [rbp-A8h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-98h] BYREF
  int *v48; // [rsp+D0h] [rbp-78h]
  __int64 v49; // [rsp+D8h] [rbp-70h]
  __int64 v50; // [rsp+E0h] [rbp-68h]
  int v51; // [rsp+E8h] [rbp-60h] BYREF
  int v52; // [rsp+ECh] [rbp-5Ch]
  _BYTE v53[16]; // [rsp+F0h] [rbp-58h] BYREF
  void **v54; // [rsp+100h] [rbp-48h]
  __int64 v55; // [rsp+108h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v43 = -2LL;
  try
  {
    v36 = a1;
    v5 = 0LL;
    v37 = 0LL;
    v41 = 0uLL;
    v42 = 0LL;
    v6 = 0LL;
    if ( a3->m128i_i64[1] )
    {
      v38 = *a3;
      v7 = Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&hMem, &v38);
      if ( &v37 != (char **)v7 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
          &v37,
          *v7);
        *v7 = 0LL;
        v5 = v37;
      }
      if ( hMem )
        LocalFree(hMem);
      v38.m128i_i32[0] = 24;
      v38.m128i_i64[1] = (__int64)v5;
      LODWORD(v39) = 0;
      v41 = v38;
      v42 = v39;
      v6 = (_SECURITY_ATTRIBUTES *)&v41;
    }
    v8 = *a1;
    v45 = 0LL;
    v46 = 7LL;
    LOWORD(lpPathName[0]) = 0;
    std::wstring::assign((char *)lpPathName, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpPathName, 1);
    v9 = (const WCHAR *)lpPathName;
    if ( a2 )
    {
      v19 = lpPathName[0];
      v20 = v46;
      if ( v46 >= 8 )
        v9 = lpPathName[0];
      if ( v9[v45 - 1] != 92 )
      {
        std::wstring::push_back((void **)lpPathName, 92LL);
        v20 = v46;
        v19 = lpPathName[0];
      }
      v21 = 0LL;
      v37 = 0LL;
      for ( i = 0LL; (unsigned __int64)i < v45; i = v21 )
      {
        v23 = lpPathName;
        if ( v20 >= 8 )
          v23 = (LPCWSTR *)v19;
        if ( *((_WORD *)v23 + (_QWORD)i) == 92 )
        {
          if ( !i )
            goto LABEL_68;
          v24 = lpPathName;
          if ( v20 >= 8 )
            v24 = (LPCWSTR *)v19;
          if ( *((_WORD *)v24 + (_QWORD)v21 - 1) == 58 )
          {
LABEL_68:
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
            {
              v48 = &v51;
              v49 = 2LL;
              v50 = v36->m128i_i64[0];
              v51 = 2 * v36->m128i_i32[2];
              v52 = 0;
              v33 = lpPathName;
              if ( v20 >= 8 )
                v33 = (LPCWSTR *)v19;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, (LPCWSTR)v33);
              v54 = (void **)&v37;
              v55 = 8LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AC8E3, v34, v35, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
              v20 = v46;
              v19 = lpPathName[0];
              v21 = v37;
            }
          }
          else
          {
            *((_WORD *)v23 + (_QWORD)i) = 0;
            v25 = (const WCHAR *)lpPathName;
            if ( v46 >= 8 )
              v25 = lpPathName[0];
            if ( !CreateDirectoryW(v25, v6) && GetLastError() != 183 )
            {
              if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
              {
                v27 = v36->m128i_i32[2];
                v28 = v36->m128i_i64[0];
                v48 = &v51;
                v49 = 2LL;
                v50 = v28;
                v51 = 2 * v27;
                v52 = 0;
                v29 = (const WCHAR *)lpPathName;
                if ( v46 >= 8 )
                  v29 = lpPathName[0];
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v29);
                LODWORD(v36) = GetLastError();
                v54 = (void **)&v36;
                v55 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802AC834,
                  v30,
                  v31,
                  6u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x5CE,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                            v26);
              std::wstring::_Tidy_deallocate((__int64)lpPathName);
              if ( v5 )
                LocalFree(v5);
              return LastError;
            }
            *((_WORD *)v23 + (_QWORD)i) = 92;
            v20 = v46;
            v19 = lpPathName[0];
            v21 = v37;
          }
        }
        v37 = ++v21;
      }
      std::wstring::_Tidy_deallocate((__int64)lpPathName);
      if ( v5 )
        LocalFree(v5);
      result = 0LL;
    }
    else
    {
      if ( v46 >= 8 )
        v9 = lpPathName[0];
      if ( CreateDirectoryW(v9, v6) || GetLastError() == 183 )
      {
        std::wstring::_Tidy_deallocate((__int64)lpPathName);
        if ( v5 )
          LocalFree(v5);
        result = 0LL;
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
        {
          v11 = a1->m128i_i32[2];
          v12 = a1->m128i_i64[0];
          v48 = &v51;
          v49 = 2LL;
          v50 = v12;
          v51 = 2 * v11;
          v52 = 0;
          v13 = (const WCHAR *)lpPathName;
          if ( v46 >= 8 )
            v13 = lpPathName[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v13);
          LODWORD(v36) = GetLastError();
          v54 = (void **)&v36;
          v55 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AC88F, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v16 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x5A6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v10);
        std::wstring::_Tidy_deallocate((__int64)lpPathName);
        if ( v5 )
          LocalFree(v5);
        result = v16;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5E3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v17);
  }
  return result;
}
