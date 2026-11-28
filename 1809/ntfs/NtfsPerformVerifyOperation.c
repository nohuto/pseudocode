/*
 * XREFs of NtfsPerformVerifyOperation @ 0x1C024AE9C
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0046DF0 (NtfsVerifyVolumeRequest.c)
 * Callees:
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00035CC (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002DEF4 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C00598CC (NtfsPerformVerifyDiskRead.c)
 *     NtfsCheckFileRecord @ 0x1C00C2470 (NtfsCheckFileRecord.c)
 *     NtfsDeviceIoControlAsync @ 0x1C024A8A4 (NtfsDeviceIoControlAsync.c)
 *     LfsVerifyLogFile @ 0x1C024C7B4 (LfsVerifyLogFile.c)
 */

__int64 __fastcall NtfsPerformVerifyOperation(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned __int8 *PoolWithTag; // rdi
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
  char *v21; // r12
  __int64 v22; // rcx
  __int64 v23; // r15
  char v25[8]; // [rsp+20h] [rbp-A8h]
  char v26[8]; // [rsp+20h] [rbp-A8h]
  char v27[8]; // [rsp+20h] [rbp-A8h]
  __int64 v28; // [rsp+40h] [rbp-88h]
  unsigned __int8 *v29; // [rsp+48h] [rbp-80h]
  unsigned __int16 *P; // [rsp+50h] [rbp-78h]
  char *v31; // [rsp+58h] [rbp-70h]
  __int64 v32; // [rsp+70h] [rbp-58h] BYREF
  char *v33; // [rsp+78h] [rbp-50h]
  __int64 v34; // [rsp+80h] [rbp-48h]
  __int64 v36; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v37; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0LL;
  v31 = 0LL;
  v29 = 0LL;
  P = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2293977LL;
LABEL_60:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v6);
      goto LABEL_61;
    }
    goto LABEL_61;
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag(
                                     (POOL_TYPE)512,
                                     (*(_DWORD *)(a2 + 356) + 4095) & 0xFFFFF000,
                                     0x5646744Eu);
  v29 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2293992LL;
      goto LABEL_60;
    }
