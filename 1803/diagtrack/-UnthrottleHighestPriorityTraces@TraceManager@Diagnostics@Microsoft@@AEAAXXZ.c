/*
 * XREFs of ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013B54C
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139CC0 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A9B4 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@EnumDetails@23@VAutoTraceOptions@623@@Z @ 0x18013AB18 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@Enum.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180139FDC (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x18013EE00 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013F040 (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18014096C (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(
        Microsoft::Diagnostics::TraceManager *this)
{
  unsigned int v1; // r8d
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned int TraceBufferSizeBytes; // eax
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  unsigned int v10; // eax
  Microsoft::Diagnostics::TraceSlot *v11; // rcx
  unsigned __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-15h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-11h] BYREF
  char pData[32]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int *v18; // [rsp+60h] [rbp+17h]
  int v19; // [rsp+68h] [rbp+1Fh]
  int v20; // [rsp+6Ch] [rbp+23h]
  unsigned int *v21; // [rsp+70h] [rbp+27h]
  int v22; // [rsp+78h] [rbp+2Fh]
  int v23; // [rsp+7Ch] [rbp+33h]
  unsigned __int64 *v24; // [rsp+80h] [rbp+37h]
  int v25; // [rsp+88h] [rbp+3Fh]
  int v26; // [rsp+8Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v1 = 0;
  v14 = 0;
  v3 = 0LL;
  do
  {
    v4 = *((_QWORD *)this + v3 + 2);
    v5 = *(_QWORD *)(v4 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v5 )
      v5 = *(_QWORD *)(v4 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 && *(_BYTE *)(v4 + 61) )
    {
      v16 = *((_QWORD *)this + 34) - Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this);
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
      {
        v20 = 0;
        v18 = &v14;
        v19 = 4;
        TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes((Microsoft::Diagnostics::TraceSlot *)v4);
        v23 = 0;
        v26 = 0;
        v15 = TraceBufferSizeBytes;
        v21 = &v15;
        v24 = &v16;
        v22 = 4;
        v25 = 8;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233A9B, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v10 = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes((Microsoft::Diagnostics::TraceSlot *)v4);
      if ( v10 <= v12 )
      {
        v13 = Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(v11);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1023LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v13);
        }
        else if ( Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive((Microsoft::Diagnostics::TraceSlot *)v4) )
        {
          return;
        }
        v1 = v14;
      }
    }
    v14 = ++v1;
    v3 = v1;
  }
  while ( v1 < 4 );
}
