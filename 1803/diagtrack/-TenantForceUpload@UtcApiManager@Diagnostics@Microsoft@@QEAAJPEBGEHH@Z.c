/*
 * XREFs of ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800C1DE8
 * Callers:
 *     UtcTenantApi_ForceUpload @ 0x18017EBE0 (UtcTenantApi_ForceUpload.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x18005AC50 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800872F8 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___::_ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___ @ 0x1800B705C (wil--details--ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___--_ScopeExitFn__lambda_3511.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800B71C0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B7EE8 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x18017F7AC (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::TenantForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        const WCHAR *a2,
        char a3,
        int a4,
        int a5)
{
  unsigned int v7; // ebx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // rdx
  _FILETIME v15; // rbx
  const GUID *v16; // r8
  const GUID *v17; // r9
  _BYTE v19[8]; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-C8h] BYREF
  _FILETIME v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v29[16]; // [rsp+B0h] [rbp-50h] BYREF
  char *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  int *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  int *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  _BYTE v36[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]
  char v40; // [rsp+180h] [rbp+80h] BYREF
  int v41; // [rsp+188h] [rbp+88h] BYREF

  v41 = a4;
  v40 = a3;
  v27 = -2LL;
  if ( a2 )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, a2);
      v30 = &v40;
      v31 = 1LL;
      v32 = &v41;
      v33 = 4LL;
      v34 = &a5;
      v35 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022ECEA, v8, v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v19[1] = 1;
    v22 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v26,
      (__int64)this,
      &v22);
    if ( !v26[8] )
    {
      v7 = -2017128405;
      v10 = 2707LL;
LABEL_14:
      v12 = v7;
      goto LABEL_15;
    }
    if ( !(unsigned int)_o__wcsicmp(a2, L"P-WDATP") )
    {
      v11 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(this);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = (unsigned int)v11;
        v10 = 2713LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)v12);
LABEL_39:
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v26);
        wil::details::ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___::_ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___((__int64)v19);
        return v7;
      }
    }
    if ( (v40 & 7) == 0 )
    {
      v7 = -2147024809;
      v10 = 2719LL;
      goto LABEL_14;
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6858, 0LL, 0LL) )
    {
      v13 = 21LL;
      v14 = 2725LL;
LABEL_28:
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             v14,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v13);
      goto LABEL_39;
    }
    if ( !v41 )
    {
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
      {
        v13 = 21LL;
        v14 = 2733LL;
        goto LABEL_28;
      }
      if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                             + 1)) )
      {
        v13 = 1222LL;
        v14 = 2739LL;
        goto LABEL_28;
      }
    }
    if ( !a5 )
    {
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
      {
        v13 = 21LL;
        v14 = 2748LL;
        goto LABEL_28;
      }
      if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                        + 1)) )
      {
        v13 = 639LL;
        v14 = 2754LL;
        goto LABEL_28;
      }
    }
    v23 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v25,
      (__int64)this + 160,
      &v23);
    if ( v25[8] )
    {
      if ( Microsoft::Diagnostics::TenantManager::IsTenantEnabled(xmmword_1802D68B8, (const unsigned __int16 *)a2) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v15 = SystemTimeAsFileTime;
        Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
          xmmword_1802D6858,
          v40 & 1,
          (v40 & 2) != 0,
          (v40 & 4) != 0,
          (const unsigned __int16 *)a2);
        GetSystemTimeAsFileTime(&v21);
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x2000) != 0
          && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
        {
          v24 = *(_QWORD *)&v21 - *(_QWORD *)&v15;
          v37 = &v24;
          v38 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EC77, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)v36);
        }
        v7 = 0;
      }
      else
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               2767LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x490);
      }
    }
    else
    {
      v7 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
    goto LABEL_39;
  }
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA79,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v7;
}
