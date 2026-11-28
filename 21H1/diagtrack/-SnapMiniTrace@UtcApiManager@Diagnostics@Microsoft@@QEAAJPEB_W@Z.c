/*
 * XREFs of ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801D0200
 * Callers:
 *     UtcAdminApi_SnapMiniTrace @ 0x1802386D0 (UtcAdminApi_SnapMiniTrace.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800B8720 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800F38B0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1801058D0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18018C1B8 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ??1?$lambda_call@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@details@wil@@QEAA@XZ @ 0x1801BEB7C (--1-$lambda_call@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_1110b10551081e997a036d8af1fe1e1e_::operator() @ 0x1801BF25C (_lambda_1110b10551081e997a036d8af1fe1e1e_--operator().c)
 *     ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x1801CC840 (-ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801D07C4 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18021538C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2)
{
  void *v4; // rdx
  WCHAR *v5; // rcx
  const WCHAR *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  PWSTR *v9; // rax
  unsigned int v10; // ebx
  int v11; // edi
  PWSTR *v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  int appended; // eax
  unsigned int v16; // ebx
  PWSTR *v17; // rax
  int v18; // edx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // [rsp+40h] [rbp-F8h] BYREF
  _DWORD v22[5]; // [rsp+44h] [rbp-F4h] BYREF
  char v23; // [rsp+58h] [rbp-E0h]
  unsigned int v24[2]; // [rsp+60h] [rbp-D8h] BYREF
  int v25[2]; // [rsp+68h] [rbp-D0h] BYREF
  __m128i v26; // [rsp+70h] [rbp-C8h]
  __int128 v27; // [rsp+80h] [rbp-B8h]
  _QWORD v28[2]; // [rsp+90h] [rbp-A8h] BYREF
  __m128i v29; // [rsp+A0h] [rbp-98h] BYREF
  __m128i v30; // [rsp+B0h] [rbp-88h] BYREF
  __m128i v31; // [rsp+C0h] [rbp-78h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-68h] BYREF
  PWSTR pszPathOut[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v35; // [rsp+F8h] [rbp-40h]
  char *v36[4]; // [rsp+100h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  if ( a2 )
  {
    Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(this, (__int64)&v21);
    std::wstring::wstring(v36, a2);
    if ( std::wstring::find((char *)v36, 47, 0LL) == -1 )
    {
      std::wstring::wstring((__int64)pszPathOut, (unsigned __int64)v36[2], 0);
      v5 = (WCHAR *)pszPathOut;
      if ( v35 >= 8 )
        v5 = pszPathOut[0];
      if ( PathCchCanonicalizeEx(v5, v34 + 1, (PCWSTR)a2, 1u) >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPathOut, 1);
        v6 = (const WCHAR *)pszPathOut;
        if ( v35 >= 8 )
          v6 = pszPathOut[0];
        if ( GetFileAttributesW(v6) == -1 )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
          {
            v9 = pszPathOut;
            if ( v35 >= 8 )
              v9 = (PWSTR *)pszPathOut[0];
            *(_QWORD *)v24 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (int)&CallbackContext,
              (int)&dword_180325285,
              v7,
              v8,
              (const wchar_t **)v24);
          }
          *(_QWORD *)&v22[3] = pszPathOut;
          v23 = 1;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380830 + 1, 0LL, 0LL) )
          {
            v11 = *((_DWORD *)&xmmword_180380830 + 2);
            v28[0] = *((_QWORD *)*(&xmmword_180380830 + 1) + 4);
            v28[1] = (char *)*(&xmmword_180380830 + 1) + 272;
            v29 = *(__m128i *)&off_1802D8DB0;
            v12 = pszPathOut;
            if ( v35 >= 8 )
              v12 = (PWSTR *)pszPathOut[0];
            v26.m128i_i64[0] = (__int64)v12;
            v26.m128i_i64[1] = v34;
            v30 = v26;
            v13 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v30, 0, &v29);
            v14 = v13;
            if ( v13 >= 0 )
            {
              v31 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
              appended = Microsoft::Diagnostics::Utils::String::AppendPath(pszPathOut, &v31);
              v16 = appended;
              if ( appended >= 0 )
              {
                *(_QWORD *)v22 = 0LL;
                v17 = pszPathOut;
                if ( v35 >= 8 )
                  v17 = (PWSTR *)pszPathOut[0];
                *(_QWORD *)&v27 = v17;
                *((_QWORD *)&v27 + 1) = v34;
                v32 = v27;
                *(_QWORD *)v25 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v28);
                LOBYTE(v18) = 2;
                v19 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                        v11,
                        v18,
                        (unsigned int)&GUID_NULL,
                        (unsigned int)&GUID_NULL,
                        (__int64)v25,
                        (__int64)&v32,
                        0LL,
                        (__int64)v22);
                v20 = v19;
                if ( v19 >= 0 )
                {
                  v23 = 0;
                  lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                  std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                  std::wstring::_Tidy_deallocate((__int64)v36);
                  wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v21);
                  return 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x6B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)v19);
                  v23 = 0;
                  lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                  std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                  std::wstring::_Tidy_deallocate((__int64)v36);
                  wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v21);
                  return v20;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x63,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)appended);
                v23 = 0;
                lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                std::wstring::_Tidy_deallocate((__int64)v36);
                wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v21);
                return v16;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x62,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)v13);
              v23 = 0;
              lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
              std::wstring::_Tidy_deallocate((__int64)pszPathOut);
              std::wstring::_Tidy_deallocate((__int64)v36);
              wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v21);
              return v14;
            }
          }
          else
          {
            v10 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x5C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)0x15);
            v23 = 0;
            lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
            std::wstring::_Tidy_deallocate((__int64)pszPathOut);
            std::wstring::_Tidy_deallocate((__int64)v36);
            wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v21);
            return v10;
          }
        }
        else
        {
          if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (int)&CallbackContext,
              (int)&unk_1803252C1);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::wstring::_Tidy_deallocate((__int64)pszPathOut);
          std::wstring::_Tidy_deallocate((__int64)v36);
          wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v21);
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
        std::wstring::_Tidy_deallocate((__int64)v36);
        wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v21);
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
      std::wstring::_Tidy_deallocate((__int64)v36);
      wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v21);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
