/*
 * XREFs of RssNotifyPrimaryAdapterChange @ 0x1C01A19D4
 * Callers:
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C02343FC (RssRemoveAllProcessorsFromAdapter.c)
 *     RssResetInitialStateHelper @ 0x1C0234500 (RssResetInitialStateHelper.c)
 *     RssResetInitialStateUnderLock @ 0x1C0234B90 (RssResetInitialStateUnderLock.c)
 *     RssTransferProcessor @ 0x1C02350C4 (RssTransferProcessor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RssNotifyPrimaryAdapterChange(__int64 a1, unsigned int a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rax

  KeAcquireSpinLockAtDpcLevel(&RssActivityClientListLock);
  v4 = (__int64 *)RssActivityClientList;
  while ( v4 != &RssActivityClientList )
  {
    v5 = v4[2];
    v4 = (__int64 *)*v4;
    (*(void (__fastcall **)(__int64, _QWORD))(v5 + 8))(a1, a2);
  }
  KeReleaseSpinLockFromDpcLevel(&RssActivityClientListLock);
}
