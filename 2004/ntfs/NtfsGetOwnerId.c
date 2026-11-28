/*
 * XREFs of NtfsGetOwnerId @ 0x1C019BFC0
 * Callers:
 *     NtfsMoveQuotaOwner @ 0x1C011C100 (NtfsMoveQuotaOwner.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019B08C (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0216E7C (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C02357F0 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0237CB0 (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C0237E08 (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C0238EC8 (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C02390B0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtOfsAddRecords @ 0x1C011C810 (NtOfsAddRecords.c)
 *     NtOfsFindRecord @ 0x1C012B340 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C02382E8 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C02817FC (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(_QWORD *a1, PSID Sid, char a3, __int64 a4)
{
  _OWORD *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r12
  int Record; // r14d
  __int64 result; // rax
  __int64 v13; // r14
  __int64 v14; // r8
  _OWORD *PoolWithTag; // rax
  size_t v16; // rax
  int v17; // esi
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r14
  unsigned int v21; // eax
  int v22; // [rsp+20h] [rbp-108h]
  char v24; // [rsp+40h] [rbp-E8h]
  unsigned int v25; // [rsp+44h] [rbp-E4h] BYREF
  size_t Size; // [rsp+48h] [rbp-E0h]
  __int128 v27; // [rsp+50h] [rbp-D8h] BYREF
  size_t v28[2]; // [rsp+60h] [rbp-C8h]
  int v29; // [rsp+70h] [rbp-B8h] BYREF
  PVOID P; // [rsp+78h] [rbp-B0h]
  _QWORD *v31; // [rsp+80h] [rbp-A8h]
  _DWORD v32[2]; // [rsp+88h] [rbp-A0h] BYREF
  int *v33; // [rsp+90h] [rbp-98h]
  __int64 v34; // [rsp+98h] [rbp-90h]
  __int64 v35; // [rsp+A0h] [rbp-88h]
  __int128 v36; // [rsp+A8h] [rbp-80h] BYREF
  __int128 v37; // [rsp+B8h] [rbp-70h]
  void *Src; // [rsp+C8h] [rbp-60h]
  __int64 v39; // [rsp+D0h] [rbp-58h]
  __int64 v40; // [rsp+D8h] [rbp-50h]
  __int64 v41[2]; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v42; // [rsp+F0h] [rbp-38h]

  Src = Sid;
  v31 = a1;
  v25 = 0;
  v29 = 0;
  v27 = 0LL;
  *(_OWORD *)v28 = 0LL;
  v32[1] = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v8 = 0LL;
  P = 0LL;
  v9 = a1[12];
  v10 = *(_QWORD *)(v9 + 144);
  v40 = v10;
  LODWORD(Size) = RtlLengthSid(Sid);
  v32[0] = Size;
  v33 = (int *)Sid;
  v34 = 0LL;
  if ( !a4 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v10 + 168), v10, 0);
    Record = NtOfsFindRecord(a1, v10, (__int64)v32, (__int64)&v27, (__int64)&v36, 0LL);
    if ( Record >= 0 )
    {
      v25 = *(_DWORD *)v28[1];
      if ( *((_QWORD *)&v37 + 1) )
      {
        CcUnpinData(*((PVOID *)&v37 + 1));
        *((_QWORD *)&v37 + 1) = 0LL;
      }
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v10 + 168), 0);
    result = 0LL;
    if ( Record >= 0 )
    {
      if ( (*(_DWORD *)(v9 + 4512) & 0x800) == 0 )
        return v25;
      v20 = *(_QWORD *)(v9 + 136);
      v39 = v20;
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v20 + 168), v20, 0);
      v32[0] = 4;
      v33 = (int *)&v25;
      if ( (int)NtOfsFindRecord(a1, v20, (__int64)v32, (__int64)&v27, (__int64)&v36, 0LL) >= 0 )
      {
        v21 = v25;
        if ( (*(_BYTE *)(v28[1] + 4) & 4) != 0 )
          v21 = 0;
        v25 = v21;
        if ( *((_QWORD *)&v37 + 1) )
        {
          CcUnpinData(*((PVOID *)&v37 + 1));
          *((_QWORD *)&v37 + 1) = 0LL;
        }
      }
      else
      {
        NtfsMarkQuotaCorrupt(a1, v9);
        v25 = 0;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v20 + 168), 0);
      if ( v25 || !a3 )
        return v25;
    }
    else if ( !a3 )
    {
      return result;
    }
  }
  v13 = *(_QWORD *)(v9 + 136);
  v39 = v13;
  NtfsAcquireExclusiveScbEx((__int64)a1, v13, 0);
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  *((_QWORD *)&v37 + 1) = 0LL;
  v32[0] = Size;
  v33 = (int *)Src;
  if ( (int)NtOfsFindRecord(a1, v10, (__int64)v32, (__int64)&v27, (__int64)&v36, 0LL) >= 0 )
  {
    v24 = 1;
    v25 = *(_DWORD *)v28[1];
    if ( !a4 && (*(_DWORD *)(v9 + 4512) & 0x800) == 0 )
      goto LABEL_40;
    if ( *((_QWORD *)&v37 + 1) )
    {
      CcUnpinData(*((PVOID *)&v37 + 1));
      *((_QWORD *)&v37 + 1) = 0LL;
    }
  }
  else
  {
    v24 = 0;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 2754718LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2754718LL);
    }
    v25 = (*(_DWORD *)(v9 + 4516))++;
    LODWORD(v27) = Size;
    *((_QWORD *)&v27 + 1) = Src;
    v28[1] = (size_t)&v25;
    LODWORD(v28[0]) = 4;
    NtOfsAddRecords(a1, v10, v14, (__int64)&v27);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(Size + 48), 0x5146744Eu);
  v8 = PoolWithTag;
  P = PoolWithTag;
  if ( !v24 )
  {
    if ( a4 )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      *(_DWORD *)PoolWithTag = 2;
      *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
    }
    else
    {
      v29 = 1;
      v32[0] = 4;
      v33 = &v29;
      if ( (int)NtOfsFindRecord(a1, v13, (__int64)v32, (__int64)&v27, (__int64)&v36, 0LL) < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2754854LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 168LL), 2754854LL);
      }
      v16 = v28[1];
      *v8 = *(_OWORD *)v28[1];
      v8[1] = *(_OWORD *)(v16 + 16);
      v8[2] = *(_OWORD *)(v16 + 32);
      *((_DWORD *)v8 + 1) &= 7u;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 2754884LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2754884LL);
    }
    v17 = Size;
    memmove(v8 + 3, Src, (unsigned int)Size);
    v8 = P;
    *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
    LODWORD(v27) = 4;
    *((_QWORD *)&v27 + 1) = &v25;
    v28[1] = (size_t)v8;
    LODWORD(v28[0]) = v17 + 48;
    NtOfsAddRecords(a1, v13, v18, (__int64)&v27);
    goto LABEL_40;
  }
  v32[0] = 4;
  v33 = (int *)&v25;
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  if ( (int)NtOfsFindRecord(a1, v13, (__int64)v32, (__int64)&v27, (__int64)&v36, (__int64)v41) >= 0 )
  {
    memmove(v8, (const void *)v28[1], LODWORD(v28[0]));
    v19 = *((_DWORD *)v8 + 1);
    if ( a4 )
    {
      *((_DWORD *)v8 + 1) = v19 & 0xFFFFFFFE;
      *((_QWORD *)v8 + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)v8 + 4) = *(_QWORD *)(a4 + 32);
      v8 = P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
    }
    else if ( (v19 & 4) == 0 )
    {
      goto LABEL_40;
    }
    *((_DWORD *)v8 + 1) &= ~4u;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 2754808LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2754808LL);
    }
    *((_QWORD *)&v27 + 1) = &v25;
    v28[1] = (size_t)v8;
    LODWORD(v28[0]) = 48;
    NtOfsUpdateRecord((int)a1, v13, v22, (__int64)v41, (__int64)&v36);
    goto LABEL_40;
  }
  NtfsMarkQuotaCorrupt(a1, v9);
  v25 = 0;
LABEL_40:
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( *((_QWORD *)&v37 + 1) )
    CcUnpinData(*((PVOID *)&v37 + 1));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v13 + 168), 0);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v10 + 168), 0);
  return v25;
}
