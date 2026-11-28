/*
 * XREFs of PciIsDsmFunctionSupported @ 0x1C0041420
 * Callers:
 *     PciEvaluateDsmMethodForLtr @ 0x1C003D018 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C003D264 (PciEvaluateDsmMethodForObff.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C003F2B8 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0040C00 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0040E54 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0055870 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 * Callees:
 *     WPP_RECORDER_SF_DDLdd @ 0x1C0006C28 (WPP_RECORDER_SF_DDLdd.c)
 *     WPP_RECORDER_SF_Ldd @ 0x1C0010CC4 (WPP_RECORDER_SF_Ldd.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     memcpy_s @ 0x1C0011190 (memcpy_s.c)
 */

__int64 __fastcall PciIsDsmFunctionSupported(PDEVICE_OBJECT DeviceObject, unsigned int a2, int a3, _BYTE *a4)
{
  unsigned __int64 v5; // rsi
  char *PoolWithTag; // rax
  unsigned __int16 *v9; // rdi
  __int64 v11; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // r13
  _IRP *v13; // rax
  NTSTATUS Status; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD *DeviceExtension; // rax
  int OutputBuffer; // [rsp+20h] [rbp-B8h]
  struct _KEVENT Event; // [rsp+50h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-70h] BYREF
  __int128 v22; // [rsp+78h] [rbp-60h] BYREF
  _DWORD v23[2]; // [rsp+88h] [rbp-50h]

  v5 = a2;
  *a4 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v9 = (unsigned __int16 *)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *(_QWORD *)(PoolWithTag + 18) = 0LL;
  *(_QWORD *)(PoolWithTag + 26) = 0LL;
  *(_QWORD *)(PoolWithTag + 34) = 0LL;
  *(_QWORD *)(PoolWithTag + 42) = 0LL;
  *(_QWORD *)(PoolWithTag + 50) = 0LL;
  *(_DWORD *)(PoolWithTag + 58) = 0;
  *((_WORD *)PoolWithTag + 31) = 0;
  *(_DWORD *)PoolWithTag = 1130980673;
  *((_DWORD *)PoolWithTag + 1) = 1297302623;
  *((_DWORD *)PoolWithTag + 2) = 64;
  *((_DWORD *)PoolWithTag + 3) = 4;
  *((_DWORD *)PoolWithTag + 4) = 1048578;
  memcpy_s(PoolWithTag + 20, 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
  v11 = v9[9];
  if ( (unsigned __int16)v11 < 4u )
    v11 = 4LL;
  *(_DWORD *)((char *)v9 + v11 + 20) = 0x40000;
  *(_DWORD *)((char *)v9 + v11 + 24) = a3;
  *(_QWORD *)((char *)v9 + v11 + 28) = 0x40000LL;
  *(_QWORD *)((char *)v9 + v11 + 36) = 262147LL;
  v23[0] = 0;
  v22 = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v13 = IoBuildDeviceIoControlRequest(
          0x32C004u,
          AttachedDeviceReference,
          v9,
          0x40u,
          &v22,
          0x14u,
          0,
          &Event,
          &IoStatusBlock);
  if ( v13 )
  {
    Status = IofCallDriver(AttachedDeviceReference, v13);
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
  ObfDereferenceObject(AttachedDeviceReference);
  if ( Status >= 0 )
  {
    if ( WORD6(v22) == 2 )
    {
      if ( HIWORD(v22) >= ((unsigned int)v5 >> 3) + 1 )
      {
        Status = 0;
        if ( ((unsigned __int8)(1 << (v5 & 7)) & *((_BYTE *)v23 + (v5 >> 3))) != 0 )
          *a4 = 1;
        goto LABEL_25;
      }
      Status = -1073741820;
    }
    else
    {
      Status = -1073741811;
    }
    goto LABEL_17;
  }
  if ( Status != -1073741808 )
  {
LABEL_17:
    DeviceExtension = DeviceObject->DeviceExtension;
    if ( DeviceExtension && *DeviceExtension == 1114202960 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_Ldd(*((_QWORD *)DeviceObject->DeviceExtension + 108), v15, v16, v17, OutputBuffer);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      WPP_RECORDER_SF_DDLdd(
        *(_QWORD *)(*((_QWORD *)DeviceObject->DeviceExtension + 18) + 864LL),
        v15,
        (unsigned __int8)*((_DWORD *)DeviceObject->DeviceExtension + 8) >> 5,
        *((_DWORD *)DeviceObject->DeviceExtension + 8) & 0x1F,
        OutputBuffer);
    }
  }
LABEL_25:
  ExFreePoolWithTag(v9, 0x42696350u);
  return (unsigned int)Status;
}
