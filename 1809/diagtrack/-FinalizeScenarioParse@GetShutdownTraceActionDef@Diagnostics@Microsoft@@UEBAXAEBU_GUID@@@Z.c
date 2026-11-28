/*
 * XREFs of ?FinalizeScenarioParse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x18024EDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800DCC48 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        const struct _GUID *a2)
{
  __int128 v2; // [rsp+40h] [rbp-18h] BYREF
  int v3; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0x10000;
  LOWORD(v2) = 42;
  *((_QWORD *)&v2 + 1) = *((_QWORD *)this + 13);
  Microsoft::Diagnostics::TraceManager::AddTrace((__int64)xmmword_180344FA0, 0, (__int64)a2, &v2, 0LL, 0, (__int64)&v3);
}
