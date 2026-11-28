/*
 * XREFs of ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18008E160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18003C780 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180059590 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DCE4 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zt @ 0x18008E998 (McTemplateU0zt.c)
 *     ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18020BAD0 (-NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback(
        Microsoft::Diagnostics::SystemStateManager *this,
        int a2,
        const struct _GUID *a3)
{
  __int64 v4; // r8
  int v5; // eax
  bool v6; // bl
  const CHAR *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  const char *v10; // r9
  __int64 v11; // r8
  bool v12; // si
  bool v13; // bl
  const GUID *v14; // r8
  const GUID *v15; // r9
  BOOL v17; // [rsp+30h] [rbp-A8h] BYREF
  BOOL v18; // [rsp+34h] [rbp-A4h] BYREF
  __int64 v19; // [rsp+38h] [rbp-A0h]
  __int64 v20; // [rsp+40h] [rbp-98h]
  ULONGLONG v21; // [rsp+48h] [rbp-90h]
  char v22[32]; // [rsp+50h] [rbp-88h] BYREF
  BOOL *v23; // [rsp+70h] [rbp-68h]
  __int64 v24; // [rsp+78h] [rbp-60h]
  BOOL *v25; // [rsp+80h] [rbp-58h]
  __int64 v26; // [rsp+88h] [rbp-50h]
  char pData[32]; // [rsp+90h] [rbp-48h] BYREF
  char v28[16]; // [rsp+B0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v19 = -2LL;
  if ( a2 == 32787 )
  {
    if ( InlineIsEqualGUID(a3, &GUID_LOW_POWER_EPOCH) )
    {
      v5 = *(_DWORD *)(v4 + 20);
      if ( v5 )
        v6 = v5 == 1;
      else
        v6 = 0;
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
      {
        v7 = "Enter";
        if ( !v6 )
          v7 = "Exit";
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v28, v7);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D48FD, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *((_BYTE *)this + 216) = v6;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
        McTemplateU0zt(
          &Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
          &Service_InConnectedStandby,
          (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18038139E],
          v6);
      try
      {
        Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x72,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          v10);
      }
    }
    else if ( InlineIsEqualGUID((const struct _GUID *)v4, &GUID_GLOBAL_USER_PRESENCE) )
    {
      v20 = *((_QWORD *)this + 30);
      v12 = v20 & 1;
      v13 = *(_DWORD *)(v11 + 20) == 0;
      v21 = v13 | (2 * GetTickCount64());
      *((_QWORD *)this + 30) = v21;
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
      {
        v17 = v12;
        v23 = &v17;
        v24 = 4LL;
        v18 = v13;
        v25 = &v18;
        v26 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D489D, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)v22);
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0 + 1, 0LL, 0LL) )
        Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(*(&xmmword_1803812E0 + 1), v12, v13);
    }
  }
  return 0LL;
}
