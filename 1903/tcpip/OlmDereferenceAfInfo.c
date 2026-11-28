/*
 * XREFs of OlmDereferenceAfInfo @ 0x1C00C3B98
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C00C32F0 (OlmWorkQueueRoutine.c)
 *     OlmDeactivateAfInterface @ 0x1C01477A0 (OlmDeactivateAfInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0147DF0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C01483D0 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OlmDereferenceAfInfo(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  v1 = *a1;
  v5 = 0LL;
  v7 = 0LL;
  v4 = *(_QWORD *)(v1 + 40);
  v6 = a1[1];
  (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v1 + 48) + 216LL))(&v4);
  return InetDereferenceAf(*a1);
}
