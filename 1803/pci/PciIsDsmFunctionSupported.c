/*
 * XREFs of PciIsDsmFunctionSupported @ 0x1C003E950
 * Callers:
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0034F94 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C003E844 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003E8C8 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0040920 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0040A18 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0041F24 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 * Callees:
 *     WPP_RECORDER_SF_DDLdd @ 0x1C00066B0 (WPP_RECORDER_SF_DDLdd.c)
 *     WPP_RECORDER_SF_Ldd @ 0x1C0006C08 (WPP_RECORDER_SF_Ldd.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 */

__int64 __fastcall PciIsDsmFunctionSupported(PDEVICE_OBJECT DeviceObject, unsigned int a2, int a3, _BYTE *a4)
{
  unsigned __int64 v5; // r13
  _QWORD *PoolWithTag; // rbx
  __int64 v9; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  _IRP *v11; // rax
  NTSTATUS Status; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *DeviceExtension; // rcx
  int OutputBuffer; // [rsp+20h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-88h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-78h] BYREF
  __int64 v21; // [rsp+78h] [rbp-60h] BYREF
  __int64 v22; // [rsp+80h] [rbp-58h]
  _DWORD v23[2]; // [rsp+88h] [rbp-50h]

  v5 = a2;
  *a4 = 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag[3] = 0LL;
    PoolWithTag[4] = 0LL;
    PoolWithTag[5] = 0LL;
    PoolWithTag[6] = 0LL;
    PoolWithTag[7] = 0LL;
    *(_DWORD *)PoolWithTag = 1130980673;
    *((_DWORD *)PoolWithTag + 1) = 1297302623;
    *((_DWORD *)PoolWithTag + 2) = 64;
    *((_DWORD *)PoolWithTag + 3) = 4;
    *((_DWORD *)PoolWithTag + 4) = 1048578;
    memcpy_s((char *)PoolWithTag + 20, 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
    LOWORD(v9) = *((_WORD *)PoolWithTag + 9);
    if ( (unsigned __int16)v9 < 4u )
      v9 = 4LL;
    else
      v9 = (unsigned __int16)v9;
    *(_DWORD *)((char *)PoolWithTag + v9 + 20) = 0x40000;
    *(_DWORD *)((char *)PoolWithTag + v9 + 24) = a3;
    *(_QWORD *)((char *)PoolWithTag + v9 + 28) = 0x40000LL;
    *(_QWORD *)((char *)PoolWithTag + v9 + 36) = 262147LL;
    v21 = 0LL;
    v22 = 0LL;
    v23[0] = 0;
    AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v11 = IoBuildDeviceIoControlRequest(
            0x32C004u,
            AttachedDeviceReference,
            PoolWithTag,
            0x40u,
            &v21,
            0x14u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v11 )
    {
      Status = IofCallDriver(AttachedDeviceReference, v11);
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
      if ( WORD2(v22) == 2 )
      {
        if ( HIWORD(v22) >= ((unsigned int)v5 >> 3) + 1 )
        {
          Status = 0;
          if ( ((unsigned __int8)(1 << (v5 & 7)) & *((_BYTE *)v23 + (v5 >> 3))) != 0 )
            *a4 = 1;
          goto LABEL_12;
        }
        Status = -1073741820;
      }
      else
      {
        Status = -1073741811;
      }
    }
    else if ( Status == -1073741808 )
    {
LABEL_12:
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
      return (unsigned int)Status;
    }
    DeviceExtension = DeviceObject->DeviceExtension;
    if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
      WPP_RECORDER_SF_Ldd(DeviceExtension[97], v13, v14, v15, OutputBuffer);
    else
      WPP_RECORDER_SF_DDLdd(
        *(_QWORD *)(DeviceExtension[10] + 776LL),
        v13,
        (unsigned __int8)*((_DWORD *)DeviceExtension + 7) >> 5,
        *((_DWORD *)DeviceExtension + 7) & 0x1F,
        OutputBuffer);
    goto LABEL_12;
  }
  return 3221225626LL;
}