LABEL_61:
    PoolWithTag = v29;
    goto LABEL_62;
  }
  v5 = NtfsPerformVerifyDiskRead(v7, a2, PoolWithTag, 0LL, *(_DWORD *)(a2 + 356));
  if ( v5 < 0 )
    goto LABEL_62;
  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(PoolWithTag[13]);
  if ( *((_QWORD *)PoolWithTag + 9) != *(_QWORD *)(a2 + 432)
    || *((_QWORD *)PoolWithTag + 6) != *(_QWORD *)(a2 + 400)
    || *((_QWORD *)PoolWithTag + 7) != *(_QWORD *)(a2 + 408)
    || *((_QWORD *)PoolWithTag + 5) != *(_QWORD *)(a2 + 416)
    || PoolWithTag[11]
    || (v10 = *(_DWORD *)(a2 + 356), PoolWithTag[12] << 8 != v10)
    || TrueSectorsPerCluster * v10 != *(_DWORD *)(a2 + 348) )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294019LL;
      goto LABEL_60;
    }
    goto LABEL_61;
  }
  P = (unsigned __int16 *)ExAllocatePoolWithTag(
                            (POOL_TYPE)516,
                            (*(_DWORD *)(a2 + 352) + 4095) & 0xFFFFF000,
                            0x5646744Eu);
  if ( !P )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294036LL;
      goto LABEL_60;
    }
    goto LABEL_61;
  }
  v11 = (unsigned int)(3 * *(_DWORD *)(a2 + 352));
  v12 = v11 + (*(_QWORD *)(a2 + 400) << *(_BYTE *)(a2 + 480));
  *(_DWORD *)v25 = *(_DWORD *)(a2 + 352);
  v5 = NtfsPerformVerifyDiskRead(v11, a2, P, v12, *(_QWORD *)v25);
  if ( v5 < 0 )
    goto LABEL_62;
  if ( !NtfsCheckFileRecord(a1, (__int64)P, 0LL, 0LL, 0, &v36) )
  {
    *(_DWORD *)v26 = *(_DWORD *)(a2 + 352);
    v5 = NtfsPerformVerifyDiskRead(v13, a2, P, v12, *(_QWORD *)v26);
    if ( v5 < 0 )
      goto LABEL_62;
    if ( !NtfsCheckFileRecord(a1, (__int64)P, 0LL, 0LL, 0, &v36) )
    {
      v5 = -1073741806;
      if ( NtfsStatusDebugFlags )
      {
        v6 = 2294072LL;
        goto LABEL_60;
      }
      goto LABEL_61;
    }
  }
  v14 = (char *)P + P[10];
  if ( *(_DWORD *)v14 != 16 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294089LL;
      goto LABEL_60;
    }
    goto LABEL_61;
  }
  v15 = &v14[*((unsigned __int16 *)v14 + 10)];
  v16 = *(_QWORD *)(a2 + 440);
  if ( v16 && *(_QWORD *)v15 != v16
    || (v17 = *(_QWORD *)(a2 + 448)) != 0 && *((_QWORD *)v15 + 1) != v17
    || (v18 = *(_QWORD *)(a2 + 456)) != 0 && *((_QWORD *)v15 + 2) != v18
    || (v19 = *(_QWORD *)(a2 + 464)) != 0 && *((_QWORD *)v15 + 3) != v19 )
  {
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294111LL;
      goto LABEL_60;
    }
    goto LABEL_61;
  }
  LODWORD(v28) = NtfsDeviceIoControlAsync(a1, *(_DEVICE_OBJECT **)(a2 + 216), 458788, 0LL, 0);
  if ( (_DWORD)v28 != -1073741662 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      goto LABEL_43;
LABEL_41:
    v5 = -1073741806;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294137LL;
      goto LABEL_60;
    }
    goto LABEL_61;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    goto LABEL_41;
LABEL_43:
  if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
  {
LABEL_44:
    v5 = 0;
    goto LABEL_62;
  }
  v31 = (char *)ExAllocatePoolWithTag((POOL_TYPE)516, 0x2000uLL, 0x5646744Eu);
  if ( !v31 )
  {
    v5 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2294158LL;
      goto LABEL_60;
    }
    goto LABEL_61;
  }
  v20 = 0x2000;
  v21 = v31;
  v33 = v31;
  v34 = 0LL;
  while ( 1 )
  {
    NtfsLookupRealAllocationInternal(a1, *(_QWORD *)(a2 + 64), 0, v4, &v32, &v37, 0LL, 0LL, v28);
    v22 = (unsigned int)*(char *)(a2 + 480);
    v23 = v37 << *(_BYTE *)(a2 + 480);
    v36 = v20;
    if ( v23 <= v20 )
      v36 = v23;
    else
      LODWORD(v23) = v20;
    *(_DWORD *)v27 = v23;
    v5 = NtfsPerformVerifyDiskRead(v22, a2, v21, v32 << v22, *(_QWORD *)v27);
    LODWORD(v28) = v5;
    if ( v5 < 0 )
      break;
    v20 -= v23;
    v21 += (unsigned int)v36;
    v33 = v21;
    v4 += v37;
    v34 = v4;
    if ( !v20 )
    {
      if ( !NtfsVerifyAndRevertUsaBlock(a1, *(_QWORD *)(a2 + 64), 0LL, (__int64)v31, 0, 0x2000, 0LL) )
        break;
      if ( (unsigned __int8)LfsVerifyLogFile(*(_QWORD *)(a2 + 224), v31) )
        goto LABEL_44;
      v5 = -1073741806;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_61;
      v6 = 2294234LL;
      goto LABEL_60;
    }
  }
LABEL_62:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v31 )
    ExFreePoolWithTag(v31, 0);
  return (unsigned int)v5;
}
