/*
 * XREFs of ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1800DA90C
 * Callers:
 *     UtcAdminApi_SnapMiniTrace @ 0x1801D9550 (UtcAdminApi_SnapMiniTrace.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180030394 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180037580 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180037854 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180076884 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B40A8 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     _lambda_2b57fb296d6864cb6d52f120dcf1a6f5_::operator() @ 0x1800CC1E4 (_lambda_2b57fb296d6864cb6d52f120dcf1a6f5_--operator().c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800DB0A0 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018E63C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2)
{
  __int64 result; // rax
  RPC_STATUS v4; // eax
  char *v5; // rcx
  unsigned int v6; // r10d
  const char *v7; // r9
  WCHAR *v8; // rcx
  const WCHAR *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  unsigned int v15; // ebx
  int v16; // edi
  PWSTR *v17; // rax
  int Directory; // eax
  unsigned int v19; // ebx
  int appended; // eax
  unsigned int v21; // ebx
  int v22; // edx
  PWSTR *v23; // rax
  int v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // eax
  int v27; // [rsp+40h] [rbp-158h] BYREF
  PWSTR *v28; // [rsp+48h] [rbp-150h]
  char v29; // [rsp+50h] [rbp-148h]
  char v30; // [rsp+59h] [rbp-13Fh]
  int v31[2]; // [rsp+60h] [rbp-138h] BYREF
  __int128 v32; // [rsp+70h] [rbp-128h]
  _QWORD v33[2]; // [rsp+80h] [rbp-118h] BYREF
  __int128 v34; // [rsp+90h] [rbp-108h]
  __int64 v35; // [rsp+A0h] [rbp-F8h]
  __int128 v36; // [rsp+B0h] [rbp-E8h] BYREF
  __int128 v37; // [rsp+C0h] [rbp-D8h] BYREF
  __int128 v38; // [rsp+D0h] [rbp-C8h] BYREF
  __int128 v39; // [rsp+E0h] [rbp-B8h] BYREF
  PWSTR pszPathOut[2]; // [rsp+F0h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+100h] [rbp-98h]
  unsigned __int64 v42; // [rsp+108h] [rbp-90h]
  char v43[16]; // [rsp+110h] [rbp-88h] BYREF
  unsigned __int64 v44; // [rsp+120h] [rbp-78h]
  unsigned __int64 v45; // [rsp+128h] [rbp-70h]
  _BYTE v46[32]; // [rsp+130h] [rbp-68h] BYREF
  _BYTE v47[16]; // [rsp+150h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+160h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v35 = -2LL;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v4 = RpcImpersonateClient(0LL);
  try
  {
    if ( v4 )
    {
      v26 = wil::verify_hresult<long>(0x80070005);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        387LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
        (const char *)v26);
    }
    else
    {
      v30 = 1;
      std::wstring::wstring(v43, a2);
      v5 = v43;
      if ( v45 >= 8 )
        v5 = *(char **)v43;
      if ( std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v5, v44, 0LL, 47) == -1 )
      {
        std::wstring::wstring((__int64)pszPathOut, v44, 0LL);
        v8 = (WCHAR *)pszPathOut;
        if ( v42 >= 8 )
          v8 = pszPathOut[0];
        if ( PathCchCanonicalizeEx(v8, v41 + 1, (PCWSTR)a2, 1u) >= 0 )
        {
          Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPathOut, 1);
          v9 = (const WCHAR *)pszPathOut;
          if ( v42 >= 8 )
            v9 = pszPathOut[0];
          if ( GetFileAttributesW(v9) == -1 )
          {
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
            {
              v12 = (const WCHAR *)pszPathOut;
              if ( v42 >= 8 )
                v12 = pszPathOut[0];
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v12);
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8A3C, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)v46);
            }
            v28 = pszPathOut;
            v29 = 1;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381290, 0LL, 0LL) )
            {
              v16 = (int)xmmword_180381290;
              v33[0] = *((_QWORD *)xmmword_180381290 + 4);
              v33[1] = (char *)xmmword_180381290 + 272;
              v36 = *(_OWORD *)&off_180292C50;
              v17 = pszPathOut;
              if ( v42 >= 8 )
                v17 = (PWSTR *)pszPathOut[0];
              *(_QWORD *)&v32 = v17;
              *((_QWORD *)&v32 + 1) = v41;
              v37 = v32;
              Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
                            (__int64)&v37,
                            0,
                            (__int64)&v36);
              v19 = Directory;
              if ( Directory >= 0 )
              {
                v38 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
                appended = Microsoft::Diagnostics::Utils::String::AppendPath(pszPathOut, (__int64)&v38);
                v21 = appended;
                if ( appended >= 0 )
                {
                  *(_QWORD *)v31 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v33);
                  v23 = pszPathOut;
                  if ( v42 >= 8 )
                    v23 = (PWSTR *)pszPathOut[0];
                  *(_QWORD *)&v34 = v23;
                  *((_QWORD *)&v34 + 1) = v41;
                  v39 = v34;
                  v27 = 0;
                  LOBYTE(v22) = 2;
                  v24 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                          v16,
                          v22,
                          (unsigned int)&GUID_NULL,
                          (unsigned int)&GUID_NULL,
                          (__int64)v31,
                          (__int64)&v39,
                          0LL,
                          (__int64)&v27);
                  v25 = v24;
                  if ( v24 >= 0 )
                  {
                    v29 = 0;
                    lambda_2b57fb296d6864cb6d52f120dcf1a6f5_::operator()();
                    std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                    std::wstring::_Tidy_deallocate((__int64)v43);
                    if ( RpcRevertToSelf() )
                    {
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        394LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                        v7);
                      JUMPOUT(0x1800DB030LL);
                    }
                    return 0LL;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x6B,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      (const char *)(unsigned int)v24);
                    v29 = 0;
                    lambda_2b57fb296d6864cb6d52f120dcf1a6f5_::operator()();
                    std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                    std::wstring::_Tidy_deallocate((__int64)v43);
                    if ( RpcRevertToSelf() )
                    {
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        394LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                        v7);
                      __debugbreak();
                    }
                    return v25;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x63,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)appended);
                  v29 = 0;
                  lambda_2b57fb296d6864cb6d52f120dcf1a6f5_::operator()();
                  std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                  std::wstring::_Tidy_deallocate((__int64)v43);
                  if ( RpcRevertToSelf() )
                  {
                    wil::details::in1diag3::_FailFast_Unexpected(
                      retaddr,
                      394LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                      v7);
                    __debugbreak();
                  }
                  return v21;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x62,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)Directory);
                v29 = 0;
                lambda_2b57fb296d6864cb6d52f120dcf1a6f5_::operator()();
                std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                std::wstring::_Tidy_deallocate((__int64)v43);
                if ( RpcRevertToSelf() )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    394LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                    v7);
                  __debugbreak();
                }
                return v19;
              }
            }
            else
            {
              v15 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      92LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      (const char *)0x15);
              v29 = 0;
              lambda_2b57fb296d6864cb6d52f120dcf1a6f5_::operator()();
              std::wstring::_Tidy_deallocate((__int64)pszPathOut);
              std::wstring::_Tidy_deallocate((__int64)v43);
              if ( RpcRevertToSelf() )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  394LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                  v7);
                __debugbreak();
              }
              return v15;
            }
          }
          else
          {
            if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D89F4, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x45,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::wstring::_Tidy_deallocate((__int64)pszPathOut);
            std::wstring::_Tidy_deallocate((__int64)v43);
            if ( RpcRevertToSelf() )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                394LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                v7);
              __debugbreak();
            }
            return 2147942487LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x36,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::wstring::_Tidy_deallocate((__int64)pszPathOut);
          std::wstring::_Tidy_deallocate((__int64)v43);
          if ( RpcRevertToSelf() )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              394LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
              v7);
            __debugbreak();
          }
          return 2147942487LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)v43);
      if ( !RpcRevertToSelf() )
        return 2147942487LL;
    }
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      394LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
      v7);
    __debugbreak();
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v7);
  }
  return result;
}
