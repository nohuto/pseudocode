/*
 * XREFs of NtfsInitializeDevice @ 0x1C0162520
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002F2B8 (NtfsInitializeReservedBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsInitializeReservedHeader @ 0x1C004FA88 (NtfsInitializeReservedHeader.c)
 *     NtfsInitializeVcb @ 0x1C0161B2C (NtfsInitializeVcb.c)
 *     NtfsInitializePerVolumeTelemetry @ 0x1C0162790 (NtfsInitializePerVolumeTelemetry.c)
 *     NtfsAllocateFlushReserveStack @ 0x1C01629A0 (NtfsAllocateFlushReserveStack.c)
 *     NtfsDetermineVirtualDisk @ 0x1C0162A18 (NtfsDetermineVirtualDisk.c)
 *     NtfsDetermineUsbUasState @ 0x1C0162E2C (NtfsDetermineUsbUasState.c)
 *     NtfsGetDiskGeometry @ 0x1C0162F30 (NtfsGetDiskGeometry.c)
 *     NtfsInitializeRemovableDevice @ 0x1C0163058 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskProperties @ 0x1C0163168 (NtfsGetDiskProperties.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 */

NTSTATUS __fastcall NtfsInitializeDevice(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, PDEVICE_OBJECT *a5)
{
  PDEVICE_OBJECT *v5; // r14
  int v6; // ebx
  NTSTATUS result; // eax
  PDEVICE_OBJECT v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rsi
  _DWORD *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int *v18; // r12
  PDEVICE_OBJECT v19; // rcx
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdi
  unsigned int v25; // edi
  __int64 v26; // rcx
  __int128 v27; // rax
  __int64 v28; // rdx
  __int128 v29; // rtt
  __int16 v30; // ax
  __int64 v31; // r8
  __int64 CalloutStack; // rax
  PVOID PoolWithTag; // rax
  unsigned __int32 v34; // edx
  __int64 v35; // [rsp+40h] [rbp-38h] BYREF
  int v36; // [rsp+98h] [rbp+20h] BYREF

  v5 = a5;
  v6 = 0;
  *a4 = 0;
  v35 = 0LL;
  v36 = 0;
  result = IoCreateDevice(DriverObject, 0x2820u, 0LL, 8u, 0, 0, v5);
  if ( result < 0 )
    return result;
  v12 = *v5;
  v13 = *(_DWORD *)(a3 + 152);
  if ( v13 > *((_DWORD *)*v5 + 38) )
  {
    *((_DWORD *)v12 + 38) = v13;
    v12 = *v5;
  }
  *((_BYTE *)v12 + 76) = *(_BYTE *)(a3 + 76) + 1;
  v14 = (__int64)*v5 + 336;
  NtfsSetIrpContextVcb(a1, v14);
  NtfsInitializeVcb(v16, v15, (void *)a3, a2);
  LOBYTE(v17) = 1;
  NtfsAcquireExclusiveVcb(a1, v14, v17);
  *a4 = 1;
  v18 = (unsigned int *)(v14 + 356);
  v19 = *v5;
  *(_QWORD *)(a2 + 8) = *v5;
  *((_DWORD *)v19 + 12) |= 0x8000000u;
  if ( ((unsigned __int8)NtfsGetDiskGeometry(a1, a3, v14 + 356, &v35)
     || (dword_1C0090350 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0)
    && (*(_DWORD *)(v14 + 4) & 0x2000000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v14 + 4), 0x2000000u);
  }
  v20 = 4096;
  if ( *(_DWORD *)(v14 + 360) < 0x1000u )
    v20 = *(_DWORD *)(v14 + 360);
  *(_DWORD *)(v14 + 368) = v20;
  NtfsInitializeRemovableDevice(a1, v14, a3);
  NtfsGetDiskProperties(a1, a3);
  NtfsDetermineUsbUasState(a1, v14, a3);
  v21 = *(_QWORD *)(a2 + 16);
  v22 = *(_DWORD *)(v21 + 48) >> 8;
  LOBYTE(v22) = BYTE1(*(_DWORD *)(v21 + 48)) & 1;
  NtfsDetermineVirtualDisk(a1, v22, &v36);
  v23 = 0;
  v24 = *(_QWORD *)(a1 + 64);
  if ( v36 )
  {
    if ( (v36 & 6) == 4 && (*(_DWORD *)(v24 + 4) & 0x2000000) == 0 && (dword_1C0090350 & 0x40000) == 0 )
    {
      v25 = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_27;
      v31 = 3670513LL;
      goto LABEL_26;
    }
    _InterlockedIncrement(&dword_1C0090710);
    if ( (*(_DWORD *)(v24 + 4) & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v24 + 4), 0x40000u);
    CalloutStack = KeAllocateCalloutStack(0LL);
    *(_QWORD *)(v24 + 6584) = CalloutStack;
    if ( CalloutStack )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x3066744Eu);
      *(_QWORD *)(v24 + 5472) = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x98uLL);
        NtfsInitializeReservedHeader(*(_WORD **)(v24 + 5472), 152);
        v34 = *(_DWORD *)(v24 + 348);
        if ( v34 < 0x10000 )
          v34 = 0x10000;
        v23 = NtfsInitializeReservedBuffer(*(_QWORD *)(v24 + 5472) + 128LL, v34);
        goto LABEL_9;
      }
      v25 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 3670554LL;
        goto LABEL_26;
      }
    }
    else
    {
      *(_QWORD *)(v24 + 6584) = NtfsReserveStackTxfFlush;
      v25 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 3670540LL;
LABEL_26:
        NtfsStatusTraceAndDebugInternal(0LL, v25, v31);
      }
    }
LABEL_27:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v25, 1181783LL);
    NtfsRaiseStatusInternal(a1, v25, 0, 0, 1181783LL);
  }
LABEL_9:
  v25 = v23;
  if ( v23 < 0 )
    goto LABEL_27;
  NtfsAllocateFlushReserveStack(a1);
  v26 = *v18;
  v27 = v35;
  *(_DWORD *)(v14 + 348) = v26;
  v29 = v27;
  *(_QWORD *)&v27 = v27 / v26;
  v28 = v29 % v26;
  *(_QWORD *)(v14 + 424) = v27;
  *(_QWORD *)&v27 = v27 - 1;
  *(_QWORD *)(v14 + 416) = v27;
  if ( (__int64)v27 <= 16 || (unsigned int)v26 > 0x1000 )
  {
    v25 = -1073741489;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, 1181819LL);
    LODWORD(v26) = *(_DWORD *)(v14 + 348);
  }
  *(_DWORD *)(v14 + 480) = 0;
  *(_DWORD *)(v14 + 472) = v26 - 1;
  *(_DWORD *)(v14 + 476) = ~(v26 - 1);
  if ( (unsigned int)v26 > 1 )
  {
    do
    {
      ++v6;
      LODWORD(v26) = (unsigned int)v26 >> 1;
    }
    while ( (unsigned int)v26 > 1 );
    *(_DWORD *)(v14 + 480) = v6;
  }
  v30 = *(_WORD *)v18;
  *(_DWORD *)(v14 + 396) = 4096 >> *(_DWORD *)(*(_QWORD *)(a1 + 64) + 480LL);
  *((_WORD *)*v5 + 152) = v30;
  *((_DWORD *)*v5 + 12) |= 0x20000u;
  if ( (dword_1C0090350 & 0x1000000) == 0 )
    *((_DWORD *)*v5 + 12) |= 0x40000u;
  *((_DWORD *)*v5 + 12) &= ~0x80u;
  NtfsInitializePerVolumeTelemetry(v14, v28);
  return v25;
}
