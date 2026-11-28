/*
 * XREFs of ?FinalizeScenarioParse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x180298A70
 * Callers:
 *     <none>
 * Callees:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800AA8E0 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        const struct _GUID *a2)
{
  __int16 v2; // [rsp+40h] [rbp-28h] BYREF
  char v3; // [rsp+42h] [rbp-26h]
  __int16 v4; // [rsp+44h] [rbp-24h]
  int v5; // [rsp+48h] [rbp-20h]
  __int128 v6; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  v4 = 0;
  v5 = 0;
  v3 = 1;
  LOWORD(v6) = 43;
  *((_QWORD *)&v6 + 1) = *((_QWORD *)this + 13);
  Microsoft::Diagnostics::TraceManager::AddTrace(
    (__int64)*(&xmmword_180385A10 + 1),
    0,
    (__int64)a2,
    &v6,
    0LL,
    0,
    (__int64)&v2);
}
