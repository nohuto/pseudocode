/*
 * XREFs of NtfsWaitForOplockCompletionEvent @ 0x1C01EA858
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00F4100 (NtfsFsdSetInformation.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitForOplockCompletionEvent(PIRP Irp, PRKEVENT Event)
{
  NTSTATUS v4; // eax

  v4 = FsRtlCancellableWaitForSingleObject(Event, 0LL, Irp);
  if ( v4 == -1073741749 || v4 == -1073741536 )
  {
    IoCancelIrp(Irp);
    KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
  }
  KeClearEvent(Event);
}
