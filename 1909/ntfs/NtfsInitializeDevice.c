/*
 * XREFs of NtfsInitializeDevice @ 0x1C015E140
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002E594 (NtfsInitializeReservedBuffer.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsInitializeReservedHeader @ 0x1C004FAFC (NtfsInitializeReservedHeader.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializePerVolumeTelemetry @ 0x1C015E3B4 (NtfsInitializePerVolumeTelemetry.c)
 *     NtfsAllocateFlushReserveStack @ 0x1C015E7E0 (NtfsAllocateFlushReserveStack.c)
 *     NtfsDetermineVirtualDisk @ 0x1C015E858 (NtfsDetermineVirtualDisk.c)
 *     NtfsGetDiskGeometry @ 0x1C015ED44 (NtfsGetDiskGeometry.c)
 *     NtfsInitializeRemovableDevice @ 0x1C015EE6C (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskProperties @ 0x1C015EF78 (NtfsGetDiskProperties.c)
 *     NtfsDeviceIoControl @ 0x1C015F5E4 (NtfsDeviceIoControl.c)
 *     NtfsInitializeVcb @ 0x1C015F72C (NtfsInitializeVcb.c)
 */

NTSTATUS __fastcall NtfsInitializeDevice(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, PDEVICE_OBJECT *DeviceObject)
{
  int v5; // ebx
  NTSTATUS result; // eax
  PDEVICE_OBJECT v11; // rcx
  unsigned int v12; // eax
  char *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  PDEVICE_OBJECT v16; // rcx
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdi
  __int64 v22; // rdx
  unsigned int v23; // edi
  unsigned int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int16 v27; // ax
  __int64 v28; // r8
  __int64 CalloutStack; // rax
  PVOID PoolWithTag; // rax
  unsigned __int32 v31; // edx
  int v32; // [rsp+50h] [rbp-31h] BYREF
  __int64 v33; // [rsp+58h] [rbp-29h] BYREF
  int v34; // [rsp+60h] [rbp-21h] BYREF
  __int64 v35; // [rsp+64h] [rbp-1Dh]
  int v36; // [rsp+6Ch] [rbp-15h]
  __int64 v37; // [rsp+70h] [rbp-11h]
  __int64 v38; // [rsp+78h] [rbp-9h]

  v5 = 0;
  *a4 = 0;
  v33 = 0LL;
  v32 = 0;
  result = IoCreateDevice(DriverObject, 0x28F0u, 0LL, 8u, 0, 0, DeviceObject);
  if ( result < 0 )
    return result;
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
  NtfsInitializeVcb(v15, v14, a3, a2);
  NtfsAcquireExclusiveVcb(a1, (__int64)v13, 1);
  *a4 = 1;
  v16 = *DeviceObject;
  *(_QWORD *)(a2 + 8) = *DeviceObject;
  *((_DWORD *)v16 + 12) |= 0x8000000u;
  if ( ((unsigned __int8)NtfsGetDiskGeometry(a1, a3, v13 + 364, &v33)
     || (dword_1C008F250 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0)
    && (*((_DWORD *)v13 + 1) & 0x2000000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v13 + 1, 0x2000000u);
  }
  v17 = 4096;
  if ( *((_DWORD *)v13 + 92) < 0x1000u )
    v17 = *((_DWORD *)v13 + 92);
  *((_DWORD *)v13 + 94) = v17;
  NtfsInitializeRemovableDevice(a1, v13, a3);
  NtfsGetDiskProperties(a1, a3);
  if ( (*((_DWORD *)v13 + 1) & 0x4000000) != 0 )
  {
    v35 = 0x524F545350534155LL;
    v37 = 1771520LL;
    v38 = 2LL;
    v34 = 28;
    v36 = 3;
    if ( (int)NtfsDeviceIoControl(a1, a3, 315400LL, 0LL, &v34, 32, &v34, 32, 0LL) >= 0
      && (*((_DWORD *)v13 + 6) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v13 + 6, 0x100u);
    }
  }
  v18 = *(_QWORD *)(a2 + 16);
  v19 = *(_DWORD *)(v18 + 48) >> 8;
  LOBYTE(v19) = BYTE1(*(_DWORD *)(v18 + 48)) & 1;
  NtfsDetermineVirtualDisk(a1, v19, &v32);
  v20 = 0;
  v21 = *(_QWORD *)(a1 + 96);
  v22 = 0x40000LL;
  if ( v32 )
  {
    if ( (v32 & 6) == 4 && (*(_DWORD *)(v21 + 4) & 0x2000000) == 0 && (dword_1C008F250 & 0x40000) == 0 )
    {
      v23 = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v28 = 3670513LL;
      goto LABEL_30;
    }
    _InterlockedIncrement(&dword_1C008F608);
    if ( (*(_DWORD *)(v21 + 4) & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v21 + 4), 0x40000u);
    CalloutStack = KeAllocateCalloutStack(0LL, 0x40000LL);
    *(_QWORD *)(v21 + 6584) = CalloutStack;
    if ( CalloutStack )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x3066744Eu);
      *(_QWORD *)(v21 + 5488) = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x98uLL);
        NtfsInitializeReservedHeader(*(_QWORD *)(v21 + 5488), 152);
        v31 = *(_DWORD *)(v21 + 356);
        if ( v31 < 0x10000 )
          v31 = 0x10000;
        v20 = NtfsInitializeReservedBuffer(*(_QWORD *)(v21 + 5488) + 128LL, v31);
        goto LABEL_10;
      }
      v23 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v28 = 3670554LL;
        goto LABEL_30;
      }
    }
    else
    {
      *(_QWORD *)(v21 + 6584) = NtfsReserveStackTxfFlush;
      v23 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v28 = 3670540LL;
LABEL_30:
        NtfsStatusTraceAndDebugInternal(0LL, v23, v28);
      }
    }
LABEL_31:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v23, 4588008LL);
    NtfsRaiseStatusInternal(a1, v23, 0, 0, 4588008LL);
  }
LABEL_10:
  v23 = v20;
  if ( v20 < 0 )
    goto LABEL_31;
  NtfsAllocateFlushReserveStack(a1, v22);
  v24 = *((_DWORD *)v13 + 91);
  v25 = v33 / v24;
  v26 = v33 % v24;
  *((_DWORD *)v13 + 89) = v24;
  *((_QWORD *)v13 + 54) = v25--;
  *((_QWORD *)v13 + 53) = v25;
  if ( v25 <= 16 || v24 > 0x1000 )
  {
    v23 = -1073741489;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, 4588044LL);
    v24 = *((_DWORD *)v13 + 89);
  }
  *((_DWORD *)v13 + 122) = 0;
  *((_DWORD *)v13 + 120) = v24 - 1;
  *((_DWORD *)v13 + 121) = ~(v24 - 1);
  if ( v24 > 1 )
  {
    do
    {
      ++v5;
      v24 >>= 1;
    }
    while ( v24 > 1 );
    *((_DWORD *)v13 + 122) = v5;
  }
  v27 = *((_WORD *)v13 + 182);
  *((_DWORD *)v13 + 101) = 4096 >> *(_DWORD *)(*(_QWORD *)(a1 + 96) + 488LL);
  *((_WORD *)*DeviceObject + 152) = v27;
  *((_DWORD *)*DeviceObject + 12) |= 0x20000u;
  if ( (dword_1C008F250 & 0x1000000) == 0 )
    *((_DWORD *)*DeviceObject + 12) |= 0x40000u;
  *((_DWORD *)*DeviceObject + 12) &= ~0x80u;
  NtfsInitializePerVolumeTelemetry(v13, v26);
  return v23;
}
