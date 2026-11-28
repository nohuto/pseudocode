/*
 * XREFs of sub_1C0012A60 @ 0x1C0012A60
 * Callers:
 *     sub_1C0012920 @ 0x1C0012920 (sub_1C0012920.c)
 * Callees:
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0030F90 @ 0x1C0030F90 (sub_1C0030F90.c)
 */

void __fastcall sub_1C0012A60(PDEVICE_OBJECT DeviceObject, _BYTE *Context)
{
  char v2; // r14
  PVOID v3; // rsi
  _IRP *v4; // rdi
  char v5; // r15
  unsigned __int8 v6; // bp
  __int64 v7; // rbx
  KIRQL v8; // al
  char v9; // dl
  _DEVICE_OBJECT *v10; // rcx
  int v11; // edx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  int Data; // [rsp+88h] [rbp+10h] BYREF
  HANDLE DeviceRegKey; // [rsp+90h] [rbp+18h] BYREF

  v2 = Context[24];
  v3 = Context;
  v4 = 0LL;
  v5 = 0;
  v6 = v2 != 0;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(Context) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)Context, 7, 20, (__int64)&unk_1C001E438);
  }
  v7 = *((_QWORD *)v3 + 1);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 88));
  v9 = *(_BYTE *)(v7 + 80);
  if ( v6 != v9 )
  {
    v5 = 1;
    if ( v9 )
      v4 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(v7 + 96), 0LL);
    *(_BYTE *)(v7 + 80) = v6;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 88), v8);
  if ( v5 )
  {
    v10 = *(_DEVICE_OBJECT **)(v7 + 48);
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    Data = v6;
    if ( IoOpenDeviceRegistryKey(v10, 1u, 0x1F0000u, &DeviceRegKey) >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"RemoteWakeEnabled");
      ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 4u, &Data, 4u);
      ZwClose(DeviceRegKey);
    }
    if ( v2 )
      sub_1C0030F90((PVOID)v7);
  }
  if ( v4 )
    IoCancelIrp(v4);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 16), (PVOID)0x54575752, 0x20u);
  IoFreeWorkItem(*((PIO_WORKITEM *)v3 + 2));
  ExFreePoolWithTag(v3, 0);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v11) = 5;
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v11, 7, 21, (__int64)&unk_1C001E438);
    }
  }
}
