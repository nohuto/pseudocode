/*
 * XREFs of UcxEndpoint_CompleteDisableStaticStreamsIrp @ 0x1C0016210
 * Callers:
 *     UcxEndpointStateEntryFunc_CompletingDisableStaticStreamsIrp4 @ 0x1C0016330 (UcxEndpointStateEntryFunc_CompletingDisableStaticStreamsIrp4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UcxEndpoint_CompleteDisableStaticStreamsIrp(__int64 a1)
{
  _IRP *v1; // rsi
  __int64 v3; // rbx
  KIRQL v4; // al
  __int64 v5; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _FILE_OBJECT *SecurityContext; // rdx

  v1 = *(_IRP **)(a1 + 712);
  *(_QWORD *)(a1 + 712) = 0LL;
  v3 = *(_QWORD *)(a1 + 80);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL));
  v5 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 80) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 488), v4);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
    WdfDriverGlobals,
    *(_QWORD *)(v3 + 8));
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
  CurrentStackLocation = v1->Tail.Overlay.CurrentStackLocation;
  SecurityContext = (_FILE_OBJECT *)CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( SecurityContext == CurrentStackLocation->FileObject )
    HIDWORD(SecurityContext[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
  IofCompleteRequest(v1, 0);
}
