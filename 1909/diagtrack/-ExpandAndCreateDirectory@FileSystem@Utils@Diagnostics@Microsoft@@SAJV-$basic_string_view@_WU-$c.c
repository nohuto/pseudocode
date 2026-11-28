/*
 * XREFs of ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180081874
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082DE4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E1218 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1800E1DFC (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014324C (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180193738 (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180193CF8 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E058C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1630 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180257D80 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800460D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18005ED44 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800803FC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(__int64 a1, char a2, __int64 a3)
{
  char *v5; // rbx
  void **v6; // rdi
  const WCHAR *v7; // rcx
  const char *v8; // r9
  int v9; // ecx
  const void *v10; // rax
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  unsigned int v14; // edi
  const char *v15; // r9
  __int64 result; // rax
  LPCWSTR v17; // r10
  unsigned __int64 v18; // r11
  char *v19; // r9
  char *i; // rdi
  LPCWSTR *v21; // r12
  LPCWSTR *v22; // rax
  const WCHAR *v23; // rcx
  const char *v24; // r9
  int v25; // ecx
  const void *v26; // rax
  const WCHAR *v27; // rdx
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  unsigned int LastError; // edi
  LPCWSTR *v31; // rdx
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  char *v34; // [rsp+30h] [rbp-F8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-F0h] BYREF
  _SECURITY_ATTRIBUTES v36; // [rsp+40h] [rbp-E8h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+78h] [rbp-B0h]
  LPCWSTR lpPathName[2]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v40; // [rsp+90h] [rbp-98h]
  unsigned __int64 v41; // [rsp+98h] [rbp-90h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-88h] BYREF
  int *v43; // [rsp+C0h] [rbp-68h]
  __int64 v44; // [rsp+C8h] [rbp-60h]
  const void *v45; // [rsp+D0h] [rbp-58h]
  int v46; // [rsp+D8h] [rbp-50h] BYREF
  int v47; // [rsp+DCh] [rbp-4Ch]
  _BYTE v48[16]; // [rsp+E0h] [rbp-48h] BYREF
  HLOCAL *p_hMem; // [rsp+F0h] [rbp-38h]
  __int64 v50; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v38 = -2LL;
  try
  {
    v5 = 0LL;
    v34 = 0LL;
    memset(&SecurityAttributes, 0, sizeof(SecurityAttributes));
    if ( *(_QWORD *)(a3 + 8) )
    {
      *(_OWORD *)&v36.nLength = *(_OWORD *)a3;
      v6 = Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&hMem, (const void **)&v36);
      if ( &v34 != (char **)v6 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
          (void **)&v34,
          *v6);
        *v6 = 0LL;
        v5 = v34;
      }
      if ( hMem )
        LocalFree(hMem);
      v36.nLength = 24;
      v36.lpSecurityDescriptor = v5;
      v36.bInheritHandle = 0;
      SecurityAttributes = v36;
    }
    std::wstring::wstring((__int64)lpPathName, (const void **)a1);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpPathName, 1);
    v7 = (const WCHAR *)lpPathName;
    if ( a2 )
    {
      v17 = lpPathName[0];
      v18 = v41;
      if ( v41 >= 8 )
        v7 = lpPathName[0];
      if ( v7[v40 - 1] != 92 )
      {
        std::wstring::push_back((void **)lpPathName, 92LL);
        v18 = v41;
        v17 = lpPathName[0];
      }
      v19 = 0LL;
      v34 = 0LL;
      for ( i = 0LL; (unsigned __int64)i < v40; i = v19 )
      {
        v21 = lpPathName;
        if ( v18 >= 8 )
          v21 = (LPCWSTR *)v17;
        if ( *((_WORD *)v21 + (_QWORD)i) == 92 )
        {
          if ( !i )
            goto LABEL_68;
          v22 = lpPathName;
          if ( v18 >= 8 )
            v22 = (LPCWSTR *)v17;
          if ( *((_WORD *)v22 + (_QWORD)v19 - 1) == 58 )
          {
LABEL_68:
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
            {
              v43 = &v46;
              v44 = 2LL;
              v45 = *(const void **)a1;
              v46 = 2 * *(_DWORD *)(a1 + 8);
              v47 = 0;
              v31 = lpPathName;
              if ( v18 >= 8 )
                v31 = (LPCWSTR *)v17;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, (LPCWSTR)v31);
              p_hMem = (HLOCAL *)&v34;
              v50 = 8LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DAAD8, v32, v33, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
              v18 = v41;
              v17 = lpPathName[0];
              v19 = v34;
            }
          }
          else
          {
            *((_WORD *)v21 + (_QWORD)i) = 0;
            v23 = (const WCHAR *)lpPathName;
            if ( v41 >= 8 )
              v23 = lpPathName[0];
            if ( !CreateDirectoryW(v23, &SecurityAttributes) && GetLastError() != 183 )
            {
              if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
              {
                v25 = *(_DWORD *)(a1 + 8);
                v26 = *(const void **)a1;
                v43 = &v46;
                v44 = 2LL;
                v45 = v26;
                v46 = 2 * v25;
                v47 = 0;
                v27 = (const WCHAR *)lpPathName;
                if ( v41 >= 8 )
                  v27 = lpPathName[0];
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v27);
                LODWORD(hMem) = GetLastError();
                p_hMem = &hMem;
                v50 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802DAA7D,
                  v28,
                  v29,
                  6u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x590,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                            v24);
              std::wstring::_Tidy_deallocate((__int64)lpPathName);
              if ( v5 )
                LocalFree(v5);
              return LastError;
            }
            *((_WORD *)v21 + (_QWORD)i) = 92;
            v18 = v41;
            v17 = lpPathName[0];
            v19 = v34;
          }
        }
        v34 = ++v19;
      }
      std::wstring::_Tidy_deallocate((__int64)lpPathName);
      if ( v5 )
        LocalFree(v5);
      result = 0LL;
    }
    else
    {
      if ( v41 >= 8 )
        v7 = lpPathName[0];
      if ( CreateDirectoryW(v7, &SecurityAttributes) || GetLastError() == 183 )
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
          v9 = *(_DWORD *)(a1 + 8);
          v10 = *(const void **)a1;
          v43 = &v46;
          v44 = 2LL;
          v45 = v10;
          v46 = 2 * v9;
          v47 = 0;
          v11 = (const WCHAR *)lpPathName;
          if ( v41 >= 8 )
            v11 = lpPathName[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v11);
          LODWORD(hMem) = GetLastError();
          p_hMem = &hMem;
          v50 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DAA29, v12, v13, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v14 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x568,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v8);
        std::wstring::_Tidy_deallocate((__int64)lpPathName);
        if ( v5 )
          LocalFree(v5);
        result = v14;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5A5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v15);
  }
  return result;
}
