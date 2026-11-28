/*
 * XREFs of ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1801ADF80
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer **a1)
{
  __int64 v1; // rbx

  v1 = (__int64)*(&xmmword_180345040 + 1);
  *(_QWORD *)(v1 + 280) = GetTickCount64();
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(a1[13], (struct _EVENT_RECORD *)a1, 1);
  *((_QWORD *)*(&xmmword_180345040 + 1) + 35) = -1LL;
}
