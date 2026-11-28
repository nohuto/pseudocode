/*
 * XREFs of ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1800E94A8
 * Callers:
 *     UtcTenantApi_ForceUpload @ 0x1801D3DB0 (UtcTenantApi_ForceUpload.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CE50 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FEA0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___::_ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___ @ 0x1800DBEF4 (wil--details--ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___--_ScopeExitFn__lambda_4831.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800DC090 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DCF80 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D4D58 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::TenantForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        LPCWSTR pwsz,
        char a3,
        int a4,
        int a5)
{
  unsigned int v7; // ebx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rax
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rax
  _FILETIME v18; // rbx
  const GUID *v19; // r8
  __int64 v20; // r9
  _BYTE v22[8]; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-C8h] BYREF
  _FILETIME v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+60h] [rbp-A0h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  __int128 v30; // [rsp+80h] [rbp-80h]
  _BYTE v31[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-50h]
  __int128 v34; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v36; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v37; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE pData[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v39[16]; // [rsp+120h] [rbp+20h] BYREF
  char *v40; // [rsp+130h] [rbp+30h]
  __int64 v41; // [rsp+138h] [rbp+38h]
  int *v42; // [rsp+140h] [rbp+40h]
  __int64 v43; // [rsp+148h] [rbp+48h]
  int *v44; // [rsp+150h] [rbp+50h]
  __int64 v45; // [rsp+158h] [rbp+58h]
  _BYTE v46[32]; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v47; // [rsp+180h] [rbp+80h]
  __int64 v48; // [rsp+188h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]
  char v50; // [rsp+1F0h] [rbp+F0h] BYREF
  int v51; // [rsp+1F8h] [rbp+F8h] BYREF

  v51 = a4;
  v50 = a3;
  v33 = -2LL;
  if ( pwsz )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, pwsz);
      v40 = &v50;
      v41 = 1LL;
      v42 = &v51;
      v43 = 4LL;
      v44 = &a5;
      v45 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B0153, v8, v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v22[1] = 1;
    v25 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v32,
      (__int64)this,
      &v25);
    if ( !v32[8] )
    {
      v7 = -2017128405;
      v10 = 2817LL;
LABEL_15:
      v14 = v7;
      goto LABEL_16;
    }
    v34 = *(_OWORD *)&off_180267740;
    *(_QWORD *)&v28 = pwsz;
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( pwsz[v12] );
    *((_QWORD *)&v28 + 1) = v12;
    v35 = v28;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, &v34) )
    {
      v13 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(this);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = (unsigned int)v13;
        v10 = 2823LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)v14);
LABEL_43:
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v32);
        wil::details::ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___::_ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___((__int64)v22);
        return v7;
      }
    }
    if ( (v50 & 7) == 0 )
    {
      v7 = -2147024809;
      v10 = 2829LL;
      goto LABEL_15;
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FC0, 0LL, 0LL) )
    {
      v15 = 21LL;
      v16 = 2835LL;
LABEL_29:
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             v16,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v15);
      goto LABEL_43;
    }
    if ( !v51 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0, 0LL, 0LL) )
      {
        v15 = 21LL;
        v16 = 2843LL;
        goto LABEL_29;
      }
      if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_180344FF0) )
      {
        v15 = 1222LL;
        v16 = 2849LL;
        goto LABEL_29;
      }
    }
    if ( !a5 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0, 0LL, 0LL) )
      {
        v15 = 21LL;
        v16 = 2858LL;
        goto LABEL_29;
      }
      if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_180344FF0) )
      {
        v15 = 639LL;
        v16 = 2864LL;
        goto LABEL_29;
      }
    }
    v26 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v31,
      (__int64)this + 160,
      &v26);
    if ( v31[8] )
    {
      *(_QWORD *)&v29 = pwsz;
      v17 = -1LL;
      do
        ++v17;
      while ( pwsz[v17] );
      *((_QWORD *)&v29 + 1) = v17;
      v36 = v29;
      if ( (unsigned __int8)Microsoft::Diagnostics::TenantManager::IsTenantEnabled(*(&xmmword_180345010 + 1), &v36) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v18 = SystemTimeAsFileTime;
        *(_QWORD *)&v30 = pwsz;
        do
          ++v11;
        while ( pwsz[v11] );
        *((_QWORD *)&v30 + 1) = v11;
        v37 = v30;
        Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
          (__int64)xmmword_180344FC0,
          v50 & 1,
          (v50 & 2) != 0,
          (v50 & 4) != 0,
          &v37);
        GetSystemTimeAsFileTime(&v24);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        {
          v27 = v20 - *(_QWORD *)&v18;
          v47 = &v27;
          v48 = 8LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1802B010F,
            v19,
            (LPCGUID)(v20 - *(_QWORD *)&v18),
            3u,
            (EVENT_DATA_DESCRIPTOR *)v46);
        }
        v7 = 0;
      }
      else
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               2877LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x490);
      }
    }
    else
    {
      v7 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB37,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
    goto LABEL_43;
  }
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAE7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v7;
}
