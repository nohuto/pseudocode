/*
 * XREFs of AllocDeviceResources @ 0x1C0032B9C
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000E620 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001B780 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C001BB10 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C001BD78 (WPP_RECORDER_SF_qdL.c)
 *     HidpFdoGetDeviceProperty @ 0x1C002D360 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C002D540 (HidpFdoGetDevicePropertyData.c)
 *     HidpGetDeviceDescriptor @ 0x1C00330C8 (HidpGetDeviceDescriptor.c)
 */

__int64 __fastcall AllocDeviceResources(__int64 a1, int a2)
{
  int DeviceDescriptor; // eax
  int v4; // edx
  NTSTATUS CollectionDescription; // edi
  _QWORD *v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r9
  __int16 v10; // cx
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  unsigned int v14; // r14d
  PVOID PoolWithTag; // rax
  int v16; // edx
  PVOID v17; // rsi
  int v19; // [rsp+20h] [rbp-48h]

  HidpFdoGetDeviceProperty((_QWORD *)a1, a2, (_QWORD *)(a1 + 32), (_DWORD *)(a1 + 40));
  HidpFdoGetDevicePropertyData((_QWORD *)a1, &DEVPKEY_Device_InstanceId, 0x12u, (char **)(a1 + 16), (_DWORD *)(a1 + 24));
  HidpFdoGetDevicePropertyData((_QWORD *)a1, &DEVPKEY_Device_Service, 0x12u, (char **)(a1 + 48), (_DWORD *)(a1 + 56));
  HidpFdoGetDevicePropertyData(
    (_QWORD *)a1,
    &DEVPKEY_Device_UpperFilters,
    0x2012u,
    (char **)(a1 + 64),
    (_DWORD *)(a1 + 72));
  HidpFdoGetDevicePropertyData(
    (_QWORD *)a1,
    &DEVPKEY_Device_LowerFilters,
    0x2012u,
    (char **)(a1 + 80),
    (_DWORD *)(a1 + 88));
  DeviceDescriptor = HidpGetDeviceDescriptor(a1);
  CollectionDescription = DeviceDescriptor;
  if ( DeviceDescriptor >= 0 )
  {
    v6 = (_QWORD *)(a1 + 160);
    CollectionDescription = HidP_GetCollectionDescription(
                              *(PHIDP_REPORT_DESCRIPTOR *)(a1 + 136),
                              *(_DWORD *)(a1 + 144),
                              NonPagedPoolNx,
                              (PHIDP_DEVICE_DESC)(a1 + 160));
    if ( CollectionDescription >= 0 )
    {
      v7 = *(unsigned int *)(a1 + 168);
      if ( *(_DWORD *)(a1 + 192) == 35 )
      {
        v8 = *(unsigned __int16 *)(a1 + 196);
        v9 = 0LL;
        v10 = 0;
        if ( *(_WORD *)(a1 + 196) && (unsigned int)v8 <= (unsigned int)v7 )
        {
          v9 = *(unsigned __int16 *)(*v6 + 40 * v8 - 40);
          v10 = *(_WORD *)(*v6 + 40 * v8 - 38);
        }
        TraceLoggingPreparsedDataLengthTruncated(
          a1,
          (unsigned __int16)v8,
          *(unsigned __int16 *)(a1 + 200),
          v9,
          v10,
          *(_WORD *)(a1 + 204),
          *(_WORD *)(a1 + 208),
          *(_WORD *)(a1 + 212),
          *(_WORD *)(a1 + 216));
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qdL(*(_QWORD *)(a1 + 672), v11, v12, v13, v19, *(_QWORD *)a1, v8, *(_DWORD *)(a1 + 200));
      }
      *(_BYTE *)(a1 + 224) = 1;
      if ( (unsigned __int64)(400 * v7) > 0xFFFFFFFF )
      {
        CollectionDescription = -1073741675;
        *(_QWORD *)(a1 + 152) = MmBadPointer;
        TraceLoggingIntegerOverflow();
      }
      else
      {
        v14 = 400 * v7;
        CollectionDescription = 0;
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(400 * v7), 0x43646948u);
        v17 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, v14);
        *(_QWORD *)(a1 + 152) = v17;
        if ( !v17 )
        {
          CollectionDescription = -1073741670;
          *(_QWORD *)(a1 + 152) = MmBadPointer;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_qd(
              *(_QWORD *)(a1 + 672),
              v16,
              2,
              12,
              (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
              *(_QWORD *)a1,
              154);
          }
        }
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 672),
        v4,
        2,
        10,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)a1,
        DeviceDescriptor);
    }
    *(_QWORD *)(a1 + 136) = MmBadPointer;
  }
  return (unsigned int)CollectionDescription;
}
