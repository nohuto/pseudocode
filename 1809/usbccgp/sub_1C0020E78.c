/*
 * XREFs of sub_1C0020E78 @ 0x1C0020E78
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0020E78(__int64 a1)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  PIRP v3; // rax
  __int64 v4; // rcx
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-28h] BYREF

  KeInitializeEvent(&Object, NotificationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(a1 + 32));
  v3 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Object, &IoStatusBlock);
  if ( v3 )
  {
    v4 = *((_QWORD *)v3 + 23);
    *((_QWORD *)v3 + 7) = 0LL;
    *((_DWORD *)v3 + 12) = -1073741637;
    *(_QWORD *)(v4 - 40) = 0LL;
    *(_QWORD *)(v4 - 64) = &unk_1C0015210;
    *(_QWORD *)(v4 - 48) = a1 + 448;
    *(_BYTE *)(v4 - 71) = 8;
    *(_DWORD *)(v4 - 56) = 65608;
    Status = IofCallDriver(AttachedDeviceReference, v3);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  if ( Status >= 0 )
    *(_BYTE *)(a1 + 441) = 1;
  return (unsigned int)Status;
}
