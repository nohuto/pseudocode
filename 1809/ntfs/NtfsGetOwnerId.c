/*
 * XREFs of NtfsGetOwnerId @ 0x1C016CCB0
 * Callers:
 *     NtfsMoveQuotaOwner @ 0x1C00EE3D0 (NtfsMoveQuotaOwner.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016BE58 (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01DECD4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C01FBCA0 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01FE26C (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C01FE3C4 (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01FF608 (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C01FF7E0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C00F10D0 (NtOfsAddRecords.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01FE9B0 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(__int64 a1, PSID Sid, char a3, __int64 a4)
{
  _QWORD *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r12
  int Record; // r14d
  __int64 result; // rax
  __int64 v13; // r14
  unsigned int v14; // eax
  __int64 v15; // r14
  __int64 v16; // r8
  char v17; // r12
  int v18; // r13d
  _QWORD *PoolWithTag; // rax
  int v20; // eax
  __int64 v21; // r12
  __int64 v22; // r12
  _OWORD *v23; // rax
  __int64 v24; // r8
  int v25; // [rsp+20h] [rbp-118h]
  unsigned int v26; // [rsp+40h] [rbp-F8h] BYREF
  char v27; // [rsp+44h] [rbp-F4h]
  size_t v28; // [rsp+48h] [rbp-F0h]
  int v29; // [rsp+50h] [rbp-E8h] BYREF
  _DWORD *v30; // [rsp+58h] [rbp-E0h]
  size_t Size; // [rsp+60h] [rbp-D8h]
  void *Src; // [rsp+68h] [rbp-D0h]
  _QWORD *v33; // [rsp+70h] [rbp-C8h]
  __int64 v34; // [rsp+78h] [rbp-C0h]
  int v35; // [rsp+80h] [rbp-B8h] BYREF
  void *v36; // [rsp+88h] [rbp-B0h]
  __int64 v37; // [rsp+90h] [rbp-A8h]
  int v38; // [rsp+98h] [rbp-A0h] BYREF
  int *v39; // [rsp+A0h] [rbp-98h]
  __int64 v40; // [rsp+A8h] [rbp-90h]
  __int64 v41[3]; // [rsp+B8h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  __int64 v43; // [rsp+D8h] [rbp-60h]
  int v44[2]; // [rsp+E0h] [rbp-58h]
  __int64 v45; // [rsp+E8h] [rbp-50h]
  __int64 v46[3]; // [rsp+F0h] [rbp-48h] BYREF

  v43 = a4;
  v27 = a3;
  v36 = Sid;
  v34 = a1;
  v8 = 0LL;
  v33 = 0LL;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(_QWORD *)(v9 + 144);
  *(_QWORD *)v44 = v10;
  v45 = v10;
  LODWORD(v28) = RtlLengthSid(Sid);
  v38 = v28;
  v39 = (int *)Sid;
  v40 = 0LL;
  if ( a4 )
    goto LABEL_18;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
  Record = NtOfsFindRecord((_DWORD *)a1, v10, (__int64)&v38, (__int64)&v29, (__int64)v41, 0LL);
  if ( Record >= 0 )
  {
    v26 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
  result = 0LL;
  if ( Record >= 0 )
  {
    if ( (*(_DWORD *)(v9 + 4432) & 0x800) == 0 )
      return v26;
    v13 = *(_QWORD *)(v9 + 136);
    v37 = v13;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v13 + 168), v13, 0);
    v38 = 4;
    v39 = (int *)&v26;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v13, (__int64)&v38, (__int64)&v29, (__int64)v41, 0LL) >= 0 )
    {
      v14 = v26;
      if ( (*((_BYTE *)Src + 4) & 4) != 0 )
        v14 = 0;
      v26 = v14;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v26 = 0;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
    if ( v26 || !v27 )
      return v26;
LABEL_18:
    v15 = *(_QWORD *)(v9 + 136);
    v37 = v15;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v15, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
    Bcb = 0LL;
    v38 = v28;
    v39 = (int *)v36;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v10, (__int64)&v38, (__int64)&v29, (__int64)v41, 0LL) < 0 )
    {
      v17 = 0;
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754782LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754782LL);
      }
      v26 = (*(_DWORD *)(v9 + 4436))++;
      v29 = v28;
      v30 = v36;
      Src = &v26;
      LODWORD(Size) = 4;
      NtOfsAddRecords((_QWORD *)a1, *(__int64 *)v44, v16, (__int64)&v29);
    }
    else
    {
      v17 = 1;
      v26 = *(_DWORD *)Src;
      if ( !a4 && (*(_DWORD *)(v9 + 4432) & 0x800) == 0 )
        goto LABEL_41;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    v18 = v28 + 48;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v28 + 48), 0x5146744Eu);
    v8 = PoolWithTag;
    v33 = PoolWithTag;
    if ( !v17 )
    {
      v22 = v43;
      if ( v43 )
      {
        memset(PoolWithTag, 0, 0x30uLL);
        *(_DWORD *)v8 = 2;
        v8[3] = *(_QWORD *)(v22 + 24);
        v8[4] = *(_QWORD *)(v22 + 32);
      }
      else
      {
        v35 = 1;
        v38 = 4;
        v39 = &v35;
        if ( (int)NtOfsFindRecord((_DWORD *)a1, v15, (__int64)&v38, (__int64)&v29, (__int64)v41, 0LL) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226086LL, 2754928LL);
          NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 168LL), 2754928LL);
        }
        v23 = Src;
        *(_OWORD *)v8 = *(_OWORD *)Src;
        *((_OWORD *)v8 + 1) = v23[1];
        *((_OWORD *)v8 + 2) = v23[2];
        *((_DWORD *)v8 + 1) &= 7u;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754958LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754958LL);
      }
      memmove(v8 + 6, v36, (unsigned int)v28);
      v8 = v33;
      v33[2] = MEMORY[0xFFFFF78000000014];
      v29 = 4;
      v30 = &v26;
      Src = v8;
      LODWORD(Size) = v18;
      NtOfsAddRecords((_QWORD *)a1, v15, v24, (__int64)&v29);
      goto LABEL_41;
    }
    v38 = 4;
    v39 = (int *)&v26;
    memset(v46, 0, sizeof(v46));
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v15, (__int64)&v38, (__int64)&v29, (__int64)v41, (__int64)v46) < 0
      || EvaluateCurrentState((_DWORD **)&g_Feature_1723317562_62124999_FeatureDescriptorDetails) && (_DWORD)Size != v18 )
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v26 = 0;
    }
    else
    {
      memmove(v8, Src, (unsigned int)Size);
      v20 = *((_DWORD *)v8 + 1);
      v21 = v43;
      if ( v43 )
      {
        *((_DWORD *)v8 + 1) = v20 & 0xFFFFFFFE;
        v8[3] = *(_QWORD *)(v21 + 24);
        v8[4] = *(_QWORD *)(v21 + 32);
        v8 = v33;
        v33[2] = MEMORY[0xFFFFF78000000014];
LABEL_33:
        *((_DWORD *)v8 + 1) &= ~4u;
        if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754882LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754882LL);
        }
        v30 = &v26;
        Src = v8;
        LODWORD(Size) = 48;
        NtOfsUpdateRecord(a1, v15, v25, (__int64)v46, (__int64)v41);
        goto LABEL_41;
      }
      if ( (v20 & 4) != 0 )
        goto LABEL_33;
    }
LABEL_41:
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
    if ( Bcb )
      CcUnpinData(Bcb);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v15 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)v44 + 168LL), 0);
    return v26;
  }
  if ( a3 )
    goto LABEL_18;
  return result;
}
