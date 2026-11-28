/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1C02131D0
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004AF70 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0159990 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C02112A4 (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1C0256D68 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateQuotaDefaults(_DWORD *a1, __int64 a2, __int64 a3)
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
  _DWORD *v16; // [rsp+58h] [rbp-F0h]
  _QWORD v17[4]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v18; // [rsp+80h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+88h] [rbp-C0h]
  PVOID Bcb; // [rsp+98h] [rbp-B0h]
  _QWORD v21[4]; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v22[3]; // [rsp+C0h] [rbp-88h] BYREF
  _QWORD v23[8]; // [rsp+D8h] [rbp-70h] BYREF

  v16 = a1;
  v14 = a2;
  memset(v17, 0, sizeof(v17));
  memset(v21, 0, sizeof(v21));
  v18 = 0LL;
  v19 = 0LL;
  memset(v23, 0, 0x3CuLL);
  v6 = *(_QWORD *)(a2 + 136);
  v15 = v6;
  NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
  v12 = 1;
  LODWORD(v21[0]) = 4;
  v21[1] = &v12;
  v21[2] = 0LL;
  memset(v22, 0, sizeof(v22));
  Record = NtOfsFindRecord(a1, v6, (__int64)v21, (__int64)v17, (__int64)&v18, (__int64)v22);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2757847LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2757847LL);
  }
  memmove(v23, (const void *)v17[3], LODWORD(v17[2]));
  v23[3] = *(_QWORD *)(a3 + 24);
  v23[4] = *(_QWORD *)(a3 + 32);
  v23[2] = MEMORY[0xFFFFF78000000014];
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      *(_DWORD *)(a2 + 4440) &= ~0x20u;
      *(_DWORD *)(a2 + 4440) |= 0x40u;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
        goto LABEL_12;
      *(_DWORD *)(a2 + 4440) |= 0x60u;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8556));
  }
  else
  {
    *(_DWORD *)(a2 + 4440) &= 0xFFFFFF8F;
  }
LABEL_12:
  v7 = *(_DWORD *)(a2 + 4440);
  if ( (v7 & 0x10) == 0 )
  {
    v7 |= 0x200u;
    *(_DWORD *)(a2 + 4440) = v7;
  }
  v8 = v7 & 0xFFFFFE7F;
  *(_DWORD *)(a2 + 4440) = v8;
  v9 = *(_DWORD *)(a3 + 40);
  if ( (v9 & 0x10) != 0 )
  {
    v8 |= 0x80u;
    *(_DWORD *)(a2 + 4440) = v8;
    v9 = *(_DWORD *)(a3 + 40);
  }
  if ( (v9 & 0x20) != 0 )
  {
    v8 |= 0x100u;
    *(_DWORD *)(a2 + 4440) = v8;
  }
  *(_DWORD *)(a2 + 4436) |= 0x1000u;
  HIDWORD(v23[0]) = v8;
  v17[1] = &v12;
  v17[3] = v23;
  NtOfsUpdateRecord((int)a1, v6, v11, (__int64)v22, (__int64)&v18);
  *(_DWORD *)(a2 + 4436) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  v10 = *(_DWORD *)(a2 + 4440);
  if ( (v10 & 0x40) != 0 && (v10 & 0xE00) != 0 )
    NtfsPostRepairQuotaIndex((__int64)a1, a2);
}
