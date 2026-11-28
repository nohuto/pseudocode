/*
 * XREFs of _lambda_107284fc3e939fda2ae8f174224edbf1_::operator() @ 0x1801428C0
 * Callers:
 *     ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z @ 0x1801427F8 (-RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x180007A7C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180030D98 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800B2A38 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18012F4D4 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18015A328 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x180234F94 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z @ 0x180235124 (-CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_107284fc3e939fda2ae8f174224edbf1_::operator()(_QWORD **a1)
{
  const char *v2; // r9
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rax
  int v7; // eax
  Microsoft::Diagnostics::ApiServer *v8; // rcx
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // r9d
  unsigned int v15; // r8d
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  _BYTE v19[16]; // [rsp+40h] [rbp-48h] BYREF
  __m128i v20; // [rsp+50h] [rbp-38h] BYREF
  __m128i v21[2]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF
  char v24; // [rsp+98h] [rbp+10h] BYREF
  const wchar_t *v25; // [rsp+A0h] [rbp+18h] BYREF

  v23 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v19,
      (std::_Mutex_base *)(*a1 + 21));
    if ( !v19[8] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3351LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v19);
      return 2277838891LL;
    }
    v4 = *a1[1];
    if ( v4 && (unsigned int)(*(_DWORD *)a1[2] - 1) <= 0x63FFFFF )
    {
      v21[0] = *(__m128i *)&off_1802D9CA8;
      v20.m128i_i64[0] = v4;
      v5 = -1LL;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)(v4 + 2 * v6) );
      v20.m128i_i64[1] = v6;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v20.m128i_i64, v21[0].m128i_i64) )
        goto LABEL_19;
      v7 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin((PSID *)*a1);
      v9 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3362LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v7);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v19);
        return v9;
      }
      LOBYTE(v23) = 0;
      v10 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerPpl(v8, (void *const)*a1[3], (bool *)&v23);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3369LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v10);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v19);
        return v11;
      }
      if ( !Microsoft::Diagnostics::Utils::Os::IsProcessPpl() || (_BYTE)v23 )
      {
LABEL_19:
        v14 = *(_DWORD *)a1[4];
        v15 = *(_DWORD *)a1[2];
        v16 = *a1[1];
        v20.m128i_i64[0] = v16;
        do
          ++v5;
        while ( *(_WORD *)(v16 + 2 * v5) );
        v20.m128i_i64[1] = v5;
        v21[0] = v20;
        v17 = Microsoft::Diagnostics::TenantManager::RegisterTenant((_QWORD *)xmmword_180382A40, v21, v15, v14);
        v18 = v17;
        if ( v17 >= 0 )
        {
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v19);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3388LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v17);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v19);
          result = v18;
        }
      }
      else
      {
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
        {
          LOBYTE(v23) = v12;
          v24 = 0;
          v25 = (const wchar_t *)*a1[1];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
            (__int64)v25,
            byte_1803258D0,
            v12,
            v13,
            &v25,
            (__int64)&v24,
            (__int64)&v23);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3384LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070005LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v19);
        result = 2147942405LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3356LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v19);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD3F,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v2);
  }
  return result;
}
