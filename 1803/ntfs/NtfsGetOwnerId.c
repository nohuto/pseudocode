/*
 * XREFs of NtfsGetOwnerId @ 0x1C0146D20
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C011C5F0 (NtfsMoveQuotaOwner.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0145EE8 (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C0564 (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C01DA6D4 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01DCA10 (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C01DCB5C (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01DDA9C (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DDC70 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C011CB08 (NtOfsAddRecords.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01DCFB0 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(__int64 a1, PSID Sid, char a3, __int64 a4)
{
  _DWORD *PoolWithTag; // rdi
  __int64 v9; // rsi
  __int64 v10; // r12
  int Record; // r14d
  __int64 result; // rax
  __int64 v13; // r14
  __int64 v14; // r8
  char v15; // r12
  _OWORD *v16; // rax
  int v17; // esi
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r14
  unsigned int v21; // eax
  int v22; // [rsp+20h] [rbp-118h]
  unsigned int v23; // [rsp+40h] [rbp-F8h] BYREF
  char v24; // [rsp+44h] [rbp-F4h]
  size_t Size; // [rsp+48h] [rbp-F0h]
  int v26; // [rsp+50h] [rbp-E8h] BYREF
  _DWORD *v27; // [rsp+58h] [rbp-E0h]
  size_t v28; // [rsp+60h] [rbp-D8h]
  void *v29; // [rsp+68h] [rbp-D0h]
  PVOID P; // [rsp+70h] [rbp-C8h]
  __int64 v31; // [rsp+78h] [rbp-C0h]
  int v32; // [rsp+80h] [rbp-B8h] BYREF
  void *Src; // [rsp+88h] [rbp-B0h]
  __int64 v34; // [rsp+90h] [rbp-A8h]
  int v35; // [rsp+98h] [rbp-A0h] BYREF
  int *v36; // [rsp+A0h] [rbp-98h]
  __int64 v37; // [rsp+A8h] [rbp-90h]
  __int64 v38[3]; // [rsp+B8h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  int v40[2]; // [rsp+D8h] [rbp-60h]
  __int64 v41; // [rsp+E0h] [rbp-58h]
  __int64 v42[3]; // [rsp+E8h] [rbp-50h] BYREF

  v24 = a3;
  Src = Sid;
  v31 = a1;
  PoolWithTag = 0LL;
  P = 0LL;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(_QWORD *)(v9 + 144);
  *(_QWORD *)v40 = v10;
  v41 = v10;
  LODWORD(Size) = RtlLengthSid(Sid);
  v35 = Size;
  v36 = (int *)Sid;
  v37 = 0LL;
  if ( a4 )
    goto LABEL_7;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
  Record = NtOfsFindRecord((_DWORD *)a1, v10, (__int64)&v35, (__int64)&v26, (__int64)v38, 0LL);
  if ( Record >= 0 )
  {
    v23 = *(_DWORD *)v29;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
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
  if ( (*(_DWORD *)(v9 + 4432) & 0x800) == 0 )
    return v23;
  v20 = *(_QWORD *)(v9 + 136);
  v34 = v20;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v20 + 168), v20, 0);
  v35 = 4;
  v36 = (int *)&v23;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, v20, (__int64)&v35, (__int64)&v26, (__int64)v38, 0LL) >= 0 )
  {
    v21 = v23;
    if ( (*((_BYTE *)v29 + 4) & 4) != 0 )
      v21 = 0;
    v23 = v21;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, v9);
    v23 = 0;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 168), 0);
  result = v23;
  if ( !v23 && v24 )
  {
LABEL_7:
    v13 = *(_QWORD *)(v9 + 136);
    v34 = v13;
    NtfsAcquireExclusiveScbEx(a1, v13, 0);
    NtfsAcquireExclusiveScbEx(a1, v10, 0);
    Bcb = 0LL;
    v35 = Size;
    v36 = (int *)Src;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v10, (__int64)&v35, (__int64)&v26, (__int64)v38, 0LL) >= 0 )
    {
      v15 = 1;
      v23 = *(_DWORD *)v29;
      if ( !a4 && (*(_DWORD *)(v9 + 4432) & 0x800) == 0 )
        goto LABEL_40;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      v15 = 0;
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754714LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754714LL);
      }
      v23 = (*(_DWORD *)(v9 + 4436))++;
      v26 = Size;
      v27 = Src;
      v29 = &v23;
      LODWORD(v28) = 4;
      NtOfsAddRecords((_DWORD *)a1, *(__int64 *)v40, v14, (__int64)&v26);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(Size + 48), 0x5146744Eu);
    P = PoolWithTag;
    if ( !v15 )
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
        v32 = 1;
        v35 = 4;
        v36 = &v32;
        if ( (int)NtOfsFindRecord((_DWORD *)a1, v13, (__int64)&v35, (__int64)&v26, (__int64)v38, 0LL) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226086LL, 2754850LL);
          NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 168LL), 2754850LL);
        }
        v16 = v29;
        *(_OWORD *)PoolWithTag = *(_OWORD *)v29;
        *((_OWORD *)PoolWithTag + 1) = v16[1];
        *((_OWORD *)PoolWithTag + 2) = v16[2];
        PoolWithTag[1] &= 7u;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754880LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754880LL);
      }
      v17 = Size;
      memmove(PoolWithTag + 12, Src, (unsigned int)Size);
      PoolWithTag = P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
      v26 = 4;
      v27 = &v23;
      v29 = PoolWithTag;
      LODWORD(v28) = v17 + 48;
      NtOfsAddRecords((_DWORD *)a1, v13, v18, (__int64)&v26);
      goto LABEL_40;
    }
    v35 = 4;
    v36 = (int *)&v23;
    memset(v42, 0, sizeof(v42));
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v13, (__int64)&v35, (__int64)&v26, (__int64)v38, (__int64)v42) < 0 )
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v23 = 0;
LABEL_40:
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( Bcb )
        CcUnpinData(Bcb);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)v40 + 168LL), 0);
      return v23;
    }
    memmove(PoolWithTag, v29, (unsigned int)v28);
    v19 = PoolWithTag[1];
    if ( a4 )
    {
      PoolWithTag[1] = v19 & 0xFFFFFFFE;
      *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 24);
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a4 + 32);
      PoolWithTag = P;
      *((_QWORD *)P + 2) = MEMORY[0xFFFFF78000000014];
    }
    else if ( (v19 & 4) == 0 )
    {
      goto LABEL_40;
    }
    PoolWithTag[1] &= ~4u;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2754804LL);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754804LL);
    }
    v27 = &v23;
    v29 = PoolWithTag;
    LODWORD(v28) = 48;
    NtOfsUpdateRecord(a1, v13, v22, (__int64)v42, (__int64)v38);
    goto LABEL_40;
  }
  return result;
}
