/*
 * XREFs of ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1801BB400
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B63F8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticEtlEtwEventCallback(struct _EVENT_RECORD *a1)
{
  Microsoft::Diagnostics::ETWConsumer *v1; // rbx

  v1 = (Microsoft::Diagnostics::ETWConsumer *)*((_QWORD *)a1 + 13);
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(v1, a1, 0);
  ++*((_DWORD *)v1 + 137);
  Microsoft::Diagnostics::ModeEstimator<_GUID>::Input((__int64)v1 + 568, (_QWORD *)a1 + 3);
}
