/*
 * XREFs of NtfsWaitForCreateEvent @ 0x1C010E71C
 * Callers:
 *     NtfsFsdCreate @ 0x1C00E6440 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsWaitForCreateEvent(PIRP Irp, __int64 a2)
{
  struct _KEVENT *v2; // rbx
  unsigned __int32 v4; // eax

  v2 = (struct _KEVENT *)(a2 + 8);
  v4 = FsRtlCancellableWaitForSingleObject((PVOID)(a2 + 8), 0LL, Irp);
  if ( v4 == -1073741749 || v4 == -1073741536 )
  {
    if ( NtfsStatusDebugFlags && v4 - 298 > 1 && v4 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, v4, 656241LL);
    IoCancelIrp(Irp);
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
  }
  KeClearEvent(v2);
}
