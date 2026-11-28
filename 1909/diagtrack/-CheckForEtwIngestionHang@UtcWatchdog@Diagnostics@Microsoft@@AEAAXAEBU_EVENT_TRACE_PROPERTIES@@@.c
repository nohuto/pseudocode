/*
 * XREFs of ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1800338E8
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BCBB8 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator() @ 0x180032F58 (_lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_--operator().c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x180034D50 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180041F18 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047A18 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18004F4D4 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?load@_Atomic_ullong@std@@QEBA_KW4memory_order@2@@Z @ 0x180050B18 (-load@_Atomic_ullong@std@@QEBA_KW4memory_order@2@@Z.c)
 *     ??$?0HX@?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z @ 0x180050C0C (--$-0HX@-$duration@_JU-$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z.c)
 *     ??$?0_JU?$ratio@$00$00@std@@X@?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$00@std@@@12@@Z @ 0x180050C1C (--$-0_JU-$ratio@$00$00@std@@X@-$duration@_JU-$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV-$durat.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180050E88 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x180052970 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x18006A4F8 (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5140 (-CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x1800BAD1C (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1800BAD2C (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C93BC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801E1EC4 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        const struct _EVENT_TRACE_PROPERTIES *a2)
{
  __int64 v2; // rdx
  unsigned __int16 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // rax
  _QWORD *v7; // rax
  const char *v8; // r9
  bool v9; // [rsp+30h] [rbp-648h]
  unsigned __int64 v10; // [rsp+38h] [rbp-640h] BYREF
  _BYTE v11[4]; // [rsp+40h] [rbp-638h] BYREF
  int v12; // [rsp+44h] [rbp-634h] BYREF
  void *v13; // [rsp+48h] [rbp-630h]
  unsigned __int64 v14; // [rsp+50h] [rbp-628h]
  __int64 v15; // [rsp+58h] [rbp-620h] BYREF
  __int64 v16; // [rsp+60h] [rbp-618h] BYREF
  _BYTE v17[4]; // [rsp+68h] [rbp-610h] BYREF
  ULONG v18; // [rsp+6Ch] [rbp-60Ch]
  ULONG v19; // [rsp+70h] [rbp-608h]
  char *v20; // [rsp+78h] [rbp-600h]
  char *v21; // [rsp+80h] [rbp-5F8h]
  char *v22; // [rsp+88h] [rbp-5F0h]
  unsigned __int64 UbiTimeMillis; // [rsp+90h] [rbp-5E8h]
  unsigned __int64 v24; // [rsp+98h] [rbp-5E0h]
  struct Microsoft::Diagnostics::LifetimeManager *v25; // [rsp+A0h] [rbp-5D8h]
  Microsoft::Diagnostics::AuthorizationInfo *AuthorizationInfo; // [rsp+A8h] [rbp-5D0h]
  char *v27; // [rsp+B0h] [rbp-5C8h]
  char *v28; // [rsp+B8h] [rbp-5C0h]
  Microsoft::Diagnostics::LifetimeManager *v29; // [rsp+C0h] [rbp-5B8h]
  _BYTE *v30; // [rsp+C8h] [rbp-5B0h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+D0h] [rbp-5A8h]
  unsigned __int64 v32; // [rsp+D8h] [rbp-5A0h]
  char *v33; // [rsp+E0h] [rbp-598h]
  char *v34; // [rsp+E8h] [rbp-590h]
  char *v35; // [rsp+F0h] [rbp-588h]
  wil::details::in1diag3 *v36; // [rsp+F8h] [rbp-580h]
  _BYTE v37[16]; // [rsp+100h] [rbp-578h] BYREF
  _QWORD v38[9]; // [rsp+110h] [rbp-568h] BYREF
  char v39; // [rsp+158h] [rbp-520h] BYREF
  _BYTE v40[8]; // [rsp+160h] [rbp-518h] BYREF
  _BYTE v41[40]; // [rsp+168h] [rbp-510h] BYREF
  _CONTEXT ContextRecord; // [rsp+190h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+0h]

  v38[4] = -2LL;
  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  v38[5] = GetTickCount64();
  v20 = (char *)this + 232;
  v14 = std::_Atomic_ullong::load((char *)this + 232, 5LL);
  v21 = (char *)this + 240;
  v10 = std::_Atomic_ullong::load((char *)this + 240, 5LL);
  v22 = (char *)this + 248;
  v38[6] = std::_Atomic_ullong::load((char *)this + 248, 5LL);
  v24 = UbiTimeMillis - v10;
  if ( UbiTimeMillis - v10 >= Microsoft::Diagnostics::UtcWatchdog::k_maxExpectedEtwToUploadTriggerLatencyMillis )
  {
    v25 = Microsoft::Diagnostics::Global::LifetimeManager();
    AuthorizationInfo = (Microsoft::Diagnostics::AuthorizationInfo *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                                                                       v25,
                                                                       v17,
                                                                       0LL);
    if ( Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry(AuthorizationInfo) && v14 < v10 )
    {
      v27 = (char *)this + 264;
      v15 = std::_Atomic_ullong::load((char *)this + 264, 5LL);
      v28 = (char *)this + 256;
      v16 = std::_Atomic_ullong::load((char *)this + 256, 5LL);
      v38[0] = &v15;
      v38[1] = &v10;
      v38[2] = &v16;
      v38[3] = this;
      v13 = (void *)lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator()((__int64)v38);
      v29 = Microsoft::Diagnostics::Global::LifetimeManager();
      BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v29);
      v30 = v11;
      LOWORD(v2) = 10;
      v3 = (unsigned __int16 *)Microsoft::Diagnostics::BBTrace::BBTrace(v11, v2);
      LOWORD(v4) = 1;
      Microsoft::Diagnostics::BlackBox::LogEvent(BlackBox, *v3, v4, 0LL, 0LL);
      Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
        (Microsoft::Diagnostics::ThreadProgressMonitor *)v41,
        v13);
      Sleep(Microsoft::Diagnostics::UtcWatchdog::k_maxExpectedEtwToUploadTriggerLatencyMillis);
      v32 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
      v38[7] = GetTickCount64();
      if ( v14 < v10 )
      {
        v38[8] = v32 - v14;
        v33 = (char *)this + 264;
        v15 = std::_Atomic_ullong::load((char *)this + 264, 5LL);
        v34 = (char *)this + 256;
        v16 = std::_Atomic_ullong::load((char *)this + 256, 5LL);
        v13 = (void *)lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator()((__int64)v38);
        v18 = a2->EventsLost - *((_DWORD *)this + 94);
        v19 = a2->RealTimeBuffersLost - *((_DWORD *)this + 97);
        LOBYTE(v5) = std::defer_lock;
        std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(v37, (char *)this + 408, v5);
        v35 = &v39;
        v12 = 10;
        v6 = std::chrono::duration<__int64,std::ratio<1,1>>::duration<__int64,std::ratio<1,1>>(v40, &v12);
        v7 = (_QWORD *)std::chrono::duration<__int64,std::ratio<1,1000>>::duration<__int64,std::ratio<1,1000>>(v35, v6);
        v9 = (unsigned __int8)Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>(
                                v37,
                                *v7) == 0;
        v36 = retaddr;
        if ( v9 )
          wil::details::in1diag3::_FailFast_Unexpected(
            v36,
            (void *)0x30E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
            v8);
        RtlCaptureContext(&ContextRecord);
        Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(
          this,
          v13,
          &ContextRecord,
          (struct Microsoft::Diagnostics::ThreadProgressMonitor *)v41);
        std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v37);
      }
    }
  }
}
