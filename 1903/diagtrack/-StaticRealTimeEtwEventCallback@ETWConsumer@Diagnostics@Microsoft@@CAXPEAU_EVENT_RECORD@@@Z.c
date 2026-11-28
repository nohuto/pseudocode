/*
 * XREFs of ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1801BB650
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B6728 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer **a1)
{
  __int64 v1; // rbx
  __int64 v3; // rbx
  ULONGLONG v4; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+38h] [rbp+10h] BYREF

  v1 = xmmword_180381330;
  v4 = 0LL;
  QueryUnbiasedInterruptTime(&v4);
  *(_QWORD *)(v1 + 264) = v4 / 0x2710;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(a1[13], (struct _EVENT_RECORD *)a1, 1);
  v3 = xmmword_180381330;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *(_QWORD *)(v3 + 264) = UnbiasedTime / 0x2710;
}
