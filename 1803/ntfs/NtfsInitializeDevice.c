/*
 * XREFs of NtfsInitializeDevice @ 0x1C013F250
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002B890 (NtfsInitializeReservedBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsInitializeReservedHeader @ 0x1C004BA78 (NtfsInitializeReservedHeader.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializePerVolumeTelemetry @ 0x1C013F4B4 (NtfsInitializePerVolumeTelemetry.c)
 *     NtfsAllocateFlushReserveStack @ 0x1C013F674 (NtfsAllocateFlushReserveStack.c)
 *     NtfsDetermineVirtualDisk @ 0x1C013F6E8 (NtfsDetermineVirtualDisk.c)
 *     NtfsDetermineUsbUasState @ 0x1C013FAE8 (NtfsDetermineUsbUasState.c)
 *     NtfsGetDiskGeometry @ 0x1C013FBEC (NtfsGetDiskGeometry.c)
 *     NtfsInitializeRemovableDevice @ 0x1C013FD0C (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskProperties @ 0x1C013FE08 (NtfsGetDiskProperties.c)
 *     NtfsInitializeVcb @ 0x1C0140544 (NtfsInitializeVcb.c)
 */

NTSTATUS __fastcall NtfsInitializeDevice(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, PDEVICE_OBJECT *a5)
{
  PDEVICE_OBJECT *v5; // r14
  int v6; // ebx
  NTSTATUS result; // eax
  PDEVICE_OBJECT v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int *v17; // r12
  PDEVICE_OBJECT v18; // rcx
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rdx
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
  result = IoCreateDevice(DriverObject, 0x2400u, 0LL, 8u, 0, 0, v5);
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
  NtfsInitializeVcb(v16, v15, a3, a2);
  NtfsAcquireExclusiveVcb(a1, v14, 1);
  *a4 = 1;
  v17 = (unsigned int *)(v14 + 356);
  v18 = *v5;
  *(_QWORD *)(a2 + 8) = *v5;
  *((_DWORD *)v18 + 12) |= 0x8000000u;
  if ( (unsigned __int8)NtfsGetDiskGeometry(a1, a3, v14 + 356, &v35)
    || (dword_1C0087210 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v14 + 4), 0x2000000u);
  }
  v19 = 4096;
  if ( *(_DWORD *)(v14 + 360) < 0x1000u )
    v19 = *(_DWORD *)(v14 + 360);
  *(_DWORD *)(v14 + 368) = v19;
  NtfsInitializeRemovableDevice(a1, v14, a3);
  NtfsGetDiskProperties(a1, a3);
  NtfsDetermineUsbUasState(a1, v14, a3);
  v20 = *(_QWORD *)(a2 + 16);
  v21 = *(_DWORD *)(v20 + 48) >> 8;
  LOBYTE(v21) = BYTE1(*(_DWORD *)(v20 + 48)) & 1;
  NtfsDetermineVirtualDisk(a1, v21, &v36);
  v22 = 0;
  v23 = *(_QWORD *)(a1 + 64);
  v24 = 0x40000LL;
  if ( v36 )
  {
    if ( (v36 & 6) == 4 && (*(_DWORD *)(v23 + 4) & 0x2000000) == 0 && (dword_1C0087210 & 0x40000) == 0 )
    {
      v25 = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_26;
      v31 = 3670513LL;
      goto LABEL_25;
    }
    _InterlockedIncrement(&dword_1C00875C8);
    _InterlockedOr((volatile signed __int32 *)(v23 + 4), 0x40000u);
    CalloutStack = KeAllocateCalloutStack(0LL);
    *(_QWORD *)(v23 + 6304) = CalloutStack;
    if ( CalloutStack )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x3066744Eu);
      *(_QWORD *)(v23 + 5192) = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x98uLL);
        NtfsInitializeReservedHeader(*(_WORD **)(v23 + 5192), 152);
        v34 = *(_DWORD *)(v23 + 348);
        if ( v34 < 0x10000 )
          v34 = 0x10000;
        v22 = NtfsInitializeReservedBuffer(*(_QWORD *)(v23 + 5192) + 128LL, v34);
        goto LABEL_9;
      }
      v25 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 3670554LL;
        goto LABEL_25;
      }
    }
    else
    {
      *(_QWORD *)(v23 + 6304) = NtfsReserveStackTxfFlush;
      v25 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 3670540LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, v25, v31);
      }
    }
LABEL_26:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v25, 1181728LL);
    NtfsRaiseStatusInternal(a1, v25, 0, 0, 1181728LL);
  }
LABEL_9:
  v25 = v22;
  if ( v22 < 0 )
    goto LABEL_26;
  NtfsAllocateFlushReserveStack(a1, v24);
  v26 = *v17;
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, 1181764LL);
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
  v30 = *(_WORD *)v17;
  *(_DWORD *)(v14 + 396) = 4096 >> *(_DWORD *)(*(_QWORD *)(a1 + 64) + 480LL);
  *((_WORD *)*v5 + 152) = v30;
  *((_DWORD *)*v5 + 12) |= 0x20000u;
  if ( (dword_1C0087210 & 0x1000000) == 0 )
    *((_DWORD *)*v5 + 12) |= 0x40000u;
  *((_DWORD *)*v5 + 12) &= ~0x80u;
  NtfsInitializePerVolumeTelemetry(v14, v28);
  return v25;
}
