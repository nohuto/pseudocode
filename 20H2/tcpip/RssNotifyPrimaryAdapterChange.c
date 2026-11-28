/*
 * XREFs of RssNotifyPrimaryAdapterChange @ 0x1C01B0E70
 * Callers:
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C0259D04 (RssRemoveAllProcessorsFromAdapter.c)
 *     RssResetInitialStateHelper @ 0x1C0259E18 (RssResetInitialStateHelper.c)
 *     RssResetInitialStateUnderLock @ 0x1C025A4D8 (RssResetInitialStateUnderLock.c)
 *     RssTransferProcessor @ 0x1C025AA20 (RssTransferProcessor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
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
