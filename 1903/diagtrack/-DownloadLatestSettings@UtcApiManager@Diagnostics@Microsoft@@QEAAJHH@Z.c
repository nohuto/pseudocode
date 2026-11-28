/*
 * XREFs of ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800CD380
 * Callers:
 *     UtcApi_DownloadLatestSettings @ 0x1801D9810 (UtcApi_DownloadLatestSettings.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CB9C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CCF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800CDBD0 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800D8F84 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1800DCA6C (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800DDDCC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettings(wil::details **this, int a2, int a3)
{
  void *v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *cData; // r9
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-69h] BYREF
  _Mtx_t v16; // [rsp+38h] [rbp-61h] BYREF
  char v17; // [rsp+40h] [rbp-59h]
  __int64 v18; // [rsp+48h] [rbp-51h]
  _QWORD v19[8]; // [rsp+50h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-9h] BYREF
  int *v21; // [rsp+B0h] [rbp+17h]
  const GUID *v22; // [rsp+B8h] [rbp+1Fh]
  int *v23; // [rsp+C0h] [rbp+27h]
  const GUID *v24; // [rsp+C8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  int v26; // [rsp+108h] [rbp+6Fh] BYREF
  int v27; // [rsp+110h] [rbp+77h] BYREF

  v27 = a3;
  v26 = a2;
  v18 = -2LL;
  v15 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v16,
    (__int64)(this + 1),
    &v15);
  if ( !v17 )
  {
    v5 = -2017128405;
    v6 = 2277838891LL;
    v7 = 2212LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v6);
    goto LABEL_22;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v21 = &v26;
    v22 = cData;
    v23 = &v27;
    v24 = cData;
    TlgWrite(v8, &unk_1802D7CE4, v9, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !v26 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0, 0LL, 0LL) )
    {
      v11 = 21LL;
      v12 = 2227LL;
LABEL_16:
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             v12,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v11);
      goto LABEL_22;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803812E0) )
    {
      v11 = 1222LL;
      v12 = 2233LL;
      goto LABEL_16;
    }
  }
  if ( !v27 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0, 0LL, 0LL) )
    {
      v11 = 21LL;
      v12 = 2242LL;
      goto LABEL_16;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_1803812E0) )
    {
      v11 = 639LL;
      v12 = 2248LL;
      goto LABEL_16;
    }
  }
  wil::details::ResetEvent(this[61], v4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381230, 0LL, 0LL) )
    Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(xmmword_180381230, 1, 1);
  v19[0] = off_180296608;
  v19[7] = v19;
  v13 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(this, this[61], 120000LL, v19);
  v5 = v13;
  if ( v13 < 0 )
  {
    v6 = (unsigned int)v13;
    v7 = 2262LL;
    goto LABEL_21;
  }
LABEL_22:
  if ( v17 )
    std::recursive_timed_mutex::unlock(v16);
  return v5;
}
