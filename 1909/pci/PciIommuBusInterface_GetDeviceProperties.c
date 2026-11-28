/*
 * XREFs of PciIommuBusInterface_GetDeviceProperties @ 0x1C00436C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ssd @ 0x1C0005F40 (WPP_RECORDER_SF_ssd.c)
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x1C00060FC (PciWalkDevicePathCheckBusMasterEnabled.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     WPP_RECORDER_SF_ssddd @ 0x1C00211D4 (WPP_RECORDER_SF_ssddd.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceProperties(__int64 *a1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  char v6; // r12
  _DEVICE_OBJECT *v7; // rbx
  char v8; // r12
  __int64 v9; // r15
  _DEVICE_OBJECT *AttachedDeviceReference; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _DEVICE_OBJECT *v14; // r14
  NTSTATUS Status; // ebx
  _IRP *v16; // rax
  __int64 v17; // rcx
  int OutputBuffer; // [rsp+20h] [rbp-E0h]
  ULONG OutputBufferLength; // [rsp+28h] [rbp-D8h]
  char v21[8]; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v24[48]; // [rsp+80h] [rbp-80h] BYREF

  *a2 = 0;
  v4 = *a1;
  if ( (*(_QWORD *)(*a1 + 1384) & 0x8000000000LL) != 0 )
  {
    *a2 = 1;
    v4 = *a1;
  }
  v5 = *(_QWORD *)(v4 + 128);
  v6 = *(_BYTE *)(v4 + 1392);
  v7 = *(_DEVICE_OBJECT **)(v4 + 112);
  v8 = v6 & 1;
  v9 = *(_QWORD *)(v5 + 856);
  memset(v24, 0, sizeof(v24));
  v24[8] = 1214866753;
  *(GUID *)&v24[9] = GUID_DSD_PORT_DMA_PROPERTIES;
  v24[13] = 12;
  strcpy((char *)&v24[14], "DmaProperty");
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(v7);
  v14 = AttachedDeviceReference;
  if ( AttachedDeviceReference )
  {
    v16 = IoBuildDeviceIoControlRequest(
            0x32C038u,
            AttachedDeviceReference,
            &v24[8],
            0x9Bu,
            v24,
            0x20u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v16 )
    {
      Status = IofCallDriver(v14, v16);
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
    ObfDereferenceObject(v14);
  }
  else
  {
    Status = -1073741811;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_ssd(v9, v11, v12, v13, OutputBuffer, OutputBufferLength, "DmaProperty");
  if ( Status >= 0 )
  {
    if ( v24[0] == 1114596673 && v24[2] == 1 && !LOWORD(v24[3]) )
    {
      *(_DWORD *)(*a1 + 1392) = v24[4];
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      WPP_RECORDER_SF_ssddd(v9, v11, v12, v13, OutputBuffer, OutputBufferLength, "DmaProperty");
    }
  }
  if ( v8 )
    *(_DWORD *)(*a1 + 1392) |= 1u;
  v17 = *a1;
  if ( (*(_DWORD *)(*a1 + 1392) & 1) != 0 )
  {
    *a2 |= 8u;
    v17 = *a1;
  }
  v21[0] = 0;
  if ( (int)PciWalkDevicePathCheckBusMasterEnabled(v17, v21) >= 0 && v21[0] )
    *a2 |= 2u;
  if ( (*(_QWORD *)(*a1 + 1408) & 0x20000000000000LL) != 0 )
    *a2 |= 4u;
  return 0LL;
}
