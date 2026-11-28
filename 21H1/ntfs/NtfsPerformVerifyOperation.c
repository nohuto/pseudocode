/*
 * XREFs of NtfsPerformVerifyOperation @ 0x1C0282400
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000F530 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0028D20 (NtfsFixDataError.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005EEC4 (NtfsVerifyVolumeRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C000B958 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002F8B8 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C005EA44 (NtfsPerformVerifyDiskRead.c)
 *     NtfsCheckFileRecord @ 0x1C00DE1E0 (NtfsCheckFileRecord.c)
 *     NtfsDeviceIoControlAsync @ 0x1C0281DAC (NtfsDeviceIoControlAsync.c)
 *     LfsVerifyLogFile @ 0x1C0283C98 (LfsVerifyLogFile.c)
 */

__int64 __fastcall NtfsPerformVerifyOperation(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  int v5; // ebx
  __int64 v6; // r8
  unsigned __int8 *PoolWithTag; // rsi
  int TrueSectorsPerCluster; // edx
  int v9; // ecx
  LARGE_INTEGER v10; // r12
  char *v11; // rcx
  char *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned int v17; // r14d
  char *v18; // r12
  char v19; // cl
  __int64 Length; // rdx
  __int64 v22; // [rsp+40h] [rbp-78h]
  unsigned __int8 *v23; // [rsp+48h] [rbp-70h]
  unsigned __int16 *P; // [rsp+50h] [rbp-68h]
  char *Buffer; // [rsp+58h] [rbp-60h]
  __int64 v26; // [rsp+68h] [rbp-50h] BYREF
  __int64 v27; // [rsp+70h] [rbp-48h]
  char *v28; // [rsp+78h] [rbp-40h]
  __int64 v29; // [rsp+80h] [rbp-38h]
  __int64 v30; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v31; // [rsp+D8h] [rbp+20h] BYREF

  v4 = 0LL;
  v26 = 0LL;
  v31 = 0LL;
  Buffer = 0LL;
  LODWORD(v30) = 0;
  v23 = 0LL;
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
  v23 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294169LL;
      goto LABEL_59;
    }
LABEL_60:
    PoolWithTag = v23;
    goto LABEL_61;
  }
  v5 = NtfsPerformVerifyDiskRead(a1, a2, PoolWithTag, 0LL, *(_DWORD *)(a2 + 364));
  if ( v5 < 0 )
    goto LABEL_61;
  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(PoolWithTag[13]);
  if ( *((_QWORD *)PoolWithTag + 9) != *(_QWORD *)(a2 + 440)
    || *((_QWORD *)PoolWithTag + 6) != *(_QWORD *)(a2 + 408)
    || *((_QWORD *)PoolWithTag + 7) != *(_QWORD *)(a2 + 416)
    || *((_QWORD *)PoolWithTag + 5) != *(_QWORD *)(a2 + 424)
    || PoolWithTag[11]
    || (v9 = *(_DWORD *)(a2 + 364), PoolWithTag[12] << 8 != v9)
    || TrueSectorsPerCluster * v9 != *(_DWORD *)(a2 + 356) )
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
  v10.QuadPart = (unsigned int)(3 * *(_DWORD *)(a2 + 360)) + (*(_QWORD *)(a2 + 408) << *(_BYTE *)(a2 + 488));
  v5 = NtfsPerformVerifyDiskRead(a1, a2, P, v10, *(_DWORD *)(a2 + 360));
  if ( v5 < 0 )
    goto LABEL_61;
  if ( !NtfsCheckFileRecord(a1, (__int64)P, 0LL, 0LL, 0, &v30) )
  {
    v5 = NtfsPerformVerifyDiskRead(a1, a2, P, v10, *(_DWORD *)(a2 + 360));
    if ( v5 < 0 )
      goto LABEL_61;
    if ( !NtfsCheckFileRecord(a1, (__int64)P, 0LL, 0LL, 0, &v30) )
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
  v11 = (char *)P + P[10];
  if ( *(_DWORD *)v11 != 16 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294266LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v12 = &v11[*((unsigned __int16 *)v11 + 10)];
  v13 = *(_QWORD *)(a2 + 448);
  if ( v13 && *(_QWORD *)v12 != v13
    || (v14 = *(_QWORD *)(a2 + 456)) != 0 && *((_QWORD *)v12 + 1) != v14
    || (v15 = *(_QWORD *)(a2 + 464)) != 0 && *((_QWORD *)v12 + 2) != v15
    || (v16 = *(_QWORD *)(a2 + 472)) != 0 && *((_QWORD *)v12 + 3) != v16 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294288LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  LODWORD(v22) = NtfsDeviceIoControlAsync(a1, *(_DEVICE_OBJECT **)(a2 + 224), 458788, 0LL, 0);
  if ( (_DWORD)v22 != -1073741662 )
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
  Buffer = (char *)ExAllocatePoolWithTag((POOL_TYPE)516, 0x2000uLL, 0x5646744Eu);
  if ( !Buffer )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294335LL;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v17 = 0x2000;
  v18 = Buffer;
  v28 = Buffer;
  v29 = 0LL;
  while ( 1 )
  {
    NtfsLookupRealAllocationInternal(a1, *(_QWORD *)(a2 + 64), 0, v4, &v26, &v31, 0LL, 0LL, v22);
    v19 = *(_BYTE *)(a2 + 488);
    Length = v31 << v19;
    v27 = v31 << v19;
    if ( v31 << v19 > v17 )
      Length = v17;
    v30 = Length;
    v27 = Length;
    v5 = NtfsPerformVerifyDiskRead(a1, a2, v18, (LARGE_INTEGER)(v26 << v19), Length);
    LODWORD(v22) = v5;
    if ( v5 < 0 )
      break;
    v17 -= v30;
    v18 += (unsigned int)v30;
    v28 = v18;
    v4 += v31;
    v29 = v4;
    if ( !v17 )
    {
      if ( !NtfsVerifyAndRevertUsaBlock(a1, *(_QWORD *)(a2 + 64), 0LL, Buffer, 0, 0x2000, 0LL) )
        break;
      if ( (unsigned __int8)LfsVerifyLogFile(*(_QWORD *)(a2 + 232), Buffer) )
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
  if ( Buffer )
    ExFreePoolWithTag(Buffer, 0);
  return (unsigned int)v5;
}
