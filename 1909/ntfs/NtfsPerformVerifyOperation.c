/*
 * XREFs of NtfsPerformVerifyOperation @ 0x1C02562D4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0026850 (NtfsFixDataError.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0059948 (NtfsVerifyVolumeRequest.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0022CB4 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002B7CC (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C00594A0 (NtfsPerformVerifyDiskRead.c)
 *     NtfsCheckFileRecord @ 0x1C00E0CC0 (NtfsCheckFileRecord.c)
 *     NtfsDeviceIoControlAsync @ 0x1C0255CCC (NtfsDeviceIoControlAsync.c)
 *     LfsVerifyLogFile @ 0x1C0257994 (LfsVerifyLogFile.c)
 */

__int64 __fastcall NtfsPerformVerifyOperation(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  __int64 v4; // r12
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned __int8 *PoolWithTag; // rsi
  int TrueSectorsPerCluster; // edx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rcx
  char *v14; // rcx
  char *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // r14d
  char *v21; // r15
  __int64 v22; // r13
  char v24[8]; // [rsp+20h] [rbp-A8h]
  char v25[8]; // [rsp+20h] [rbp-A8h]
  char v26[8]; // [rsp+20h] [rbp-A8h]
  __int64 v27; // [rsp+40h] [rbp-88h]
  unsigned __int8 *v28; // [rsp+48h] [rbp-80h]
  unsigned __int16 *P; // [rsp+50h] [rbp-78h]
  char *v30; // [rsp+58h] [rbp-70h]
  __int64 v31; // [rsp+70h] [rbp-58h] BYREF
  char *v32; // [rsp+78h] [rbp-50h]
  __int64 v33; // [rsp+80h] [rbp-48h]
  __int64 v35; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  P = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294154LL;
LABEL_59:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v6);
      goto LABEL_60;
    }
    goto LABEL_60;
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag(
                                     (POOL_TYPE)512,
                                     (*(_DWORD *)(a2 + 364) + 4095) & 0xFFFFF000,
                                     0x5646744Eu);
  v28 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294169LL;
      goto LABEL_59;
    }
LABEL_60:
    PoolWithTag = v28;
    goto LABEL_61;
  }
  v5 = NtfsPerformVerifyDiskRead(v7, a2, PoolWithTag, 0LL, *(_DWORD *)(a2 + 364));
  if ( v5 < 0 )
    goto LABEL_61;
  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(PoolWithTag[13]);
  if ( *((_QWORD *)PoolWithTag + 9) != *(_QWORD *)(a2 + 440)
    || *((_QWORD *)PoolWithTag + 6) != *(_QWORD *)(a2 + 408)
    || *((_QWORD *)PoolWithTag + 7) != *(_QWORD *)(a2 + 416)
    || *((_QWORD *)PoolWithTag + 5) != *(_QWORD *)(a2 + 424)
    || PoolWithTag[11]
    || (v10 = *(_DWORD *)(a2 + 364), PoolWithTag[12] << 8 != v10)
    || TrueSectorsPerCluster * v10 != *(_DWORD *)(a2 + 356) )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294196LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  P = (unsigned __int16 *)ExAllocatePoolWithTag(
                            (POOL_TYPE)516,
                            (*(_DWORD *)(a2 + 360) + 4095) & 0xFFFFF000,
                            0x5646744Eu);
  if ( !P )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294213LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v11 = (unsigned int)(3 * *(_DWORD *)(a2 + 360));
  v12 = v11 + (*(_QWORD *)(a2 + 408) << *(_BYTE *)(a2 + 488));
  *(_DWORD *)v24 = *(_DWORD *)(a2 + 360);
  v5 = NtfsPerformVerifyDiskRead(v11, a2, P, v12, *(_QWORD *)v24);
  if ( v5 < 0 )
    goto LABEL_61;
  if ( !NtfsCheckFileRecord(v3, (__int64)P, 0LL, 0LL, 0, &v35) )
  {
    *(_DWORD *)v25 = *(_DWORD *)(a2 + 360);
    v5 = NtfsPerformVerifyDiskRead(v13, a2, P, v12, *(_QWORD *)v25);
    if ( v5 < 0 )
      goto LABEL_61;
    if ( !NtfsCheckFileRecord(v3, (__int64)P, 0LL, 0LL, 0, &v35) )
    {
      v5 = -1073741806;
      if ( NtfsStatusDebugFlags )
      {
        v6 = 2294249LL;
        goto LABEL_59;
      }
      goto LABEL_60;
    }
  }
  v14 = (char *)P + P[10];
  if ( *(_DWORD *)v14 != 16 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294266LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v15 = &v14[*((unsigned __int16 *)v14 + 10)];
  v16 = *(_QWORD *)(a2 + 448);
  if ( v16 && *(_QWORD *)v15 != v16
    || (v17 = *(_QWORD *)(a2 + 456)) != 0 && *((_QWORD *)v15 + 1) != v17
    || (v18 = *(_QWORD *)(a2 + 464)) != 0 && *((_QWORD *)v15 + 2) != v18
    || (v19 = *(_QWORD *)(a2 + 472)) != 0 && *((_QWORD *)v15 + 3) != v19 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294288LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  LODWORD(v27) = NtfsDeviceIoControlAsync(v3, *(_DEVICE_OBJECT **)(a2 + 224), 458788, 0LL, 0);
  if ( (_DWORD)v27 != -1073741662 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      goto LABEL_43;
LABEL_41:
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294314LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    goto LABEL_41;
LABEL_43:
  if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
  {
LABEL_44:
    v5 = 0;
    goto LABEL_61;
  }
  v30 = (char *)ExAllocatePoolWithTag((POOL_TYPE)516, 0x2000uLL, 0x5646744Eu);
  if ( !v30 )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294335LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v20 = 0x2000;
  v21 = v30;
  v32 = v30;
  v33 = 0LL;
  while ( 1 )
  {
    NtfsLookupRealAllocationInternal(v3, *(_QWORD *)(a2 + 64), 0, v4, &v31, &v36, 0LL, 0LL, v27);
    v22 = v36 << *(_BYTE *)(a2 + 488);
    if ( v22 > v20 )
      LODWORD(v22) = v20;
    *(_DWORD *)v26 = v22;
    v5 = NtfsPerformVerifyDiskRead(
           (unsigned int)*(char *)(a2 + 488),
           a2,
           v21,
           v31 << *(_BYTE *)(a2 + 488),
           *(_QWORD *)v26);
    LODWORD(v27) = v5;
    if ( v5 < 0 )
      break;
    v20 -= v22;
    v21 += (unsigned int)v22;
    v32 = v21;
    v4 += v36;
    v33 = v4;
    v3 = a1;
    if ( !v20 )
    {
      if ( !NtfsVerifyAndRevertUsaBlock(a1, *(_QWORD *)(a2 + 64), 0LL, (__int64)v30, 0, 0x2000, 0LL) )
        break;
      if ( (unsigned __int8)LfsVerifyLogFile(*(_QWORD *)(a2 + 232), v30) )
        goto LABEL_44;
      v5 = -1073741806;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_60;
      v6 = 2294411LL;
      goto LABEL_59;
    }
  }
LABEL_61:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v30 )
    ExFreePoolWithTag(v30, 0);
  return (unsigned int)v5;
}
