/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1C0200E2C
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004B0DC (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01494A0 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01FEEB4 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateQuotaDefaults(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-128h]
  int v12; // [rsp+40h] [rbp-108h] BYREF
  int Record; // [rsp+44h] [rbp-104h]
  __int64 v14; // [rsp+48h] [rbp-100h]
  __int64 v15; // [rsp+50h] [rbp-F8h]
  _QWORD *v16; // [rsp+58h] [rbp-F0h]
  _BYTE v17[8]; // [rsp+60h] [rbp-E8h] BYREF
  int *v18; // [rsp+68h] [rbp-E0h]
  size_t Size; // [rsp+70h] [rbp-D8h]
  void *Src; // [rsp+78h] [rbp-D0h]
  __int64 v21[3]; // [rsp+80h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-B0h]
  int v23; // [rsp+A0h] [rbp-A8h] BYREF
  int *v24; // [rsp+A8h] [rbp-A0h]
  __int64 v25; // [rsp+B0h] [rbp-98h]
  __int64 v26[3]; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v27[4]; // [rsp+D8h] [rbp-70h] BYREF
  unsigned int v28; // [rsp+DCh] [rbp-6Ch]
  __int64 v29; // [rsp+E8h] [rbp-60h]
  __int64 v30; // [rsp+F0h] [rbp-58h]
  __int64 v31; // [rsp+F8h] [rbp-50h]

  v16 = a1;
  v14 = a2;
  v6 = *(_QWORD *)(a2 + 136);
  v15 = v6;
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
  v12 = 1;
  v23 = 4;
  v24 = &v12;
  v25 = 0LL;
  memset(v26, 0, sizeof(v26));
  Record = NtOfsFindRecord(a1, v6, (__int64)&v23, (__int64)v17, (__int64)v21, (__int64)v26);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2758008LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2758008LL);
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_247971129_62123805_FeatureDescriptorDetails)
    && (unsigned int)Size > 0x30 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2758015LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2758015LL);
  }
  memmove(v27, Src, (unsigned int)Size);
  v30 = *(_QWORD *)(a3 + 24);
  v31 = *(_QWORD *)(a3 + 32);
  v29 = MEMORY[0xFFFFF78000000014];
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      *(_DWORD *)(a2 + 4432) &= ~0x20u;
      *(_DWORD *)(a2 + 4432) |= 0x40u;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
        goto LABEL_11;
      *(_DWORD *)(a2 + 4432) |= 0x60u;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8548));
  }
  else
  {
    *(_DWORD *)(a2 + 4432) &= 0xFFFFFF8F;
  }
LABEL_11:
  v7 = *(_DWORD *)(a2 + 4432);
  if ( (v7 & 0x10) == 0 )
  {
    v7 |= 0x200u;
    *(_DWORD *)(a2 + 4432) = v7;
  }
  v8 = v7 & 0xFFFFFE7F;
  *(_DWORD *)(a2 + 4432) = v8;
  v9 = *(_DWORD *)(a3 + 40);
  if ( (v9 & 0x10) != 0 )
  {
    v8 |= 0x80u;
    *(_DWORD *)(a2 + 4432) = v8;
    v9 = *(_DWORD *)(a3 + 40);
  }
  if ( (v9 & 0x20) != 0 )
  {
    v8 |= 0x100u;
    *(_DWORD *)(a2 + 4432) = v8;
  }
  *(_DWORD *)(a2 + 4428) |= 0x1000u;
  v28 = v8;
  v18 = &v12;
  Src = v27;
  NtOfsUpdateRecord((int)a1, v6, v11, (__int64)v26, (__int64)v21);
  *(_DWORD *)(a2 + 4428) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  v10 = *(_DWORD *)(a2 + 4432);
  if ( (v10 & 0x40) != 0 && (v10 & 0xE00) != 0 )
    NtfsPostRepairQuotaIndex((__int64)a1, a2);
}
