/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x1C01F1790
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C016E260 (NtfsGetOwnerId.c)
 *     NtfsGetCallersUserId @ 0x1C02108B8 (NtfsGetCallersUserId.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // r12
  __int64 v7; // r15
  volatile void *v9; // rcx
  SIZE_T v10; // rdx
  __int64 v11; // r8
  _DWORD *PoolWithTag; // rbx
  int CallersUserId; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  unsigned int v15; // ebx
  char v16; // [rsp+40h] [rbp-A8h]
  int v17; // [rsp+44h] [rbp-A4h]
  __int64 v18; // [rsp+48h] [rbp-A0h] BYREF
  PVOID P; // [rsp+50h] [rbp-98h]
  __int64 v20; // [rsp+58h] [rbp-90h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v22; // [rsp+80h] [rbp-68h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-60h] BYREF
  _BYTE v24[64]; // [rsp+A8h] [rbp-40h] BYREF
  BOOLEAN IsAdmin; // [rsp+F8h] [rbp+10h]
  __int64 v26; // [rsp+108h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v26 = 0LL;
  memset(v21, 0, sizeof(v21));
  v6 = *(_QWORD *)(v4 + 32);
  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v18,
                       &v22,
                       (__int64)v24,
                       (__int64)&v20,
                       1) != 3
    || (v7 = v20) == 0 )
  {
    v15 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1190769LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1190770LL);
    goto LABEL_75;
  }
  if ( (*(_WORD *)(v20 + 104) & 0x208) != 0 || (*(_DWORD *)(v20 + 4) & 0x80u) == 0 )
  {
    NtfsAcquireSharedVcb(a1, v18, 1);
    v16 = 1;
    v9 = *(volatile void **)(v4 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v9, *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v9 != (volatile void *)(((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1190807LL;
        goto LABEL_61;
      }
      goto LABEL_62;
    }
    if ( (*(_DWORD *)(v18 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1190812LL);
      v17 = -1073741202;
      goto LABEL_63;
    }
    if ( !*(_QWORD *)(v18 + 144) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 1190817LL);
      v17 = -1073741156;
      goto LABEL_63;
    }
    v10 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v10 >= 4 )
    {
      if ( (*(_DWORD *)(v18 + 4440) & 0x10) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 269LL, 1190834LL);
        v17 = 269;
        goto LABEL_63;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x6646744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, (const void *)v6, *(unsigned int *)(v4 + 16));
      if ( *(_QWORD *)(v4 + 32) == ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_QWORD *)(a2 + 112) == ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_DWORD *)(v4 + 8) >= 8u
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid((PSID)(v6 + 4)) + 4 <= *(unsigned int *)(v4 + 16)
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= *(unsigned int *)(v4 + 16) )
      {
        if ( *PoolWithTag || (v26 = *(_QWORD *)(v7 + 184), (unsigned int)v26 < 5) )
        {
          WORD2(v26) = 0;
          LODWORD(v26) = 5;
        }
        v21[1] = *(unsigned int *)(v4 + 8);
        v21[0] = *(_QWORD *)(a2 + 112);
        LODWORD(v21[2]) = NtfsGetOwnerId(a1, PoolWithTag + 1, 0, 0LL);
        if ( LODWORD(v21[2]) )
        {
          *(_QWORD *)((char *)&v21[2] + 4) = *(_QWORD *)(v22 + 8);
          ExReleaseResourceLite((PERESOURCE)(v18 + 2160));
          v16 = 0;
          if ( NtfsEffectiveMode(a2) == 1 && (*(_WORD *)(v7 + 104) & 0x208) == 0 )
          {
            CallersUserId = *(_DWORD *)(v7 + 92);
            if ( !CallersUserId )
              CallersUserId = NtfsGetCallersUserId(a1);
            if ( LODWORD(v21[2]) != CallersUserId )
            {
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
                PrimaryToken = SubjectContext.ClientToken;
              IsAdmin = SeTokenIsAdmin(PrimaryToken);
              SeReleaseSubjectContext(&SubjectContext);
              if ( !IsAdmin )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1190976LL);
                v17 = -1073741790;
                goto LABEL_63;
              }
            }
          }
          v17 = NtfsIterateMft(
                  a1,
                  v18,
                  &v26,
                  0LL,
                  (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsFindBySidWorker,
                  (__int64)v21);
          *(_QWORD *)(a2 + 56) = HIDWORD(v21[1]);
          if ( v17 < 0 )
          {
            if ( (v17 != -1073741789 || !HIDWORD(v21[1])) && v17 != -1073741807 )
              goto LABEL_63;
            v17 = 0;
          }
          *(_QWORD *)(v20 + 184) = v26;
        }
        else
        {
          v17 = 0;
        }
LABEL_63:
        if ( v16 )
          ExReleaseResourceLite((PERESOURCE)(v18 + 2160));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( NtfsStatusDebugFlags && v17 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 1191043LL);
        v15 = v17;
        LOBYTE(v5) = v17 >= 0;
LABEL_75:
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v15, 1u, v5);
        return v15;
      }
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1190898LL;
        goto LABEL_61;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v11 = 1190823LL;
LABEL_61:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, v11);
    }
LABEL_62:
    v17 = -1073741592;
    goto LABEL_63;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1190783LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1190784LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
  return 3221225506LL;
}
