/*
 * XREFs of sub_1C0046900 @ 0x1C0046900
 * Callers:
 *     sub_1C00218F0 @ 0x1C00218F0 (sub_1C00218F0.c)
 *     sub_1C0045D90 @ 0x1C0045D90 (sub_1C0045D90.c)
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 *     sub_1C004BE74 @ 0x1C004BE74 (sub_1C004BE74.c)
 *     sub_1C0052D40 @ 0x1C0052D40 (sub_1C0052D40.c)
 *     sub_1C0053BF4 @ 0x1C0053BF4 (sub_1C0053BF4.c)
 *     sub_1C0054AE8 @ 0x1C0054AE8 (sub_1C0054AE8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0046900(_DEVICE_OBJECT *a1, __int64 a2)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v4; // rax
  __int64 v5; // rdx
  char v6; // cl
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  if ( v4 )
  {
    v5 = *((_QWORD *)v4 + 23);
    v6 = *(_BYTE *)(a2 + 1);
    v7 = *(_OWORD *)(a2 + 8);
    *((_DWORD *)v4 + 12) = -1073741637;
    v8 = *(_OWORD *)(a2 + 24);
    *((_QWORD *)v4 + 7) = 0LL;
    *(_OWORD *)(v5 - 64) = v7;
    *(_BYTE *)(v5 - 71) = v6;
    *(_OWORD *)(v5 - 48) = v8;
    Status = IofCallDriver(AttachedDeviceReference, v4);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      ObfDereferenceObject(AttachedDeviceReference);
      return (unsigned int)IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  if ( AttachedDeviceReference )
    ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}
