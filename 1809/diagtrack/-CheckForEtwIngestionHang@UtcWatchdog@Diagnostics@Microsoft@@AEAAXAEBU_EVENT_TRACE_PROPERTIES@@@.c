/*
 * XREFs of ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180032E6C
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9128 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1800330D0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x180033FAC (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180054930 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?load@_Atomic_ullong@std@@QEBA_KW4memory_order@2@@Z @ 0x180055BCC (-load@_Atomic_ullong@std@@QEBA_KW4memory_order@2@@Z.c)
 *     ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800BFC6C (-CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800C8654 (-GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV-$basic_string_view@DU-$char_t.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801D7E84 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        const struct _EVENT_TRACE_PROPERTIES *a2)
{
  struct Microsoft::Diagnostics::LifetimeManager *v2; // rax
  Microsoft::Diagnostics::AuthorizationInfo *AuthorizationInfo; // rax
  unsigned int v4; // eax
  void *v5; // [rsp+20h] [rbp-98h]
  unsigned __int64 v6; // [rsp+28h] [rbp-90h]
  unsigned __int64 v7; // [rsp+30h] [rbp-88h]
  unsigned __int64 UbiTime; // [rsp+38h] [rbp-80h]
  unsigned __int64 v9; // [rsp+40h] [rbp-78h]
  unsigned __int64 v10; // [rsp+48h] [rbp-70h]
  unsigned __int64 v11; // [rsp+50h] [rbp-68h]
  __int64 NamedThreadHandle; // [rsp+58h] [rbp-60h]
  _BYTE v13[4]; // [rsp+60h] [rbp-58h] BYREF
  ULONG v14; // [rsp+64h] [rbp-54h]
  ULONG v15; // [rsp+68h] [rbp-50h]
  unsigned __int64 v16; // [rsp+70h] [rbp-48h]
  void *v17; // [rsp+78h] [rbp-40h]
  ULONGLONG TickCount64; // [rsp+80h] [rbp-38h]
  unsigned __int64 v19; // [rsp+88h] [rbp-30h]
  __int128 v20; // [rsp+90h] [rbp-28h] BYREF
  __int128 v21; // [rsp+A0h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  TickCount64 = GetTickCount64();
  v7 = std::_Atomic_ullong::load((char *)this + 232, 5LL);
  v6 = std::_Atomic_ullong::load((char *)this + 240, 5LL);
  v9 = std::_Atomic_ullong::load((char *)this + 248, 5LL);
  v16 = (UbiTime - v6) / 0x2710;
  if ( v16 >= Microsoft::Diagnostics::UtcWatchdog::k_maxExpectedEtwToUploadTriggerLatencyMillis && v7 < v6 )
  {
    v2 = Microsoft::Diagnostics::Global::LifetimeManager();
    AuthorizationInfo = (Microsoft::Diagnostics::AuthorizationInfo *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                                                                       v2,
                                                                       v13,
                                                                       0LL);
    if ( Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry(AuthorizationInfo) )
    {
      v19 = (UbiTime - v7) / 0x2710;
      v11 = std::_Atomic_ullong::load((char *)this + 280, 5LL);
      v10 = std::_Atomic_ullong::load((char *)this + 272, 5LL);
      v5 = 0LL;
      if ( v11 < v9 || v10 < v9 )
      {
        if ( v11 >= v10 )
        {
          v21 = *(_OWORD *)&off_1802678B0;
          NamedThreadHandle = Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(this, &v21);
        }
        else
        {
          v20 = *(_OWORD *)&off_180267D50;
          NamedThreadHandle = Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(this, &v20);
        }
        v5 = (void *)NamedThreadHandle;
      }
      v14 = a2->EventsLost - *((_DWORD *)this + 98);
      v15 = a2->RealTimeBuffersLost - *((_DWORD *)this + 101);
      v17 = retaddr;
      v4 = Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation(this, v5);
      Microsoft::Diagnostics::UtcWatchdog::ReportException(this, v4, v5, v17);
    }
  }
}
