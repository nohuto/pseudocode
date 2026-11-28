/*
 * XREFs of ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800A1530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180068180 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?SetConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800A12C8 (-SetConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180201CC4 (-NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback(
        Microsoft::Diagnostics::SystemStateManager *this,
        int a2,
        const struct _GUID *a3)
{
  __int64 v4; // r8
  int v5; // eax
  unsigned __int8 v6; // bl
  const CHAR *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  const char *v10; // r9
  __int64 v11; // r8
  _BOOL8 v12; // rdi
  bool v13; // r14
  const GUID *v14; // r8
  const GUID *v15; // r9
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
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, v7);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD502, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      try
      {
        Microsoft::Diagnostics::SystemStateManager::SetConnectedStandby(this, v6);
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
      v12 = *((_QWORD *)this + 30) & 1LL;
      v13 = *(_DWORD *)(v11 + 20) == 0;
      v19 = v13 | (2 * GetTickCount64());
      *((_QWORD *)this + 30) = v19;
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
      {
        v17 = v12;
        v21 = &v17;
        v22 = 4LL;
        LODWORD(v18[0]) = v13;
        v23 = v18;
        v24 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD4A2, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)v20);
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0 + 1, 0LL, 0LL) )
        Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(*(&xmmword_180344FF0 + 1), v12, v13);
    }
  }
  return 0LL;
}
