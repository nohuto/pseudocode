/*
 * XREFs of OlmDereferenceAfInfo @ 0x1C00FB710
 * Callers:
 *     OlmDeactivateAfInterface @ 0x1C00FB618 (OlmDeactivateAfInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FC0B0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00FCE44 (OlmUpdateTcpGlobalParameters.c)
 *     OlmWorkQueueRoutine @ 0x1C00FD0C0 (OlmWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OlmDereferenceAfInfo(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v1 = *a1;
  v6 = 0LL;
  v8 = 0LL;
  v5 = *(_QWORD *)(v1 + 40);
  v7 = a1[1];
  (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v1 + 48) + 208LL))(&v5);
  return InetDereferenceAf(*a1, v3);
}
