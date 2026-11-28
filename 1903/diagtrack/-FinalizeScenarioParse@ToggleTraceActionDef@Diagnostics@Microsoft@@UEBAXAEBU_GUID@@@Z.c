/*
 * XREFs of ?FinalizeScenarioParse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x18026DD10
 * Callers:
 *     <none>
 * Callees:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800CCF98 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 */

void __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
        const struct _GUID *a2)
{
  char v2; // al
  __int128 v3; // [rsp+40h] [rbp-18h] BYREF
  char v4; // [rsp+60h] [rbp+8h] BYREF
  char v5; // [rsp+61h] [rbp+9h]
  char v6; // [rsp+62h] [rbp+Ah]
  __int16 v7; // [rsp+64h] [rbp+Ch]

  v2 = *((_BYTE *)this + 138);
  v6 = 0;
  v7 = 0;
  v4 = v2;
  v5 = *((_BYTE *)this + 137);
  LOWORD(v3) = 43;
  *((_QWORD *)&v3 + 1) = *((_QWORD *)this + 13);
  Microsoft::Diagnostics::TraceManager::AddTrace(
    (__int64)xmmword_180381290,
    0,
    (__int64)a2,
    &v3,
    *((_QWORD *)this + 16),
    *((_BYTE *)this + 136),
    (__int64)&v4);
}
