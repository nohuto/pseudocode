/*
 * XREFs of NtfsGetOwnerId @ 0x1C016E260
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C0103E28 (NtfsMoveQuotaOwner.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016D368 (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1790 (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C020E230 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0210760 (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C02108B8 (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C02119EC (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C0211BD0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C0103284 (NtOfsAddRecords.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0210DB4 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C0256D68 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(__int64 a1, PSID Sid, char a3, __int64 a4)
{
  unsigned int *PoolWithTag; // rdi
  __int64 v9; // rsi
  __int64 v10; // r12
  int Record; // r14d
  __int64 result; // rax
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // esi
  __int64 v17; // r8
  unsigned int *v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // r14
  unsigned int v21; // eax
  int v22; // [rsp+20h] [rbp-108h]
  char v24; // [rsp+40h] [rbp-E8h]
  unsigned int v25; // [rsp+44h] [rbp-E4h] BYREF
  size_t Size; // [rsp+48h] [rbp-E0h]
  _QWORD v27[4]; // [rsp+50h] [rbp-D8h] BYREF
  PVOID P; // [rsp+70h] [rbp-B8h]
  __int64 v29; // [rsp+78h] [rbp-B0h]
  _DWORD v30[2]; // [rsp+80h] [rbp-A8h] BYREF
  int *v31; // [rsp+88h] [rbp-A0h]
  __int64 v32; // [rsp+90h] [rbp-98h]
  __int64 v33; // [rsp+98h] [rbp-90h]
  int v34; // [rsp+A0h] [rbp-88h] BYREF
  void *Src; // [rsp+A8h] [rbp-80h]
  __int64 v36; // [rsp+B0h] [rbp-78h]
  __int64 v37[5]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v38[3]; // [rsp+E0h] [rbp-48h] BYREF

  Src = Sid;
  v29 = a1;
  memset(v27, 0, sizeof(v27));
  v30[1] = 0;
  v33 = 0LL;
  memset(v37, 0, 0x20uLL);
  PoolWithTag = 0LL;
  P = 0LL;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = *(_QWORD *)(v9 + 144);
  v37[4] = v10;
  LODWORD(Size) = RtlLengthSid(Sid);
  v30[0] = Size;
  v31 = (int *)Sid;
  v32 = 0LL;
  if ( a4 )
    goto LABEL_7;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
  Record = NtOfsFindRecord((_DWORD *)a1, v10, (__int64)v30, (__int64)v27, (__int64)v37, 0LL);
  if ( Record >= 0 )
  {
    v25 = *(_DWORD *)v27[3];
    if ( v37[3] )
    {
      CcUnpinData((PVOID)v37[3]);
      v37[3] = 0LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
  result = 0LL;
  if ( Record < 0 )
  {
    if ( !a3 )
      return result;
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v9 + 4440) & 0x800) == 0 )
    return v25;
  v20 = *(_QWORD *)(v9 + 136);
  v36 = v20;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v20 + 168), v20, 0);
  v30[0] = 4;
  v31 = (int *)&v25;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, v20, (__int64)v30, (__int64)v27, (__int64)v37, 0LL) >= 0 )
  {
    v21 = v25;
    if ( (*(_BYTE *)(v27[3] + 4LL) & 4) != 0 )
      v21 = 0;
    v25 = v21;
    if ( v37[3] )
    {
      CcUnpinData((PVOID)v37[3]);
      v37[3] = 0LL;
    }
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, v9);
    v25 = 0;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 168), 0);
  result = v25;
  if ( !v25 && a3 )
  {
LABEL_7:
    v13 = *(_QWORD *)(v9 + 136);
    v36 = v13;
    NtfsAcquireExclusiveScbEx(a1, v13, 0);
    NtfsAcquireExclusiveScbEx(a1, v10, 0);
    v37[3] = 0LL;
    v30[0] = Size;
    v31 = (int *)Src;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v10, (__int64)v30, (__int64)v27, (__int64)v37, 0LL) >= 0 )
    {
      v24 = 1;
      v25 = *(_DWORD *)v27[3];
      if ( !a4 && (*(_DWORD *)(v9 + 4440) & 0x800) == 0 )
        goto LABEL_40;
      if ( v37[3] )
      {
        CcUnpinData((PVOID)v37[3]);
        v37[3] = 0LL;
      }
    }
    else
    {
      v24 = 0;
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754714LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754714LL);
      }
      v25 = (*(_DWORD *)(v9 + 4444))++;
      LODWORD(v27[0]) = Size;
      v27[1] = Src;
      v27[3] = &v25;
      LODWORD(v27[2]) = 4;
      NtOfsAddRecords((_DWORD *)a1, v10, v14, (__int64)v27);
    }
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(Size + 48), 0x5146744Eu);
    P = PoolWithTag;
    if ( !v24 )
    {
      if ( a4 )
      {
        memset(PoolWithTag, 0, 0x30uLL);
        *PoolWithTag = 2;
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
        *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
      }
      else
      {
        v34 = 1;
        v30[0] = 4;
        v31 = &v34;
        if ( (int)NtOfsFindRecord((_DWORD *)a1, v13, (__int64)v30, (__int64)v27, (__int64)v37, 0LL) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226086LL, 2754850LL);
          NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 168LL), 2754850LL);
        }
        v15 = v27[3];
        *(_OWORD *)PoolWithTag = *(_OWORD *)v27[3];
        *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v15 + 16);
        *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(v15 + 32);
        PoolWithTag[1] &= 7u;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754880LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754880LL);
      }
      v16 = Size;
      memmove(PoolWithTag + 12, Src, (unsigned int)Size);
      PoolWithTag = (unsigned int *)P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
      LODWORD(v27[0]) = 4;
      v27[1] = &v25;
      v27[3] = PoolWithTag;
      LODWORD(v27[2]) = v16 + 48;
      NtOfsAddRecords((_DWORD *)a1, v13, v17, (__int64)v27);
      goto LABEL_40;
    }
    v30[0] = 4;
    v31 = (int *)&v25;
    memset(v38, 0, sizeof(v38));
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v13, (__int64)v30, (__int64)v27, (__int64)v37, (__int64)v38) < 0 )
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v25 = 0;
LABEL_40:
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( v37[3] )
        CcUnpinData((PVOID)v37[3]);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
      return v25;
    }
    memmove(PoolWithTag, (const void *)v27[3], LODWORD(v27[2]));
    v18 = PoolWithTag + 1;
    if ( a4 )
    {
      *v18 &= ~1u;
      *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
      PoolWithTag = (unsigned int *)P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
      v19 = *v18;
    }
    else
    {
      v19 = *v18;
      if ( (*v18 & 4) == 0 )
        goto LABEL_40;
    }
    *v18 = v19 & 0xFFFFFFFB;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754804LL);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754804LL);
    }
    v27[1] = &v25;
    v27[3] = PoolWithTag;
    LODWORD(v27[2]) = 48;
    NtOfsUpdateRecord(a1, v13, v22, (__int64)v38, (__int64)v37);
    goto LABEL_40;
  }
  return result;
}
