/*
 * XREFs of ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18015BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer **a1)
{
  Microsoft::Diagnostics::UtcWatchdog *v1; // rbx

  v1 = xmmword_1802D68E8;
  *((_QWORD *)v1 + 35) = GetTickCount64();
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(a1[13], (struct _EVENT_RECORD *)a1, 1);
  *((_QWORD *)xmmword_1802D68E8 + 35) = -1LL;
}
