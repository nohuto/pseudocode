/*
 * XREFs of ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018DB88
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AFD8 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018C038 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@EnumDetails@23@VAutoTraceOptions@623@@Z @ 0x18018C27C (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@Enum.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x18018B4C4 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x180190E44 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019107C (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180193340 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(
        Microsoft::Diagnostics::TraceManager *this)
{
  unsigned int v1; // r9d
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned int TraceBufferSizeBytes; // eax
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  unsigned int v9; // eax
  Microsoft::Diagnostics::TraceSlot *v10; // rcx
  unsigned __int64 v11; // r10
  int v12; // eax
  unsigned int v13; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-15h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-11h] BYREF
  char pData[32]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int *v17; // [rsp+60h] [rbp+17h]
  int v18; // [rsp+68h] [rbp+1Fh]
  int v19; // [rsp+6Ch] [rbp+23h]
  unsigned int *v20; // [rsp+70h] [rbp+27h]
  int v21; // [rsp+78h] [rbp+2Fh]
  int v22; // [rsp+7Ch] [rbp+33h]
  unsigned __int64 *v23; // [rsp+80h] [rbp+37h]
  int v24; // [rsp+88h] [rbp+3Fh]
  int v25; // [rsp+8Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v1 = 0;
  v13 = 0;
  v3 = 0LL;
  do
  {
    v4 = *((_QWORD *)this + v3 + 2);
    v5 = *(_QWORD *)(v4 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v5 )
      v5 = *(_QWORD *)(v4 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 && *(_BYTE *)(v4 + 61) )
    {
      v15 = *((_QWORD *)this + 44) - Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this);
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v19 = 0;
          v17 = &v13;
          v18 = 4;
          TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes((Microsoft::Diagnostics::TraceSlot *)v4);
          v22 = 0;
          v25 = 0;
          v14 = TraceBufferSizeBytes;
          v20 = &v14;
          v23 = &v15;
          v21 = 4;
          v24 = 8;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDED0, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      v9 = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes((Microsoft::Diagnostics::TraceSlot *)v4);
      if ( v9 <= v11 )
      {
        v12 = Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(v10);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1062LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v12);
        }
        else if ( Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive((Microsoft::Diagnostics::TraceSlot *)v4) )
        {
          return;
        }
        v1 = v13;
      }
    }
    v13 = ++v1;
    v3 = v1;
  }
  while ( v1 < 4 );
}
