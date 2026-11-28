/*
 * XREFs of NtfsInitializeDevice @ 0x1C0185D4C
 * Callers:
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000AC74 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0031868 (NtfsInitializeReservedBuffer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsInitializeReservedHeader @ 0x1C0053C10 (NtfsInitializeReservedHeader.c)
 *     NtfsDeviceIoControl @ 0x1C0118914 (NtfsDeviceIoControl.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializePerVolumeTelemetry @ 0x1C0185FC4 (NtfsInitializePerVolumeTelemetry.c)
 *     NtfsAllocateFlushReserveStack @ 0x1C01864C0 (NtfsAllocateFlushReserveStack.c)
 *     NtfsDetermineVirtualDisk @ 0x1C0186538 (NtfsDetermineVirtualDisk.c)
 *     NtfsGetDiskProperties @ 0x1C01869D8 (NtfsGetDiskProperties.c)
 *     NtfsInitializeRemovableDevice @ 0x1C0187398 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskGeometry @ 0x1C01874A4 (NtfsGetDiskGeometry.c)
 *     NtfsInitializeVcb @ 0x1C01875CC (NtfsInitializeVcb.c)
 */

NTSTATUS __fastcall NtfsInitializeDevice(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, PDEVICE_OBJECT *DeviceObject)
{
  int v5; // edi
  NTSTATUS result; // eax
  PDEVICE_OBJECT v11; // rcx
  unsigned int v12; // eax
  char *v13; // rsi
  void *v14; // rdx
  int v15; // ecx
  PDEVICE_OBJECT v16; // rcx
  int v17; // ecx
  int v18; // ebx
  unsigned int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int16 v22; // ax
  int InputBuffer; // [rsp+60h] [rbp-21h] BYREF
  __int64 v24; // [rsp+64h] [rbp-1Dh]
  int v25; // [rsp+6Ch] [rbp-15h]
  __int64 v26; // [rsp+70h] [rbp-11h]
  __int64 v27; // [rsp+78h] [rbp-9h]

  v5 = 0;
  *a4 = 0;
  result = IoCreateDevice(DriverObject, 0x29D0u, 0LL, 8u, 0, 0, DeviceObject);
  if ( result >= 0 )
  {
    v11 = *DeviceObject;
    v12 = *(_DWORD *)(a3 + 152);
    if ( v12 > *((_DWORD *)*DeviceObject + 38) )
    {
      *((_DWORD *)v11 + 38) = v12;
      v11 = *DeviceObject;
    }
    *((_BYTE *)v11 + 76) = *(_BYTE *)(a3 + 76) + 1;
    v13 = (char *)*DeviceObject + 336;
    NtfsSetIrpContextVcb(a1, (__int64)v13);
    NtfsInitializeVcb(v15, v14, (PVOID)a3);
    NtfsAcquireExclusiveVcb(a1, (__int64)v13, 1);
    *a4 = 1;
    v16 = *DeviceObject;
    *(_QWORD *)(a2 + 8) = *DeviceObject;
    *((_DWORD *)v16 + 12) |= 0x8000000u;
    if ( ((unsigned __int8)NtfsGetDiskGeometry(a1, a3)
       || (dword_1C0096350 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0)
      && (*((_DWORD *)v13 + 1) & 0x2000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v13 + 1, 0x2000000u);
    }
    v17 = 4096;
    if ( *((_DWORD *)v13 + 92) < 0x1000u )
      v17 = *((_DWORD *)v13 + 92);
    *((_DWORD *)v13 + 94) = v17;
    NtfsInitializeRemovableDevice(a1);
    NtfsGetDiskProperties(a1, a3);
    if ( (*((_DWORD *)v13 + 1) & 0x4000000) != 0 )
    {
      v24 = 0x524F545350534155LL;
      v26 = 1771520LL;
      v27 = 2LL;
      InputBuffer = 28;
      v25 = 3;
      if ( (int)NtfsDeviceIoControl(
                  a1,
                  (_DEVICE_OBJECT *)a3,
                  0x4D008u,
                  0,
                  &InputBuffer,
                  0x20u,
                  &InputBuffer,
                  0x20u,
                  0LL) >= 0
        && (*((_DWORD *)v13 + 6) & 0x100) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v13 + 6, 0x100u);
      }
    }
    NtfsDetermineVirtualDisk(a1);
    v18 = 0;
    NtfsAllocateFlushReserveStack(a1, 0x40000LL);
    v19 = *((_DWORD *)v13 + 91);
    v20 = 0LL / v19;
    v21 = 0LL % v19;
    *((_DWORD *)v13 + 89) = v19;
    *((_QWORD *)v13 + 54) = v20--;
    *((_QWORD *)v13 + 53) = v20;
    if ( v20 <= 16 || v19 > 0x1000 )
    {
      v18 = -1073741489;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, 4588044LL);
      v19 = *((_DWORD *)v13 + 89);
    }
    *((_DWORD *)v13 + 122) = 0;
    *((_DWORD *)v13 + 120) = v19 - 1;
    *((_DWORD *)v13 + 121) = ~(v19 - 1);
    if ( v19 > 1 )
    {
      do
      {
        ++v5;
        v19 >>= 1;
      }
      while ( v19 > 1 );
      *((_DWORD *)v13 + 122) = v5;
    }
    v22 = *((_WORD *)v13 + 182);
    *((_DWORD *)v13 + 101) = 4096 >> *(_DWORD *)(*(_QWORD *)(a1 + 96) + 488LL);
    *((_WORD *)*DeviceObject + 152) = v22;
    *((_DWORD *)*DeviceObject + 12) |= 0x20000u;
    if ( (dword_1C0096350 & 0x1000000) == 0 )
      *((_DWORD *)*DeviceObject + 12) |= 0x40000u;
    *((_DWORD *)*DeviceObject + 12) &= ~0x80u;
    NtfsInitializePerVolumeTelemetry(v13, v21);
    return v18;
  }
  return result;
}
