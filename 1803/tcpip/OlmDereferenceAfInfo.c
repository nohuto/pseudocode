/*
 * XREFs of OlmDereferenceAfInfo @ 0x1C0101070
 * Callers:
 *     TcpGetAllGlobalParameters @ 0x1C0088880 (TcpGetAllGlobalParameters.c)
 *     OlmCompleteDeactivation @ 0x1C0100BE8 (OlmCompleteDeactivation.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0101F70 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0103DD8 (OlmUpdateTcpGlobalParameters.c)
 *     OlmWorkQueueRoutine @ 0x1C0104400 (OlmWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall OlmDereferenceAfInfo(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  _QWORD v5[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *a1;
  memset(v5, 0, 0x28uLL);
  v5[0] = *(_QWORD *)(v1 + 40);
  v5[3] = a1[1];
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v1 + 48) + 240LL))(v5);
  return InetDereferenceAf(*a1, v3);
}
