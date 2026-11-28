/*
 * XREFs of ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180015CF0
 * Callers:
 *     _lambda_b0325100062aaf3df55731cfa2a27730_::operator() @ 0x1800151E4 (_lambda_b0325100062aaf3df55731cfa2a27730_--operator().c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18002334C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEA_NPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180015724 (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800166A4 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x1800167B8 (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800168A4 (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800169AC (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180017368 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$ch.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x180027968 (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800394D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040C40 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180089A38 (--I-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVWideStringStream@34@_NKPEAKK@Z @ 0x18008AF04 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(
        _OWORD *a1,
        __int64 *a2,
        __int64 a3,
        WCHAR *a4,
        HANDLE *a5,
        int a6,
        ULONG a7,
        LPBOOL a8)
{
  WCHAR *v8; // rdi
  int v9; // ebx
  __int64 v12; // r15
  WCHAR *v13; // rax
  __int64 v14; // rsi
  int ParentPath; // eax
  __int64 v16; // r8
  unsigned int v17; // ebx
  const char *v18; // r9
  __int64 result; // rax
  int v20; // ebx
  int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  _QWORD *v26; // rax
  int v27; // r8d
  bool v28; // bl
  const char *v29; // r9
  unsigned int LastError; // ebx
  const char *v31; // r9
  int FinalPathByHandle; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // ebx
  int v37; // r10d
  __int64 v38; // rax
  LPCGUID v39; // r8
  LPCGUID v40; // r9
  const char *v41; // r9
  BOOL *cData; // [rsp+20h] [rbp-1C8h]
  bool v43[16]; // [rsp+40h] [rbp-1A8h] BYREF
  int v44[4]; // [rsp+50h] [rbp-198h] BYREF
  int v45[4]; // [rsp+60h] [rbp-188h] BYREF
  int v46[2]; // [rsp+70h] [rbp-178h] BYREF
  int v47[4]; // [rsp+80h] [rbp-168h] BYREF
  __int64 v48; // [rsp+90h] [rbp-158h]
  _BYTE v49[16]; // [rsp+98h] [rbp-150h] BYREF
  _BYTE v50[32]; // [rsp+A8h] [rbp-140h] BYREF
  _BYTE Src[32]; // [rsp+C8h] [rbp-120h] BYREF
  WCHAR v52[16]; // [rsp+E8h] [rbp-100h] BYREF
  _BYTE v53[32]; // [rsp+108h] [rbp-E0h] BYREF
  _BYTE v54[40]; // [rsp+128h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+150h] [rbp-98h] BYREF
  _BYTE v56[16]; // [rsp+170h] [rbp-78h] BYREF
  _DWORD *v57; // [rsp+180h] [rbp-68h]
  __int64 v58; // [rsp+188h] [rbp-60h]
  __int64 v59; // [rsp+190h] [rbp-58h]
  _DWORD v60[2]; // [rsp+198h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v48 = -2LL;
  v8 = a4;
  v9 = a3;
  *(_QWORD *)v47 = a3;
  v12 = (__int64)a8;
  *((_QWORD *)a4 + 2) = 0LL;
  v13 = a4;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    v13 = *(WCHAR **)a4;
  try
  {
    *v13 = 0;
    v14 = -1LL;
    *(_QWORD *)v46 = -1LL;
    if ( a8 )
    {
      memset(v45, 0, sizeof(v45));
      *(_OWORD *)v44 = *(_OWORD *)a2;
      ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath(v44, v45);
      v17 = ParentPath;
      if ( ParentPath < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)(unsigned int)ParentPath);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v46);
        return v17;
      }
      v43[0] = 0;
      *(_OWORD *)v44 = *(_OWORD *)v45;
      v20 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__int128 *)v44, a8, v16, v43, (void **)v46);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)(unsigned int)v20);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v46);
        return (unsigned int)v20;
      }
      if ( !v43[0] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)0x80070005LL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v46);
        return 2147942405LL;
      }
      memset(v45, 0, sizeof(v45));
      *(_OWORD *)v44 = *(_OWORD *)a2;
      v21 = Microsoft::Diagnostics::Utils::String::GetParentPath(v44, v45);
      v23 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3CA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)(unsigned int)v21);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v46);
        return v23;
      }
      v43[0] = 0;
      *(_OWORD *)v44 = *(_OWORD *)v45;
      v24 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__int128 *)v44, a8, v22, v43, 0LL);
      v25 = v24;
      v12 = 0LL;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3CD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)(unsigned int)v24);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v46);
        return v25;
      }
      if ( !v43[0] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3CE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)0x80070005LL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v46);
        return 2147942405LL;
      }
      v9 = v47[0];
    }
    *(_OWORD *)v44 = *(_OWORD *)a2;
    v26 = (_QWORD *)std::wstring::wstring(v54, v44);
    if ( v26[3] >= 8uLL )
      v26 = (_QWORD *)*v26;
    *(_QWORD *)v45 = v26;
    do
      ++v14;
    while ( *((_WORD *)v26 + v14) != (_WORD)v12 );
    *(_QWORD *)&v45[2] = v14;
    *(_OWORD *)v44 = *(_OWORD *)v45;
    v27 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(a5);
    v28 = (unsigned int)CreateDirectoryAndGetHandle((int)v44, v9, v27, a6, a7) != 0;
    std::wstring::~wstring((__int64)v54);
    if ( v28 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v46);
      if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        FinalPathByHandle = Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(*a5);
        v33 = FinalPathByHandle;
        if ( FinalPathByHandle >= 0 )
        {
          *(_QWORD *)v45 = v12;
          *(_QWORD *)&v45[2] = v12;
          *(_OWORD *)v44 = *(_OWORD *)a2;
          v34 = Microsoft::Diagnostics::Utils::String::GetParentPath(v44, v45);
          v35 = v34;
          if ( v34 >= 0 )
          {
            Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath(v53);
            *(_OWORD *)v44 = *(_OWORD *)&off_1802676D0;
            std::wstring::wstring(v52, v44);
            Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v52, 1);
            *(_OWORD *)v44 = *(_OWORD *)v45;
            *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v8, v47);
            if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(v45, v44) )
            {
              *(_OWORD *)v44 = *(_OWORD *)std::wstring::operator std::wstring_view(v53, v47);
              *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v8, v46);
              if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(v45, v44) )
              {
                *(_OWORD *)v44 = *(_OWORD *)std::wstring::operator std::wstring_view(v52, v47);
                *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v8, v46);
                if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(v45, v44) )
                {
                  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
                  {
                    if ( *((_QWORD *)v8 + 3) >= 8uLL )
                      v8 = *(WCHAR **)v8;
                    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v8);
                    v37 = *((_DWORD *)a2 + 2);
                    v38 = *a2;
                    v57 = v60;
                    v58 = 2LL;
                    v59 = v38;
                    v60[0] = 2 * v37;
                    v60[1] = v12;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1802ACA81,
                      v39,
                      v40,
                      5u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
                  }
                  v41 = (const char *)(unsigned int)wil::verify_hresult<long>(2147943864LL);
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    1010LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                    v41);
                  JUMPOUT(0x180016462LL);
                }
              }
            }
            std::wstring::append(v8);
            *(_OWORD *)v44 = *a1;
            std::wstring::wstring(Src, v44);
            std::wstring::append(Src);
            *(_OWORD *)v44 = *a1;
            std::wstring::wstring(v50, v44);
            std::wstring::append(v50);
            *(_OWORD *)v44 = *(_OWORD *)std::wstring::operator std::wstring_view(v8, v46);
            *(_OWORD *)v45 = *(_OWORD *)std::wstring::operator std::wstring_view(v50, v49);
            *(_OWORD *)v47 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v54);
            LOBYTE(cData) = v12;
            v36 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                    (int)v47,
                    (int)v45,
                    (int)v44,
                    0,
                    cData,
                    -1,
                    v12,
                    1u);
            if ( v36 >= 0 )
            {
              std::wstring::~wstring((__int64)v50);
              std::wstring::~wstring((__int64)Src);
              std::wstring::~wstring((__int64)v52);
              std::wstring::~wstring((__int64)v53);
              result = 0LL;
            }
            else
            {
              Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(a5);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x408,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)(unsigned int)v36);
              std::wstring::~wstring((__int64)v50);
              std::wstring::~wstring((__int64)Src);
              std::wstring::~wstring((__int64)v52);
              std::wstring::~wstring((__int64)v53);
              result = (unsigned int)v36;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3E3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)(unsigned int)v34);
            result = v35;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3DB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
            (const char *)(unsigned int)FinalPathByHandle);
          result = v33;
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x3D7,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v31);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3D1,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                    v29);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v46);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x40D,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v18);
  }
  return result;
}
