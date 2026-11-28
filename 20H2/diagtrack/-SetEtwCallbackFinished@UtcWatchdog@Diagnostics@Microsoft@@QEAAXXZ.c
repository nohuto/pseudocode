/*
 * XREFs of ?SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801121C0
 * Callers:
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802288F0 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(Microsoft::Diagnostics::UtcWatchdog *this)
{
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *((_QWORD *)this + 33) = UnbiasedTime / 0x2710;
}
