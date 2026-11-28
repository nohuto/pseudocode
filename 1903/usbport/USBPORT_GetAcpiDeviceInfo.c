/*
 * XREFs of USBPORT_GetAcpiDeviceInfo @ 0x1C00332A4
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001AE4C (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_GetAcpiDeviceInfo(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v3; // r13d
  ULONG OutputBufferLength; // r15d
  PVOID PoolWithTag; // rax
  void *OutputBuffer; // r14
  _IRP *v7; // rax
  unsigned __int32 Status; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = 0;
  OutputBufferLength = 132;
  while ( OutputBufferLength )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, OutputBufferLength, 0x70627375u);
    OutputBuffer = PoolWithTag;
    if ( !PoolWithTag )
      break;
    memset(PoolWithTag, 0, OutputBufferLength);
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v7 = IoBuildDeviceIoControlRequest(
           0x32C028u,
           *(PDEVICE_OBJECT *)(v1 + 1032),
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength,
           0,
           &Event,
           &IoStatusBlock);
    if ( !v7 )
    {
      v11 = *(_QWORD *)(a1 + 64);
      Status = -1073741670;
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_QWORD *)(v12 + 24) = 0LL;
        *(_DWORD *)v12 = 844120897;
        *(_QWORD *)(v12 + 8) = a1;
        *(_QWORD *)(v12 + 16) = -1073741670LL;
LABEL_14:
        if ( (Status & 0x80000000) == 0 )
        {
          *(_QWORD *)(v1 + 1512) = OutputBuffer;
          *(_DWORD *)(v1 + 1520) = IoStatusBlock.Information;
          return Status;
        }
      }
      ExFreePoolWithTag(OutputBuffer, 0x70627375u);
      return Status;
    }
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(v1 + 1032), v7);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status != -2147483643 )
      goto LABEL_14;
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 860898113;
      *(_QWORD *)(v10 + 8) = a1;
      *(_QWORD *)(v10 + 16) = IoStatusBlock.Information;
      *(_QWORD *)(v10 + 24) = (unsigned int)(v3 + 1);
    }
    ExFreePoolWithTag(OutputBuffer, 0x70627375u);
    OutputBufferLength = IoStatusBlock.Information;
    if ( (unsigned int)++v3 >= 2 )
      return Status;
  }
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_QWORD *)(v14 + 24) = 0LL;
    *(_DWORD *)v14 = 827343681;
    *(_QWORD *)(v14 + 8) = a1;
    *(_QWORD *)(v14 + 16) = v1;
  }
  return (unsigned __int32)-1073741670;
}
