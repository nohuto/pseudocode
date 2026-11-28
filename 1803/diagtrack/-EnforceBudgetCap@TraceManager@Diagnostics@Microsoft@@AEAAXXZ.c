/*
 * XREFs of ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139CC0
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18013A51C (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A8D8 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180139FDC (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013AD7C (-ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013B54C (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013B6E0 (-UpdateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::EnforceBudgetCap(Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *TotalBufferBudgetInUse; // r8
  const GUID *v3; // r9
  unsigned __int64 v4; // rdx
  const GUID *v5; // [rsp+30h] [rbp-9h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  const GUID **v8; // [rsp+60h] [rbp+27h]
  int v9; // [rsp+68h] [rbp+2Fh]
  int v10; // [rsp+6Ch] [rbp+33h]
  unsigned __int64 *v11; // [rsp+70h] [rbp+37h]
  int v12; // [rsp+78h] [rbp+3Fh]
  int v13; // [rsp+7Ch] [rbp+43h]

  Microsoft::Diagnostics::TraceManager::UpdateTraceBufferBudget(this);
  TotalBufferBudgetInUse = (const GUID *)Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this);
  v4 = *((_QWORD *)this + 34);
  v6 = v4;
  v5 = TotalBufferBudgetInUse;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
  {
    v10 = 0;
    v13 = 0;
    v8 = &v5;
    v11 = &v6;
    v9 = 8;
    v12 = 8;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180233E64,
      TotalBufferBudgetInUse,
      v3,
      4u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    TotalBufferBudgetInUse = v5;
    v4 = v6;
  }
  if ( (unsigned __int64)TotalBufferBudgetInUse >= v4 )
  {
    if ( (unsigned __int64)TotalBufferBudgetInUse > v4 )
      Microsoft::Diagnostics::TraceManager::ThrottleDownToNewCap(this);
  }
  else
  {
    Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(this);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180233EFB,
      TotalBufferBudgetInUse,
      v3,
      2u,
      (EVENT_DATA_DESCRIPTOR *)pData);
}
