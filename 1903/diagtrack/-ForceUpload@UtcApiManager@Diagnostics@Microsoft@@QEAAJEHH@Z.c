/*
 * XREFs of ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800D4DBC
 * Callers:
 *     UtcApi_ForceUpload @ 0x1801DA4C0 (UtcApi_ForceUpload.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004AD58 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CB9C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CCF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_6c94ecdd88c68f6a617fbc70c1b7c169_::operator() @ 0x1800CC6F8 (_lambda_6c94ecdd88c68f6a617fbc70c1b7c169_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800DDDCC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        char a2,
        int a3,
        int a4)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  _FILETIME v11; // rbx
  const GUID *v12; // r8
  __int64 v13; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C8h] BYREF
  _FILETIME v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v19; // [rsp+60h] [rbp-A8h] BYREF
  char v20; // [rsp+68h] [rbp-A0h]
  __int128 v21; // [rsp+70h] [rbp-98h]
  __int64 v22; // [rsp+80h] [rbp-88h]
  __int64 v23; // [rsp+88h] [rbp-80h]
  __int128 v24; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v25[32]; // [rsp+A8h] [rbp-60h] BYREF
  char *v26; // [rsp+C8h] [rbp-40h]
  __int64 v27; // [rsp+D0h] [rbp-38h]
  int *v28; // [rsp+D8h] [rbp-30h]
  __int64 v29; // [rsp+E0h] [rbp-28h]
  int *v30; // [rsp+E8h] [rbp-20h]
  __int64 v31; // [rsp+F0h] [rbp-18h]
  _BYTE v32[32]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v33; // [rsp+118h] [rbp+10h]
  __int64 v34; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]
  char v36; // [rsp+160h] [rbp+58h] BYREF
  int v37; // [rsp+168h] [rbp+60h] BYREF
  int v38; // [rsp+170h] [rbp+68h] BYREF

  v38 = a4;
  v37 = a3;
  v36 = a2;
  v23 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v26 = &v36;
    v27 = 1LL;
    v28 = &v37;
    v29 = 4LL;
    v30 = &v38;
    v31 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D7E9A, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)v25);
  }
  v17 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v19,
    (__int64)this + 8,
    &v17);
  if ( !v20 )
  {
    v7 = -2017128405;
    v8 = 1968LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    goto LABEL_26;
  }
  if ( (v36 & 7) == 0 )
  {
    v7 = -2147024809;
    v8 = 1975LL;
    goto LABEL_8;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812B0, 0LL, 0LL) )
  {
    v9 = 21LL;
    v10 = 1981LL;
LABEL_21:
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v10,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)v9);
    goto LABEL_26;
  }
  if ( !v37 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0, 0LL, 0LL) )
    {
      v9 = 21LL;
      v10 = 1989LL;
      goto LABEL_21;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803812E0) )
    {
      v9 = 1222LL;
      v10 = 1995LL;
      goto LABEL_21;
    }
  }
  if ( !v38 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0, 0LL, 0LL) )
    {
      v9 = 21LL;
      v10 = 2004LL;
      goto LABEL_21;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_1803812E0) )
    {
      v9 = 639LL;
      v10 = 2010LL;
      goto LABEL_21;
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v11 = SystemTimeAsFileTime;
  *((_QWORD *)&v21 + 1) = &pwsz;
  v22 = 0LL;
  v24 = (unsigned __int64)&pwsz;
  Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
    (__int64)xmmword_1803812B0,
    v36 & 1,
    (v36 & 2) != 0,
    (v36 & 4) != 0,
    &v24);
  GetSystemTimeAsFileTime(&v16);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v18 = v13 - *(_QWORD *)&v11;
    v33 = &v18;
    v34 = 8LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1802D788E,
      v12,
      (LPCGUID)(v13 - *(_QWORD *)&v11),
      3u,
      (EVENT_DATA_DESCRIPTOR *)v32);
  }
  v7 = 0;
LABEL_26:
  if ( v20 )
    std::recursive_timed_mutex::unlock(v19);
  lambda_6c94ecdd88c68f6a617fbc70c1b7c169_::operator()();
  return v7;
}
