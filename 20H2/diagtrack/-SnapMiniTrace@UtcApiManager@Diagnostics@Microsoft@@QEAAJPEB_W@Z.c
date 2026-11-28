/*
 * XREFs of ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801CDF9C
 * Callers:
 *     UtcAdminApi_SnapMiniTrace @ 0x1802384B0 (UtcAdminApi_SnapMiniTrace.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800957E0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800EEAF0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18017D4F8 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ??1?$lambda_call@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@details@wil@@QEAA@XZ @ 0x1801BC994 (--1-$lambda_call@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_1110b10551081e997a036d8af1fe1e1e_::operator() @ 0x1801BD074 (_lambda_1110b10551081e997a036d8af1fe1e1e_--operator().c)
 *     ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x1801CA5D4 (-ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801CE560 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180213F4C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  void *v6; // rdx
  WCHAR *v7; // rcx
  const WCHAR *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  PWSTR *v11; // rax
  unsigned int v12; // ebx
  int v13; // edi
  PWSTR *v14; // rax
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // ebx
  int appended; // eax
  unsigned int v20; // ebx
  PWSTR *v21; // rax
  int v22; // edx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // [rsp+40h] [rbp-F8h] BYREF
  _DWORD v26[5]; // [rsp+44h] [rbp-F4h] BYREF
  char v27; // [rsp+58h] [rbp-E0h]
  unsigned int v28[2]; // [rsp+60h] [rbp-D8h] BYREF
  int v29[2]; // [rsp+68h] [rbp-D0h] BYREF
  __m128i v30; // [rsp+70h] [rbp-C8h]
  __int128 v31; // [rsp+80h] [rbp-B8h]
  _QWORD v32[2]; // [rsp+90h] [rbp-A8h] BYREF
  __m128i v33; // [rsp+A0h] [rbp-98h] BYREF
  __m128i v34; // [rsp+B0h] [rbp-88h] BYREF
  __m128i v35; // [rsp+C0h] [rbp-78h] BYREF
  __int128 v36; // [rsp+D0h] [rbp-68h] BYREF
  PWSTR pszPathOut[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v38; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v39; // [rsp+F8h] [rbp-40h]
  char *v40[4]; // [rsp+100h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  if ( a2 )
  {
    Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(this, (__int64)&v25);
    std::wstring::wstring(v40, a2, v4, v5);
    if ( std::wstring::find((char *)v40, 47, 0LL) == -1 )
    {
      std::wstring::wstring(pszPathOut, (unsigned __int64)v40[2], 0);
      v7 = (WCHAR *)pszPathOut;
      if ( v39 >= 8 )
        v7 = pszPathOut[0];
      if ( PathCchCanonicalizeEx(v7, v38 + 1, (PCWSTR)a2, 1u) >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPathOut, 1);
        v8 = (const WCHAR *)pszPathOut;
        if ( v39 >= 8 )
          v8 = pszPathOut[0];
        if ( GetFileAttributesW(v8) == -1 )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
          {
            v11 = pszPathOut;
            if ( v39 >= 8 )
              v11 = (PWSTR *)pszPathOut[0];
            *(_QWORD *)v28 = v11;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (int)&CallbackContext,
              (int)&dword_1803293C5,
              v9,
              v10,
              (const wchar_t **)v28);
          }
          *(_QWORD *)&v26[3] = pszPathOut;
          v27 = 1;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A10 + 1, 0LL, 0LL) )
          {
            v13 = *((_DWORD *)&xmmword_180385A10 + 2);
            v32[0] = *((_QWORD *)*(&xmmword_180385A10 + 1) + 4);
            v32[1] = (char *)*(&xmmword_180385A10 + 1) + 272;
            v33 = *(__m128i *)&off_1802DC0A8;
            v14 = pszPathOut;
            if ( v39 >= 8 )
              v14 = (PWSTR *)pszPathOut[0];
            v30.m128i_i64[0] = (__int64)v14;
            v30.m128i_i64[1] = v38;
            v34 = v30;
            v15 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v34, 0, &v33);
            v18 = v15;
            if ( v15 >= 0 )
            {
              v35 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
              appended = Microsoft::Diagnostics::Utils::String::AppendPath(pszPathOut, &v35, v16, v17);
              v20 = appended;
              if ( appended >= 0 )
              {
                *(_QWORD *)v26 = 0LL;
                v21 = pszPathOut;
                if ( v39 >= 8 )
                  v21 = (PWSTR *)pszPathOut[0];
                *(_QWORD *)&v31 = v21;
                *((_QWORD *)&v31 + 1) = v38;
                v36 = v31;
                *(_QWORD *)v29 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v32);
                LOBYTE(v22) = 2;
                v23 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                        v13,
                        v22,
                        (unsigned int)&GUID_NULL,
                        (unsigned int)&GUID_NULL,
                        (__int64)v29,
                        (__int64)&v36,
                        0LL,
                        (__int64)v26);
                v24 = v23;
                if ( v23 >= 0 )
                {
                  v27 = 0;
                  lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                  std::wstring::_Tidy_deallocate((char **)pszPathOut);
                  std::wstring::_Tidy_deallocate(v40);
                  wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v25);
                  return 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x6B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)v23);
                  v27 = 0;
                  lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                  std::wstring::_Tidy_deallocate((char **)pszPathOut);
                  std::wstring::_Tidy_deallocate(v40);
                  wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v25);
                  return v24;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x63,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)appended);
                v27 = 0;
                lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
                std::wstring::_Tidy_deallocate((char **)pszPathOut);
                std::wstring::_Tidy_deallocate(v40);
                wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v25);
                return v20;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x62,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)v15);
              v27 = 0;
              lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
              std::wstring::_Tidy_deallocate((char **)pszPathOut);
              std::wstring::_Tidy_deallocate(v40);
              wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v25);
              return v18;
            }
          }
          else
          {
            v12 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x5C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)0x15);
            v27 = 0;
            lambda_1110b10551081e997a036d8af1fe1e1e_::operator()();
            std::wstring::_Tidy_deallocate((char **)pszPathOut);
            std::wstring::_Tidy_deallocate(v40);
            wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v25);
            return v12;
          }
        }
        else
        {
          if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (int)&CallbackContext,
              (int)&unk_180329401);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::wstring::_Tidy_deallocate((char **)pszPathOut);
          std::wstring::_Tidy_deallocate(v40);
          wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v25);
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
        std::wstring::_Tidy_deallocate((char **)pszPathOut);
        std::wstring::_Tidy_deallocate(v40);
        wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v25);
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate(v40);
      wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v25);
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
