/*
 * XREFs of ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801CE890
 * Callers:
 *     UtcAdminApi_SnapMiniTrace @ 0x1802371E0 (UtcAdminApi_SnapMiniTrace.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180070410 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800F5340 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800F8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180185398 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ??1?$lambda_call@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@details@wil@@QEAA@XZ @ 0x1801BD20C (--1-$lambda_call@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_1110b10551081e997a036d8af1fe1e1e_::operator() @ 0x1801BD8EC (_lambda_1110b10551081e997a036d8af1fe1e1e_--operator().c)
 *     ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x1801CAED0 (-ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801CEE54 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180213F0C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2)
{
  __int64 v4; // rdx
  WCHAR *v5; // rcx
  const WCHAR *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  PWSTR *v9; // rax
  unsigned int v10; // ebx
  int v11; // edi
  PWSTR *v12; // rax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // ebx
  int appended; // eax
  unsigned int v18; // ebx
  PWSTR *v19; // rax
  int v20; // edx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // [rsp+40h] [rbp-F8h] BYREF
  _DWORD v24[5]; // [rsp+44h] [rbp-F4h] BYREF
  char v25; // [rsp+58h] [rbp-E0h]
  unsigned int v26[2]; // [rsp+60h] [rbp-D8h] BYREF
  int v27[2]; // [rsp+68h] [rbp-D0h] BYREF
  __m128i v28; // [rsp+70h] [rbp-C8h]
  __int128 v29; // [rsp+80h] [rbp-B8h]
  _QWORD v30[2]; // [rsp+90h] [rbp-A8h] BYREF
  __m128i v31; // [rsp+A0h] [rbp-98h] BYREF
  __m128i v32; // [rsp+B0h] [rbp-88h] BYREF
  __m128i v33; // [rsp+C0h] [rbp-78h] BYREF
  __int128 v34; // [rsp+D0h] [rbp-68h] BYREF
  PWSTR pszPathOut[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v37; // [rsp+F8h] [rbp-40h]
  char *v38[4]; // [rsp+100h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  if ( a2 )
  {
    Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(this, (__int64)&v23);
    std::wstring::wstring(v38, a2);
    if ( std::wstring::find((char *)v38, 47, 0LL) == -1 )
    {
      std::wstring::wstring(pszPathOut, (unsigned __int64)v38[2], 0);
      v5 = (WCHAR *)pszPathOut;
      if ( v37 >= 8 )
        v5 = pszPathOut[0];
      if ( PathCchCanonicalizeEx(v5, v36 + 1, (PCWSTR)a2, 1u) >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPathOut, 1);
        v6 = (const WCHAR *)pszPathOut;
        if ( v37 >= 8 )
          v6 = pszPathOut[0];
        if ( GetFileAttributesW(v6) == -1 )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
          {
            v9 = pszPathOut;
            if ( v37 >= 8 )
              v9 = (PWSTR *)pszPathOut[0];
            *(_QWORD *)v26 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (int)&CallbackContext,
              (int)&dword_180326A54,
              v7,
              v8,
              (const wchar_t **)v26);
          }
          *(_QWORD *)&v24[3] = pszPathOut;
          v25 = 1;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829C0 + 1, 0LL, 0LL) )
          {
            v11 = *((_DWORD *)&xmmword_1803829C0 + 2);
            v30[0] = *((_QWORD *)*(&xmmword_1803829C0 + 1) + 4);
            v30[1] = (char *)*(&xmmword_1803829C0 + 1) + 272;
            v31 = *(__m128i *)&off_1802D9E18;
            v12 = pszPathOut;
            if ( v37 >= 8 )
              v12 = (PWSTR *)pszPathOut[0];
            v28.m128i_i64[0] = (__int64)v12;
            v28.m128i_i64[1] = v36;
            v32 = v28;
            v13 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v32, 0, &v31);
            v16 = v13;
            if ( v13 >= 0 )
            {
              v33 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
              appended = Microsoft::Diagnostics::Utils::String::AppendPath(pszPathOut, &v33, v14, v15);
              v18 = appended;
              if ( appended >= 0 )
              {
                *(_QWORD *)v24 = 0LL;
                v19 = pszPathOut;
                if ( v37 >= 8 )
                  v19 = (PWSTR *)pszPathOut[0];
                *(_QWORD *)&v29 = v19;
                *((_QWORD *)&v29 + 1) = v36;
                v34 = v29;
                *(_QWORD *)v27 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v30);
                LOBYTE(v20) = 2;
                v21 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                        v11,
                        v20,
                        (unsigned int)&GUID_NULL,
                        (unsigned int)&GUID_NULL,
                        (__int64)v27,
                        (__int64)&v34,
                        0LL,
                        (__int64)v24);
                v22 = v21;
                if ( v21 >= 0 )
                {
                  v25 = 0;
                  lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                  std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                  std::wstring::_Tidy_deallocate((__int64)v38);
                  wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v23);
                  return 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    107LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)v21);
                  v25 = 0;
                  lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                  std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                  std::wstring::_Tidy_deallocate((__int64)v38);
                  wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v23);
                  return v22;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  99LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)appended);
                v25 = 0;
                lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                std::wstring::_Tidy_deallocate((__int64)v38);
                wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v23);
                return v18;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                98LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)v13);
              v25 = 0;
              lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
              std::wstring::_Tidy_deallocate((__int64)pszPathOut);
              std::wstring::_Tidy_deallocate((__int64)v38);
              wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v23);
              return v16;
            }
          }
          else
          {
            v10 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x5C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)0x15);
            v25 = 0;
            lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
            std::wstring::_Tidy_deallocate((__int64)pszPathOut);
            std::wstring::_Tidy_deallocate((__int64)v38);
            wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v23);
            return v10;
          }
        }
        else
        {
          if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (int)&CallbackContext,
              (int)&unk_180326A90);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            69LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::wstring::_Tidy_deallocate((__int64)pszPathOut);
          std::wstring::_Tidy_deallocate((__int64)v38);
          wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v23);
          return 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          54LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((__int64)pszPathOut);
        std::wstring::_Tidy_deallocate((__int64)v38);
        wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v23);
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)v38);
      wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v23);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      35LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
