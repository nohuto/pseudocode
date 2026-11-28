/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0039D90
 * Callers:
 *     PciScanBusCompletion @ 0x1C003A260 (PciScanBusCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_Ldd @ 0x1C0001B98 (WPP_RECORDER_SF_Ldd.c)
 *     WPP_RECORDER_SF_DDLdd @ 0x1C0002E20 (WPP_RECORDER_SF_DDLdd.c)
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     _TlgCreateSz @ 0x1C00138E4 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C00173B0 (WPP_RECORDER_SF_DDDD.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00389F0 (PciSendIoctlForDsmEvaluation.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C006010C (PciPrepareInputParametersForDsmMethod.c)
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(PDEVICE_OBJECT DeviceObject, _BYTE *a2)
{
  char v4; // r15
  _DWORD *PoolWithTag; // rax
  _DWORD *v6; // rbx
  __int64 v7; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  _IRP *v9; // rax
  int Status; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *DeviceExtension; // rcx
  ULONGLONG v15; // rdx
  const struct _TlgProvider_t *v16; // rcx
  PVOID v18; // rax
  __int64 v19; // rdx
  void *v20; // rbx
  _QWORD *v21; // rcx
  const CHAR *v22; // rdx
  TraceLoggingHProvider v23; // rcx
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  int OutputBuffer; // [rsp+20h] [rbp-E8h]
  ULONG OutputBufferLength[2]; // [rsp+28h] [rbp-E0h]
  __int64 InternalDeviceIoControl; // [rsp+30h] [rbp-D8h]
  PKEVENT v29; // [rsp+38h] [rbp-D0h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-C8h]
  _IO_STATUS_BLOCK v31; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h]
  int v34; // [rsp+70h] [rbp-98h]
  __int64 v35; // [rsp+78h] [rbp-90h] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h]
  int v37; // [rsp+88h] [rbp-80h]
  struct _KEVENT Event; // [rsp+90h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+B0h] [rbp-58h] BYREF

  *a2 = 0;
  v4 = 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, 0x40uLL);
  *v6 = 1130980673;
  v6[1] = 1297302623;
  v6[2] = 64;
  v6[3] = 4;
  v6[4] = 1048578;
  memcpy_s(v6 + 5, 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
  LOWORD(v7) = *((_WORD *)v6 + 9);
  if ( (unsigned __int16)v7 < 4u )
    v7 = 4LL;
  else
    v7 = (unsigned __int16)v7;
  *(_DWORD *)((char *)v6 + v7 + 20) = 0x40000;
  *(_DWORD *)((char *)v6 + v7 + 24) = 1;
  *(_QWORD *)((char *)v6 + v7 + 28) = 0x40000LL;
  *(_QWORD *)((char *)v6 + v7 + 36) = 262147LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v9 = IoBuildDeviceIoControlRequest(0x32C004u, AttachedDeviceReference, v6, 0x40u, &v32, 0x14u, 0, &Event, &v31);
  if ( v9 )
  {
    Status = IofCallDriver(AttachedDeviceReference, v9);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v31.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  if ( Status < 0 )
  {
    if ( Status == -1073741808 )
      goto LABEL_12;
    goto LABEL_9;
  }
  if ( WORD2(v33) != 2 )
  {
    Status = -1073741811;
LABEL_9:
    DeviceExtension = DeviceObject->DeviceExtension;
    if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
      WPP_RECORDER_SF_Ldd(DeviceExtension[101], v11, v12, v13, OutputBuffer);
    else
      WPP_RECORDER_SF_DDLdd(
        *(_QWORD *)(DeviceExtension[10] + 808LL),
        *((_DWORD *)DeviceExtension + 7) & 0x1F,
        v12,
        v13,
        OutputBuffer);
    goto LABEL_12;
  }
  if ( !HIWORD(v33) )
  {
    Status = -1073741820;
    goto LABEL_9;
  }
  Status = 0;
  if ( (v34 & 0x20) != 0 )
    v4 = 1;
LABEL_12:
  ExFreePoolWithTag(v6, 0x42696350u);
  if ( Status < 0 )
    return (unsigned int)Status;
  if ( !v4 )
  {
LABEL_36:
    if ( Status >= 0 && (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn(v16, v15) )
    {
      v22 = "Yes";
      if ( !*a2 )
        v22 = "No";
      TlgCreateSz(&pDesc, v22);
      TlgWrite(v23, &unk_1C0024FE4, v24, v25, 3u, (EVENT_DATA_DESCRIPTOR *)&Event);
    }
    return (unsigned int)Status;
  }
  v18 = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v20 = v18;
  if ( v18 )
  {
    PciPrepareInputParametersForDsmMethod(v18, v19, 5LL);
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0;
    Status = PciSendIoctlForDsmEvaluation(DeviceObject, v20, 0x40u, &v35, 0x14u);
    if ( Status >= 0 )
    {
      if ( WORD2(v36) || !v37 )
      {
        v21 = DeviceObject->DeviceExtension;
        if ( v21 && *(_DWORD *)v21 == 1114202960 )
        {
          LODWORD(InternalDeviceIoControl) = v37;
          OutputBufferLength[0] = WORD2(v36);
          WPP_RECORDER_SF_DD(
            v21[101],
            3u,
            4u,
            0xCu,
            (__int64)&WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids,
            *(_QWORD *)OutputBufferLength,
            InternalDeviceIoControl);
        }
        else
        {
          LODWORD(IoStatusBlock) = v37;
          LODWORD(v29) = WORD2(v36);
          LODWORD(InternalDeviceIoControl) = (unsigned __int8)*((_DWORD *)v21 + 7) >> 5;
          OutputBufferLength[0] = *((_DWORD *)v21 + 7) & 0x1F;
          WPP_RECORDER_SF_DDDD(
            *(_QWORD *)(v21[10] + 808LL),
            3u,
            4u,
            0xDu,
            (__int64)&WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids,
            *(_QWORD *)OutputBufferLength,
            InternalDeviceIoControl,
            v29,
            IoStatusBlock);
        }
      }
      else
      {
        *a2 = 1;
      }
    }
    ExFreePoolWithTag(v20, 0x42696350u);
    goto LABEL_36;
  }
  return 3221225626LL;
}
