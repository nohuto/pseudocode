/*
 * XREFs of NtfsGetDiskGeometry @ 0x1C01874A4
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0185D4C (NtfsInitializeDevice.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C0118914 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsGetDiskGeometry(__int64 a1, _DEVICE_OBJECT *a2, __int64 a3, _QWORD *a4)
{
  char v8; // si
  int SectorSizeInformation; // eax
  int v10; // ebx
  int v11; // eax
  int v12; // ebx
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  if ( (unsigned int)NtfsDeviceIoControl(a1, a2, 0x70024u, 0, 0LL, 0, 0LL, 0, 0LL) == -1073741662 )
  {
    IoSetDeviceToVerify(KeGetCurrentThread(), 0LL);
    v8 = 1;
  }
  SectorSizeInformation = FsRtlGetSectorSizeInformation(a2, a3);
  v10 = SectorSizeInformation;
  if ( SectorSizeInformation < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)SectorSizeInformation < 0xFFFFFFED
      && SectorSizeInformation != -1073741802
      && (unsigned int)(SectorSizeInformation + 2147483643) > 1
      && SectorSizeInformation != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)SectorSizeInformation, 4593431LL);
    }
    NtfsRaiseStatusInternal(a1, v10, 0, 0, 4593431LL);
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 96) + 9065LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 96) + 9065LL) ^ ~(2
                                                                                            * *(_BYTE *)(*(_QWORD *)(a1 + 96) + 380LL))) & 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 96) + 9065LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 96) + 9065LL) ^ ~(2
                                                                                            * *(_BYTE *)(*(_QWORD *)(a1 + 96) + 380LL))) & 4;
  if ( a4 )
  {
    v14 = 0LL;
    v11 = NtfsDeviceIoControl(a1, a2, 0x7405Cu, 2, 0LL, 0, &v14, 8u, 0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 4593454LL);
      }
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 4593454LL);
    }
    *a4 = v14;
  }
  return v8;
}
