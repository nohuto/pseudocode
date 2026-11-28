/*
 * XREFs of ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AC08
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18018B614 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018BA20 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018BB04 (-OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x18018B0F4 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D070 (-ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D7B8 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D940 (-UpdateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::EnforceBudgetCap(Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *TotalBufferBudgetInUse; // r9
  unsigned __int64 v3; // r10
  int v4; // edx
  const GUID *v5; // r8
  const GUID *v6; // r8
  const GUID *v7; // r9
  const GUID *v8; // [rsp+30h] [rbp-9h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  const GUID **v11; // [rsp+60h] [rbp+27h]
  int v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+6Ch] [rbp+33h]
  unsigned __int64 *v14; // [rsp+70h] [rbp+37h]
  int v15; // [rsp+78h] [rbp+3Fh]
  int v16; // [rsp+7Ch] [rbp+43h]

  Microsoft::Diagnostics::TraceManager::UpdateTraceBufferBudget(this);
  TotalBufferBudgetInUse = (const GUID *)Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this);
  v3 = *((_QWORD *)this + 44);
  v9 = v3;
  v8 = TotalBufferBudgetInUse;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
  {
    v13 = 0;
    v16 = 0;
    v11 = &v8;
    v14 = &v9;
    v12 = v4 - 60;
    v15 = v4 - 60;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1802E4C2D,
      v5,
      TotalBufferBudgetInUse,
      4u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    TotalBufferBudgetInUse = v8;
    v3 = v9;
  }
  if ( (unsigned __int64)TotalBufferBudgetInUse >= v3 )
  {
    if ( (unsigned __int64)TotalBufferBudgetInUse > v3 )
      Microsoft::Diagnostics::TraceManager::ThrottleDownToNewCap(this);
  }
  else
  {
    Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(this);
  }
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E4C88, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
