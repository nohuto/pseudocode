/*
 * XREFs of PciIsDsmFunctionSupported @ 0x1C00439A0
 * Callers:
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0037014 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C00396B4 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0043230 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0043490 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0047500 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0050318 (PciEvaluateDsmMethodForLtr.c)
 * Callees:
 *     WPP_RECORDER_SF_DDLdd @ 0x1C0006020 (WPP_RECORDER_SF_DDLdd.c)
 *     WPP_RECORDER_SF_Ldd @ 0x1C000D4C4 (WPP_RECORDER_SF_Ldd.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 */

__int64 __fastcall PciIsDsmFunctionSupported(PDEVICE_OBJECT DeviceObject, unsigned int a2, int a3, _BYTE *a4)
{
  unsigned __int64 v5; // rsi
  char *PoolWithTag; // rax
  _WORD *v9; // rdi
  __int64 v11; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // r13
  _IRP *v13; // rax
  NTSTATUS Status; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD *DeviceExtension; // rax
  int OutputBuffer; // [rsp+20h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-88h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-78h] BYREF
  __int64 v22; // [rsp+78h] [rbp-60h] BYREF
  __int64 v23; // [rsp+80h] [rbp-58h]
  _DWORD v24[2]; // [rsp+88h] [rbp-50h]

  v5 = a2;
  *a4 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v9 = PoolWithTag;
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
  LOWORD(v11) = v9[9];
  if ( (unsigned __int16)v11 >= 4u )
    v11 = (unsigned __int16)v11;
  else
    v11 = 4LL;
  *(_DWORD *)((char *)v9 + v11 + 20) = 0x40000;
  *(_DWORD *)((char *)v9 + v11 + 24) = a3;
  *(_QWORD *)((char *)v9 + v11 + 28) = 0x40000LL;
  *(_QWORD *)((char *)v9 + v11 + 36) = 262147LL;
  v22 = 0LL;
  v23 = 0LL;
  v24[0] = 0;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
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
    if ( WORD2(v23) == 2 )
    {
      if ( HIWORD(v23) >= ((unsigned int)v5 >> 3) + 1 )
      {
        Status = 0;
        if ( ((unsigned __int8)(1 << (v5 & 7)) & *((_BYTE *)v24 + (v5 >> 3))) != 0 )
          *a4 = 1;
        goto LABEL_26;
      }
      Status = -1073741820;
    }
    else
    {
      Status = -1073741811;
    }
    goto LABEL_18;
  }
  if ( Status != -1073741808 )
  {
LABEL_18:
    DeviceExtension = DeviceObject->DeviceExtension;
    if ( DeviceExtension && *DeviceExtension == 1114202960 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_Ldd(*((_QWORD *)DeviceObject->DeviceExtension + 107), v15, v16, v17, OutputBuffer);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      WPP_RECORDER_SF_DDLdd(
        *(_QWORD *)(*((_QWORD *)DeviceObject->DeviceExtension + 16) + 856LL),
        v15,
        (unsigned __int8)*((_DWORD *)DeviceObject->DeviceExtension + 8) >> 5,
        *((_DWORD *)DeviceObject->DeviceExtension + 8) & 0x1F,
        OutputBuffer);
    }
  }
LABEL_26:
  ExFreePoolWithTag(v9, 0x42696350u);
  return (unsigned int)Status;
}
