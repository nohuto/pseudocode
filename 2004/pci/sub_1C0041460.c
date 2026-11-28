/*
 * XREFs of sub_1C0041460 @ 0x1C0041460
 * Callers:
 *     sub_1C000466C @ 0x1C000466C (sub_1C000466C.c)
 *     sub_1C0004780 @ 0x1C0004780 (sub_1C0004780.c)
 *     sub_1C003EE48 @ 0x1C003EE48 (sub_1C003EE48.c)
 *     sub_1C003FBF4 @ 0x1C003FBF4 (sub_1C003FBF4.c)
 *     sub_1C0041364 @ 0x1C0041364 (sub_1C0041364.c)
 *     ArbInitializeOsInaccessibleRange @ 0x1C004B1B8 (ArbInitializeOsInaccessibleRange.c)
 *     sub_1C004B2E0 @ 0x1C004B2E0 (sub_1C004B2E0.c)
 *     sub_1C0060E24 @ 0x1C0060E24 (sub_1C0060E24.c)
 *     sub_1C006954C @ 0x1C006954C (sub_1C006954C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0041460(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rax
  _DEVICE_OBJECT *v11; // rdi
  _IRP *v12; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v11 = AttachedDeviceReference;
  if ( !AttachedDeviceReference )
    return 3221225485LL;
  v12 = IoBuildDeviceIoControlRequest(
          IoControlCode,
          AttachedDeviceReference,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Event,
          &IoStatusBlock);
  if ( v12 )
  {
    Status = IofCallDriver(v11, v12);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(v11);
  return Status;
}
