/*
 * XREFs of ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1800DC3E8
 * Callers:
 *     UtcTenantApi_ForceUpload @ 0x1801DCCF0 (UtcTenantApi_ForceUpload.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004AD58 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CB9C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CCF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_60ba75266b07a83c41e08948afd97cde_::operator() @ 0x1800CC690 (_lambda_60ba75266b07a83c41e08948afd97cde_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800DDDCC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1801D8524 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DDF84 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::TenantForceUpload(
        PSID *this,
        const wchar_t *a2,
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
  char v17; // r14
  __int64 v18; // rax
  _FILETIME v19; // rbx
  const GUID *v20; // r8
  __int64 v21; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-C8h] BYREF
  _FILETIME v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  _Mtx_t v28; // [rsp+60h] [rbp-A0h] BYREF
  char v29; // [rsp+68h] [rbp-98h]
  __int128 v30; // [rsp+70h] [rbp-90h]
  __int128 v31; // [rsp+80h] [rbp-80h]
  __int128 v32; // [rsp+90h] [rbp-70h]
  _Mtx_t v33; // [rsp+A0h] [rbp-60h] BYREF
  char v34; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  __int128 v36; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v38; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v39; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE pData[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v41[16]; // [rsp+120h] [rbp+20h] BYREF
  char *v42; // [rsp+130h] [rbp+30h]
  __int64 v43; // [rsp+138h] [rbp+38h]
  int *v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  int *v46; // [rsp+150h] [rbp+50h]
  __int64 v47; // [rsp+158h] [rbp+58h]
  _BYTE v48[32]; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v49; // [rsp+180h] [rbp+80h]
  __int64 v50; // [rsp+188h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]
  char v52; // [rsp+1F0h] [rbp+F0h] BYREF
  int v53; // [rsp+1F8h] [rbp+F8h] BYREF

  v53 = a4;
  v52 = a3;
  v35 = -2LL;
  if ( !a2 )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC8A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return v7;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, (LPCWSTR)a2);
    v42 = &v52;
    v43 = 1LL;
    v44 = &v53;
    v45 = 4LL;
    v46 = &a5;
    v47 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D78D2, v8, v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v25 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v28,
    (__int64)(this + 1),
    &v25);
  if ( !v29 )
  {
    v7 = -2017128405;
    v10 = 3236LL;
LABEL_15:
    v14 = v7;
    goto LABEL_16;
  }
  v36 = *(_OWORD *)&off_180292BE8;
  *(_QWORD *)&v30 = a2;
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  *((_QWORD *)&v30 + 1) = v12;
  v37 = v30;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v37, (__int64)&v36)
    || (v13 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(this), v7 = v13, v13 >= 0) )
  {
    if ( (v52 & 7) == 0 )
    {
      v7 = -2147024809;
      v10 = 3248LL;
      goto LABEL_15;
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812B0, 0LL, 0LL) )
    {
      v15 = 21LL;
      v16 = 3254LL;
LABEL_29:
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             v16,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v15);
      goto LABEL_44;
    }
    if ( !v53 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0, 0LL, 0LL) )
      {
        v15 = 21LL;
        v16 = 3262LL;
        goto LABEL_29;
      }
      if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803812E0) )
      {
        v15 = 1222LL;
        v16 = 3268LL;
        goto LABEL_29;
      }
    }
    if ( !a5 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0, 0LL, 0LL) )
      {
        v15 = 21LL;
        v16 = 3277LL;
        goto LABEL_29;
      }
      if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_1803812E0) )
      {
        v15 = 639LL;
        v16 = 3283LL;
        goto LABEL_29;
      }
    }
    v26 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)&v33,
      (__int64)(this + 21),
      &v26);
    v17 = v34;
    if ( v34 )
    {
      *(_QWORD *)&v31 = a2;
      v18 = -1LL;
      do
        ++v18;
      while ( a2[v18] );
      *((_QWORD *)&v31 + 1) = v18;
      v38 = v31;
      if ( (unsigned __int8)Microsoft::Diagnostics::TenantManager::IsTenantEnabled(*(&xmmword_180381300 + 1), &v38) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v19 = SystemTimeAsFileTime;
        *(_QWORD *)&v32 = a2;
        do
          ++v11;
        while ( a2[v11] );
        *((_QWORD *)&v32 + 1) = v11;
        v39 = v32;
        Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
          (__int64)xmmword_1803812B0,
          v52 & 1,
          (v52 & 2) != 0,
          (v52 & 4) != 0,
          &v39);
        GetSystemTimeAsFileTime(&v24);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        {
          v27 = v21 - *(_QWORD *)&v19;
          v49 = &v27;
          v50 = 8LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1802D788E,
            v20,
            (LPCGUID)(v21 - *(_QWORD *)&v19),
            3u,
            (EVENT_DATA_DESCRIPTOR *)v48);
        }
        v7 = 0;
      }
      else
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               3296LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x490);
      }
    }
    else
    {
      v7 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCDA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    if ( v17 )
      std::recursive_timed_mutex::unlock(v33);
    goto LABEL_44;
  }
  v14 = (unsigned int)v13;
  v10 = 3242LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v14);
LABEL_44:
  if ( v29 )
    std::recursive_timed_mutex::unlock(v28);
  lambda_60ba75266b07a83c41e08948afd97cde_::operator()();
  return v7;
}
