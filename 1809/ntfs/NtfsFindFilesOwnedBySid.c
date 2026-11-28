/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x1C01DECD4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C016CCB0 (NtfsGetOwnerId.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsGetCallersUserId @ 0x1C01FE3C4 (NtfsGetCallersUserId.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // r12
  __int64 v7; // r9
  __int64 v8; // r15
  volatile void *v10; // rcx
  SIZE_T v11; // rdx
  __int64 v12; // r8
  _DWORD *PoolWithTag; // rbx
  int CallersUserId; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  unsigned int v16; // ebx
  char v17; // [rsp+40h] [rbp-A8h]
  int v18; // [rsp+44h] [rbp-A4h]
  __int64 v19; // [rsp+48h] [rbp-A0h]
  PVOID P; // [rsp+50h] [rbp-98h]
  __int64 v21; // [rsp+58h] [rbp-90h] BYREF
  __int64 v22; // [rsp+60h] [rbp-88h] BYREF
  int v23; // [rsp+68h] [rbp-80h]
  unsigned int v24; // [rsp+6Ch] [rbp-7Ch]
  int OwnerId; // [rsp+70h] [rbp-78h]
  __int64 v26; // [rsp+74h] [rbp-74h]
  __int64 v27; // [rsp+80h] [rbp-68h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-60h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-40h] BYREF
  BOOLEAN IsAdmin; // [rsp+F8h] [rbp+10h]
  __int64 v31; // [rsp+108h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v6 = *(_QWORD *)(v4 + 32);
  P = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v31,
                       &v27,
                       (__int64)&v29,
                       (__int64)&v21,
                       1) != 3
    || (v8 = v21) == 0 )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1200396LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200397LL);
    goto LABEL_75;
  }
  if ( (*(_WORD *)(v21 + 104) & 0x208) != 0 || (*(_DWORD *)(v21 + 4) & 0x80u) == 0 )
  {
    NtfsAcquireSharedVcb(a1, v31, 1);
    v17 = 1;
    v10 = *(volatile void **)(v4 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v10 != (volatile void *)(((unsigned __int64)v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1200434LL;
        goto LABEL_61;
      }
      goto LABEL_62;
    }
    if ( (*(_DWORD *)(v31 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1200439LL);
      v18 = -1073741202;
      goto LABEL_63;
    }
    if ( !*(_QWORD *)(v31 + 144) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 1200444LL);
      v18 = -1073741156;
      goto LABEL_63;
    }
    v11 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v11 >= 4 )
    {
      if ( (*(_DWORD *)(v31 + 4432) & 0x10) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 269LL, 1200461LL);
        v18 = 269;
        goto LABEL_63;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x6646744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, (const void *)v6, *(unsigned int *)(v4 + 16));
      if ( *(_QWORD *)(v4 + 32) == ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_QWORD *)(a2 + 112) == ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_DWORD *)(v4 + 8) >= 8u
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid((PSID)(v6 + 4)) + 4 <= *(unsigned int *)(v4 + 16)
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= *(unsigned int *)(v4 + 16) )
      {
        if ( *PoolWithTag || (v19 = *(_QWORD *)(v8 + 184), (unsigned int)v19 < 5) )
        {
          WORD2(v19) = 0;
          LODWORD(v19) = 5;
        }
        v23 = *(_DWORD *)(v4 + 8);
        v22 = *(_QWORD *)(a2 + 112);
        v24 = 0;
        OwnerId = NtfsGetOwnerId(a1, PoolWithTag + 1, 0, 0LL);
        if ( OwnerId )
        {
          v26 = *(_QWORD *)(v27 + 8);
          ExReleaseResourceLite((PERESOURCE)(v31 + 2152));
          v17 = 0;
          if ( NtfsEffectiveMode(a2) == 1 && (*(_WORD *)(v8 + 104) & 0x208) == 0 )
          {
            CallersUserId = *(_DWORD *)(v8 + 92);
            if ( !CallersUserId )
              CallersUserId = NtfsGetCallersUserId(a1);
            if ( OwnerId != CallersUserId )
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
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1200602LL);
                v18 = -1073741790;
                goto LABEL_63;
              }
            }
          }
          v18 = NtfsIterateMft(a1, v31, (__int64)NtfsFindBySidWorker, (__int64)&v22);
          *(_QWORD *)(a2 + 56) = v24;
          if ( v18 < 0 )
          {
            if ( (v18 != -1073741789 || !v24) && v18 != -1073741807 )
              goto LABEL_63;
            v18 = 0;
          }
          *(_QWORD *)(v21 + 184) = v19;
        }
        else
        {
          v18 = 0;
        }
LABEL_63:
        if ( v17 )
          ExReleaseResourceLite((PERESOURCE)(v31 + 2152));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( NtfsStatusDebugFlags && v18 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v18, 1200668LL);
        v16 = v18;
        LOBYTE(v5) = v18 >= 0;
LABEL_75:
        LOBYTE(v7) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v16, v7, v5);
        return v16;
      }
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1200525LL;
        goto LABEL_61;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v12 = 1200450LL;
LABEL_61:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, v12);
    }
LABEL_62:
    v18 = -1073741592;
    goto LABEL_63;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1200410LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1200411LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v7, 0);
  return 3221225506LL;
}
