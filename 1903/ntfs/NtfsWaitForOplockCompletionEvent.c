/*
 * XREFs of NtfsWaitForOplockCompletionEvent @ 0x1C01EB5EC
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00E39C0 (NtfsFsdSetInformation.c)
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
