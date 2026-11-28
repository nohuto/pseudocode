/*
 * XREFs of NtfsUpdateQuotaDefaults @ 0x1C023BFF4
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004F094 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01792D0 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtOfsFindRecord @ 0x1C01414C0 (NtOfsFindRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C023A0CC (NtfsPostRepairQuotaIndex.c)
 *     NtOfsUpdateRecord @ 0x1C0282FDC (NtOfsUpdateRecord.c)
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
  __int128 v17; // [rsp+60h] [rbp-E8h] BYREF
  void *Src[2]; // [rsp+70h] [rbp-D8h]
  __int64 v19; // [rsp+80h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+88h] [rbp-C0h]
  PVOID Bcb; // [rsp+98h] [rbp-B0h]
  __int128 v22; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+B0h] [rbp-98h]
  __int128 v24; // [rsp+C0h] [rbp-88h] BYREF
  __int128 v25; // [rsp+D0h] [rbp-78h]
  __int128 v26; // [rsp+E0h] [rbp-68h]
  __int64 v27; // [rsp+F0h] [rbp-58h]
  int v28; // [rsp+F8h] [rbp-50h]
  __int64 v29[2]; // [rsp+100h] [rbp-48h] BYREF
  __int64 v30; // [rsp+110h] [rbp-38h]

  v16 = a1;
  v14 = a2;
  v12 = 0;
  v17 = 0LL;
  *(_OWORD *)Src = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0;
  v6 = *(_QWORD *)(a2 + 136);
  v15 = v6;
  NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v12 = 1;
  LODWORD(v22) = 4;
  *((_QWORD *)&v22 + 1) = &v12;
  *(_QWORD *)&v23 = 0LL;
  *(_OWORD *)v29 = 0LL;
  v30 = 0LL;
  Record = NtOfsFindRecord(a1, v6, (__int64)&v22, (__int64)&v17, (__int64)&v19, (__int64)v29);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2757851LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2757851LL);
  }
  memmove(&v24, Src[1], LODWORD(Src[0]));
  *((_QWORD *)&v25 + 1) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)&v26 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)&v25 = MEMORY[0xFFFFF78000000014];
  if ( (*(_DWORD *)(a3 + 40) & 3) != 0 )
  {
    if ( (*(_DWORD *)(a3 + 40) & 3) == 1 )
    {
      *(_DWORD *)(a2 + 4512) &= ~0x20u;
      *(_DWORD *)(a2 + 4512) |= 0x40u;
    }
    else
    {
      if ( (*(_DWORD *)(a3 + 40) & 3) != 2 )
        goto LABEL_12;
      *(_DWORD *)(a2 + 4512) |= 0x60u;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8684));
  }
  else
  {
    *(_DWORD *)(a2 + 4512) &= 0xFFFFFF8F;
  }
LABEL_12:
  v7 = *(_DWORD *)(a2 + 4512);
  if ( (v7 & 0x10) == 0 )
  {
    v7 |= 0x200u;
    *(_DWORD *)(a2 + 4512) = v7;
  }
  v8 = v7 & 0xFFFFFE7F;
  *(_DWORD *)(a2 + 4512) = v8;
  v9 = *(_DWORD *)(a3 + 40);
  if ( (v9 & 0x10) != 0 )
  {
    v8 |= 0x80u;
    *(_DWORD *)(a2 + 4512) = v8;
    v9 = *(_DWORD *)(a3 + 40);
  }
  if ( (v9 & 0x20) != 0 )
  {
    v8 |= 0x100u;
    *(_DWORD *)(a2 + 4512) = v8;
  }
  *(_DWORD *)(a2 + 4508) |= 0x1000u;
  DWORD1(v24) = v8;
  *((_QWORD *)&v17 + 1) = &v12;
  Src[1] = &v24;
  NtOfsUpdateRecord((int)a1, v6, v11, (__int64)v29, (__int64)&v19);
  *(_DWORD *)(a2 + 4508) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  v10 = *(_DWORD *)(a2 + 4512);
  if ( (v10 & 0x40) != 0 && (v10 & 0xE00) != 0 )
    NtfsPostRepairQuotaIndex((__int64)a1, a2);
}
