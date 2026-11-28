/*
 * XREFs of ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180074C3C
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180075A70 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800BFFE0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010AAA0 (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801811A4 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801820F8 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801D8D00 (-ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180050F08 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180074384 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007CDB0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
        WCHAR *Src,
        char a2,
        const WCHAR *a3)
{
  void *v5; // rbx
  _SECURITY_ATTRIBUTES *v6; // r15
  PSECURITY_DESCRIPTOR *v7; // rdi
  const WCHAR *v8; // rcx
  const char *v9; // r9
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  unsigned int LastError; // edi
  const char *v14; // r9
  __int64 result; // rax
  LPCWSTR v16; // r10
  unsigned __int64 v17; // r11
  char *v18; // rdx
  char *i; // rsi
  LPCWSTR *v20; // r14
  LPCWSTR *v21; // rax
  const WCHAR *v22; // rcx
  const char *v23; // r9
  const WCHAR *v24; // rdx
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  unsigned int v27; // edi
  char v28; // al
  LPCWSTR *v29; // r10
  LPCWSTR *v30; // rdx
  unsigned __int64 v31; // r11
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  char *v34; // [rsp+30h] [rbp-F8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-F0h] BYREF
  __int128 v36; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v37; // [rsp+50h] [rbp-D8h]
  __int128 v38; // [rsp+58h] [rbp-D0h]
  __int64 v39; // [rsp+68h] [rbp-C0h]
  __int64 v40; // [rsp+70h] [rbp-B8h]
  LPCWSTR lpPathName[2]; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v42; // [rsp+88h] [rbp-A0h]
  unsigned __int64 v43; // [rsp+90h] [rbp-98h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v45[16]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v46[16]; // [rsp+D0h] [rbp-58h] BYREF
  HLOCAL *p_hMem; // [rsp+E0h] [rbp-48h]
  __int64 v48; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v40 = -2LL;
  try
  {
    v5 = 0LL;
    v34 = 0LL;
    v36 = 0uLL;
    v37 = 0LL;
    v6 = 0LL;
    if ( *((_QWORD *)a3 + 2) )
    {
      if ( *((_QWORD *)a3 + 3) >= 8uLL )
        a3 = *(const WCHAR **)a3;
      v7 = Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&hMem, a3);
      if ( &v34 != (char **)v7 )
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
          &v34,
          *v7);
        *v7 = 0LL;
        v5 = v34;
      }
      if ( hMem )
        LocalFree(hMem);
      LODWORD(v38) = 24;
      *((_QWORD *)&v38 + 1) = v5;
      LODWORD(v39) = 0;
      v36 = v38;
      v37 = v39;
      v6 = (_SECURITY_ATTRIBUTES *)&v36;
    }
    std::wstring::wstring((char *)lpPathName, Src);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpPathName, 1);
    v8 = (const WCHAR *)lpPathName;
    if ( !a2 )
    {
      if ( v43 >= 8 )
        v8 = lpPathName[0];
      if ( CreateDirectoryW(v8, v6) || GetLastError() == 183 )
      {
        std::wstring::_Tidy_deallocate((__int64)lpPathName);
        if ( v5 )
          LocalFree(v5);
        return 0LL;
      }
      else
      {
        if ( (unsigned int)hProvider > 2
          && (qword_1802D0100 & 0x20000) != 0
          && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, Src);
          v10 = (const WCHAR *)lpPathName;
          if ( v43 >= 8 )
            v10 = lpPathName[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v10);
          LODWORD(hMem) = GetLastError();
          p_hMem = &hMem;
          v48 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BECD, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x47C,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v9);
        std::wstring::_Tidy_deallocate((__int64)lpPathName);
        if ( v5 )
          LocalFree(v5);
        return LastError;
      }
    }
    v16 = lpPathName[0];
    v17 = v43;
    if ( v43 >= 8 )
      v8 = lpPathName[0];
    if ( v8[v42 - 1] != 92 )
    {
      std::wstring::push_back((const void **)lpPathName, 92LL);
      v17 = v43;
      v16 = lpPathName[0];
    }
    v18 = 0LL;
    for ( i = 0LL; ; i = v18 )
    {
      v34 = v18;
      if ( (unsigned __int64)i >= v42 )
        break;
      v20 = lpPathName;
      if ( v17 >= 8 )
        v20 = (LPCWSTR *)v16;
      if ( *((_WORD *)v20 + (_QWORD)i) == 92 )
      {
        if ( i )
        {
          v21 = lpPathName;
          if ( v17 >= 8 )
            v21 = (LPCWSTR *)v16;
          if ( *((_WORD *)v21 + (_QWORD)v18 - 1) != 58 )
          {
            *((_WORD *)v20 + (_QWORD)i) = 0;
            v22 = (const WCHAR *)lpPathName;
            if ( v43 >= 8 )
              v22 = lpPathName[0];
            if ( !CreateDirectoryW(v22, v6) && GetLastError() != 183 )
            {
              if ( (unsigned int)hProvider > 2
                && (qword_1802D0100 & 0x20000) != 0
                && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
              {
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, Src);
                v24 = (const WCHAR *)lpPathName;
                if ( v43 >= 8 )
                  v24 = lpPathName[0];
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v24);
                LODWORD(hMem) = GetLastError();
                p_hMem = &hMem;
                v48 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_18022BE72,
                  v25,
                  v26,
                  5u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v27 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x4A4,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v23);
              std::wstring::_Tidy_deallocate((__int64)lpPathName);
              if ( v5 )
                LocalFree(v5);
              return v27;
            }
            *((_WORD *)v20 + (_QWORD)i) = 92;
            goto LABEL_62;
          }
        }
        if ( (unsigned int)hProvider > 5 )
        {
          if ( (qword_1802D0100 & 0x20000) == 0 || (v28 = 1, (qword_1802D0108 & 0x20000) != qword_1802D0108) )
            v28 = 0;
          if ( v28 )
          {
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, Src);
            v30 = lpPathName;
            if ( v31 >= 8 )
              v30 = v29;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, (LPCWSTR)v30);
            p_hMem = (HLOCAL *)&v34;
            v48 = 8LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022BF21, v32, v33, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_62:
            v18 = v34;
            v16 = lpPathName[0];
            v17 = v43;
          }
        }
      }
      ++v18;
    }
    std::wstring::_Tidy_deallocate((__int64)lpPathName);
    if ( v5 )
      LocalFree(v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4B9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v14);
  }
  return result;
}
