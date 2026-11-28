/*
 * XREFs of ?FinalizeScenarioParse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAXAEBU_GUID@@@Z @ 0x18013E3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18013E4B0 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 */

void __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::FinalizeScenarioParse(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
        const struct _GUID *a2)
{
  char v2; // al
  char v3; // al
  const struct _GUID *v4; // r8
  char v5; // [rsp+28h] [rbp-40h]
  _BYTE v6[4]; // [rsp+40h] [rbp-28h] BYREF
  __int16 v7; // [rsp+44h] [rbp-24h]
  int v8; // [rsp+48h] [rbp-20h]
  __int16 v9; // [rsp+50h] [rbp-18h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h]

  v2 = *((_BYTE *)this + 138);
  v6[2] = 0;
  v7 = 0;
  v6[0] = v2;
  v6[1] = *((_BYTE *)this + 137);
  v8 = *((_DWORD *)this + 38);
  v3 = *((_BYTE *)this + 136);
  v9 = 43;
  v10 = *((_QWORD *)this + 13);
  v5 = v3;
  v4 = a2;
  LOBYTE(a2) = 0;
  Microsoft::Diagnostics::TraceManager::AddTrace(*(&xmmword_1803829C0 + 1), a2, v4, &v9, *((_QWORD *)this + 16), v5, v6);
}
