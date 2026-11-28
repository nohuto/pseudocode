/*
 * XREFs of NtfsGetDiskGeometry @ 0x1C015ED44
 * Callers:
 *     NtfsInitializeDevice @ 0x1C015E140 (NtfsInitializeDevice.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C015F5E4 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsGetDiskGeometry(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v8; // si
  int SectorSizeInformation; // eax
  __int64 v10; // r9
  int v11; // edi
  int v12; // eax
  int v13; // edi
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  if ( (unsigned int)NtfsDeviceIoControl(a1, a2, 458788LL, 0LL, 0LL, 0, 0LL, 0, 0LL) == -1073741662 )
  {
    IoSetDeviceToVerify(KeGetCurrentThread(), 0LL);
    v8 = 1;
  }
  SectorSizeInformation = FsRtlGetSectorSizeInformation(a2, a3);
  v11 = SectorSizeInformation;
  if ( SectorSizeInformation < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)SectorSizeInformation, 4593461LL);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 4593461LL);
  }
  LOBYTE(v10) = 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 96) + 8929LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 96) + 8929LL) ^ ~(2
                                                                                            * *(_BYTE *)(*(_QWORD *)(a1 + 96) + 380LL))) & 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 96) + 8929LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 96) + 8929LL) ^ ~(2
                                                                                            * *(_BYTE *)(*(_QWORD *)(a1 + 96) + 380LL))) & 4;
  if ( a4 )
  {
    v15 = 0LL;
    v12 = NtfsDeviceIoControl(a1, a2, 475228LL, v10, 0LL, 0, &v15, 8, 0LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 4593484LL);
      NtfsRaiseStatusInternal(a1, v13, 0, 0, 4593484LL);
    }
    *a4 = v15;
  }
  return v8;
}
