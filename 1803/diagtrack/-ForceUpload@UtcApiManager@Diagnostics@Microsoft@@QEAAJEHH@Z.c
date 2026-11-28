/*
 * XREFs of ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800BBF98
 * Callers:
 *     UtcApi_ForceUpload @ 0x18017D490 (UtcApi_ForceUpload.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x18005AC50 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800872F8 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_6ed8c218fdb5f8b8682cfde8ad09d102_::operator() @ 0x1800B78C8 (_lambda_6ed8c218fdb5f8b8682cfde8ad09d102_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        char a2,
        const GUID *a3,
        const GUID *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // r9
  __int64 v12; // rdx
  _FILETIME v13; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C8h] BYREF
  _FILETIME v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v19; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h]
  __int64 v21; // [rsp+70h] [rbp-98h]
  _BYTE v22[32]; // [rsp+78h] [rbp-90h] BYREF
  char *v23; // [rsp+98h] [rbp-70h]
  __int64 v24; // [rsp+A0h] [rbp-68h]
  int *v25; // [rsp+A8h] [rbp-60h]
  __int64 v26; // [rsp+B0h] [rbp-58h]
  int *v27; // [rsp+B8h] [rbp-50h]
  __int64 v28; // [rsp+C0h] [rbp-48h]
  _BYTE v29[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v30; // [rsp+E8h] [rbp-20h]
  __int64 v31; // [rsp+F0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]
  char v33; // [rsp+140h] [rbp+38h] BYREF
  int v34; // [rsp+148h] [rbp+40h] BYREF
  int v35; // [rsp+150h] [rbp+48h] BYREF

  v35 = (int)a4;
  v34 = (int)a3;
  v33 = a2;
  v21 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
  {
    v23 = &v33;
    v24 = 1LL;
    v25 = &v34;
    v26 = 4LL;
    v27 = &v35;
    v28 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F2B2, a3, a4, 5u, (EVENT_DATA_DESCRIPTOR *)v22);
  }
  v17 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v19,
    (__int64)this,
    &v17);
  if ( !(_BYTE)v20 )
  {
    v5 = -2017128405;
    v6 = 1484LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v5);
    goto LABEL_28;
  }
  if ( (v33 & 7) == 0 )
  {
    v5 = -2147024809;
    v6 = 1491LL;
    goto LABEL_9;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6858, 0LL, 0LL) )
  {
    v11 = 21LL;
    v12 = 1497LL;
LABEL_22:
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v12,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)v11);
    goto LABEL_28;
  }
  if ( !v34 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
    {
      v11 = 21LL;
      v12 = 1505LL;
      goto LABEL_22;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                           + 1)) )
    {
      v11 = 1222LL;
      v12 = 1511LL;
      goto LABEL_22;
    }
  }
  if ( !v35 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
    {
      v11 = 21LL;
      v12 = 1520LL;
      goto LABEL_22;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                      + 1)) )
    {
      v11 = 639LL;
      v12 = 1526LL;
      goto LABEL_22;
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v13 = SystemTimeAsFileTime;
  Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
    xmmword_1802D6858,
    v33 & 1,
    (v33 & 2) != 0,
    (v33 & 4) != 0,
    (const unsigned __int16 *)&pwsz);
  GetSystemTimeAsFileTime(&v16);
  v7 = (__int64)v16;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
  {
    v18 = *(_QWORD *)&v16 - *(_QWORD *)&v13;
    v30 = &v18;
    v31 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EC77, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)v29);
  }
  v5 = 0;
LABEL_28:
  if ( (_BYTE)v20 )
    std::recursive_timed_mutex::unlock(v19);
  lambda_6ed8c218fdb5f8b8682cfde8ad09d102_::operator()(v8, v7, v9, v10);
  return v5;
}
