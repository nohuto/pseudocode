/*
 * XREFs of TxfReadFileNonCached @ 0x1C023B970
 * Callers:
 *     TxfLogOldStreamData @ 0x1C023ADE4 (TxfLogOldStreamData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall TxfReadFileNonCached(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER StartingOffset,
        ULONG Length,
        PVOID VirtualAddress)
{
  struct _MDL *Mdl; // rax
  struct _MDL *v7; // rbx
  int v8; // edi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  memset(&Event, 0, sizeof(Event));
  Mdl = IoAllocateMdl(VirtualAddress, Length, 0, 0, 0LL);
  v7 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3410951LL);
    ExRaiseStatus(-1073741670);
  }
  MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v8 = IoPageRead(FileObject, v7, StartingOffset, &Event, &IoStatusBlock);
  if ( v8 == 259 )
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v8 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 3411012LL);
    ExRaiseStatus(v8);
  }
  if ( IoStatusBlock.Status < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoStatusBlock.Status, 3411016LL);
    ExRaiseStatus(IoStatusBlock.Status);
  }
  MmUnlockPages(v7);
  IoFreeMdl(v7);
}
