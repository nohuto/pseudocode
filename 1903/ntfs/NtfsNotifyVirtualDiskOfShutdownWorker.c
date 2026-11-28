/*
 * XREFs of NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C004FAC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001CC58 (NtfsCallStorageDriver.c)
 */

void __fastcall NtfsNotifyVirtualDiskOfShutdownWorker(__int64 a1, __int64 a2)
{
  bool v3; // zf
  PIRP v4; // rdi
  int v5; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp+17h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp+27h] BYREF
  _QWORD InputBuffer[3]; // [rsp+78h] [rbp+3Fh] BYREF
  __int64 v9; // [rsp+A8h] [rbp+6Fh] BYREF

  v3 = (*(_DWORD *)(a2 + 4) & 0x40000) == 0;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( !v3 )
  {
    InputBuffer[2] = 2LL;
    InputBuffer[0] = 0LL;
    InputBuffer[1] = 0LL;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v4 = IoBuildDeviceIoControlRequest(
           0x2D9194u,
           *(PDEVICE_OBJECT *)(a2 + 224),
           InputBuffer,
           0x18u,
           0LL,
           0,
           0,
           &Event,
           &IoStatusBlock);
    if ( v4 )
    {
      v5 = NtfsCallStorageDriver(*(_QWORD *)(a2 + 224), (__int64)v4, a2, 0LL, 0LL, &v9);
      if ( v5 < 0 )
      {
        *((_DWORD *)v4 + 12) = v5;
        IofCompleteRequest(v4, 1);
      }
      if ( (int)v9 >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeClearEvent(&Event);
      }
    }
  }
}
