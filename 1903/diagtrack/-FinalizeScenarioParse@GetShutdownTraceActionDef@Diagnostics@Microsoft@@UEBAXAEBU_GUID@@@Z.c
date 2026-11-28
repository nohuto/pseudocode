/*
 * XREFs of ?FinalizeScenarioParse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x180279830
 * Callers:
 *     <none>
 * Callees:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800CCF98 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        const struct _GUID *a2)
{
  __int128 v2; // [rsp+40h] [rbp-18h] BYREF
  __int16 v3; // [rsp+60h] [rbp+8h] BYREF
  char v4; // [rsp+62h] [rbp+Ah]
  __int16 v5; // [rsp+64h] [rbp+Ch]

  v3 = 0;
  v5 = 0;
  v4 = 1;
  LOWORD(v2) = 43;
  *((_QWORD *)&v2 + 1) = *((_QWORD *)this + 13);
  Microsoft::Diagnostics::TraceManager::AddTrace((__int64)xmmword_180381290, 0, (__int64)a2, &v2, 0LL, 0, (__int64)&v3);
}
