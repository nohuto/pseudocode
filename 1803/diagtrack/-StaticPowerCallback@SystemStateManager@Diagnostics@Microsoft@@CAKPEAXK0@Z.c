/*
 * XREFs of ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180088670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180087C14 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180088238 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zt @ 0x1800891D4 (McTemplateU0zt.c)
 *     ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1801A5D08 (-NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback(
        Microsoft::Diagnostics::SystemStateManager *this,
        int a2,
        const struct _GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  bool v8; // bl
  const CHAR *v9; // rdx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // r8
  _BOOL8 v13; // rsi
  bool v14; // r14
  const GUID *v15; // r8
  BOOL v17; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-B0h] BYREF
  ULONGLONG v19; // [rsp+48h] [rbp-A0h]
  char v20[32]; // [rsp+50h] [rbp-98h] BYREF
  BOOL *v21; // [rsp+70h] [rbp-78h]
  __int64 v22; // [rsp+78h] [rbp-70h]
  _QWORD *v23; // [rsp+80h] [rbp-68h]
  __int64 v24; // [rsp+88h] [rbp-60h]
  char pData[32]; // [rsp+90h] [rbp-58h] BYREF
  char v26[16]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v18[1] = -2LL;
  try
  {
    if ( a2 == 32787 )
    {
      if ( InlineIsEqualGUID(a3, &GUID_LOW_POWER_EPOCH) )
      {
        v7 = *(_DWORD *)(v6 + 20);
        if ( v7 )
          v8 = v7 == 1;
        else
          v8 = 0;
        if ( (unsigned int)hProvider > 3
          && (qword_1802D0100 & 0x200000400LL) != 0
          && (qword_1802D0108 & 0x200000400LL) == qword_1802D0108 )
        {
          v9 = "Enter";
          if ( !v8 )
            v9 = "Exit";
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, v9);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C8AD, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        *((_BYTE *)this + 216) = v8;
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
          McTemplateU0zt(
            v5,
            &Service_InConnectedStandby,
            Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)],
            v8);
        Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
      }
      else if ( InlineIsEqualGUID((const struct _GUID *)v6, &GUID_GLOBAL_USER_PRESENCE) )
      {
        v13 = *((_QWORD *)this + 30) & 1LL;
        v14 = *(_DWORD *)(v12 + 20) == 0;
        v19 = v14 | (2 * GetTickCount64());
        *((_QWORD *)this + 30) = v19;
        if ( (unsigned int)hProvider > 3
          && (qword_1802D0100 & 0x200000400LL) != 0
          && (qword_1802D0108 & 0x200000400LL) == qword_1802D0108 )
        {
          v17 = v13;
          v21 = &v17;
          v22 = 4LL;
          LODWORD(v18[0]) = v14;
          v23 = v18;
          v24 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C84D, v15, a4, 4u, (EVENT_DATA_DESCRIPTOR *)v20);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6898, 0LL, 0LL) )
          Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(xmmword_1802D6898, v13, v14);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)a4);
  }
  return 0LL;
}
