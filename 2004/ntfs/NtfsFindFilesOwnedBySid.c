/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x1C0216E7C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DDBC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsEffectiveMode @ 0x1C014DE30 (NtfsEffectiveMode.c)
 *     NtfsGetOwnerId @ 0x1C019BFC0 (NtfsGetOwnerId.c)
 *     NtfsGetCallersUserId @ 0x1C0237E08 (NtfsGetCallersUserId.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // r12
  __int64 v7; // r9
  __int64 v8; // r13
  volatile void *v10; // rcx
  SIZE_T v11; // rdx
  __int64 v12; // r8
  _DWORD *PoolWithTag; // rbx
  int CallersUserId; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  unsigned int v16; // ebx
  bool v17; // sf
  char v18; // [rsp+40h] [rbp-A8h]
  int v19; // [rsp+44h] [rbp-A4h]
  __int64 v20; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-98h] BYREF
  PVOID P; // [rsp+58h] [rbp-90h]
  __int64 v23; // [rsp+60h] [rbp-88h] BYREF
  __int128 v24; // [rsp+68h] [rbp-80h] BYREF
  __int128 v25; // [rsp+78h] [rbp-70h]
  __int64 v26; // [rsp+88h] [rbp-60h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-58h] BYREF
  BOOLEAN IsAdmin; // [rsp+F8h] [rbp+10h]
  __int64 v29; // [rsp+108h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v20 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v6 = *(_QWORD *)(v4 + 32);
  P = 0LL;
  v29 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v21 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v29,
                       &v23,
                       (__int64)&v26,
                       (__int64)&v21,
                       1) != 3
    || (v8 = v21) == 0 )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1190871LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1190872LL);
    goto LABEL_83;
  }
  if ( (*(_WORD *)(v21 + 104) & 0x208) != 0 || (*(_DWORD *)(v21 + 4) & 0x80u) == 0 )
  {
    NtfsAcquireSharedVcb(a1, v29, 1);
    v18 = 1;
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
        v12 = 1190909LL;
        goto LABEL_61;
      }
      goto LABEL_62;
    }
    if ( (*(_DWORD *)(v29 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1190914LL);
      v19 = -1073741202;
      goto LABEL_63;
    }
    if ( !*(_QWORD *)(v29 + 144) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 1190919LL);
      v19 = -1073741156;
      goto LABEL_63;
    }
    v11 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v11 < 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1190925LL;
LABEL_61:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, v12);
        goto LABEL_62;
      }
      goto LABEL_62;
    }
    if ( (*(_DWORD *)(v29 + 4512) & 0x10) != 0 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v11, 0x6646744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, (const void *)v6, *(unsigned int *)(v4 + 16));
      if ( *(_QWORD *)(v4 + 32) != ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        || *(_DWORD *)(v4 + 8) < 8u
        || *PoolWithTag > 1u
        || (unsigned __int64)RtlLengthSid((PSID)(v6 + 4)) + 4 > *(unsigned int *)(v4 + 16)
        || (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 > *(unsigned int *)(v4 + 16) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v12 = 1191000LL;
          goto LABEL_61;
        }
LABEL_62:
        v19 = -1073741592;
        goto LABEL_63;
      }
      if ( *PoolWithTag || (v20 = *(_QWORD *)(v8 + 184), (unsigned int)v20 < 5) )
      {
        WORD2(v20) = 0;
        LODWORD(v20) = 5;
      }
      *((_QWORD *)&v24 + 1) = *(unsigned int *)(v4 + 8);
      *(_QWORD *)&v24 = *(_QWORD *)(a2 + 112);
      LODWORD(v25) = NtfsGetOwnerId((_QWORD *)a1, PoolWithTag + 1, 0, 0LL);
      if ( !(_DWORD)v25 )
      {
        v19 = 0;
        goto LABEL_63;
      }
      *(_QWORD *)((char *)&v25 + 4) = *(_QWORD *)(v23 + 8);
      NtfsReleaseVcb(a1, v29);
      v18 = 0;
      if ( NtfsEffectiveMode(a2) != 1 || (*(_WORD *)(v8 + 104) & 0x208) != 0 )
        goto LABEL_51;
      CallersUserId = *(_DWORD *)(v8 + 92);
      if ( !CallersUserId )
        CallersUserId = NtfsGetCallersUserId(a1);
      if ( (_DWORD)v25 == CallersUserId )
        goto LABEL_51;
      SeCaptureSubjectContext(&SubjectContext);
      PrimaryToken = SubjectContext.PrimaryToken;
      if ( SubjectContext.ClientToken )
        PrimaryToken = SubjectContext.ClientToken;
      IsAdmin = SeTokenIsAdmin(PrimaryToken);
      SeReleaseSubjectContext(&SubjectContext);
      if ( IsAdmin )
      {
LABEL_51:
        v19 = NtfsIterateMft(
                a1,
                v29,
                &v20,
                0LL,
                (__int64 (__fastcall *)(__int64, volatile signed __int32 *, __int64))NtfsFindBySidWorker,
                (__int64)&v24);
        *(_QWORD *)(a2 + 56) = HIDWORD(v24);
        if ( v19 < 0 )
        {
          if ( (v19 != -1073741789 || !HIDWORD(v24)) && v19 != -1073741807 )
            goto LABEL_63;
          v19 = 0;
        }
        *(_QWORD *)(v21 + 184) = v20;
        goto LABEL_63;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1191077LL);
      v19 = -1073741790;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 269LL, 1190936LL);
      v19 = 269;
    }
LABEL_63:
    if ( v18 )
      NtfsReleaseVcb(a1, v29);
    if ( P )
      ExFreePoolWithTag(P, 0);
    v16 = v19;
    if ( NtfsStatusDebugFlags && v19 != 294 )
    {
      v17 = v19 < 0;
      if ( !v19 )
      {
LABEL_78:
        LOBYTE(v5) = !v17;
LABEL_83:
        LOBYTE(v7) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v16, v7, v5);
        return v16;
      }
      if ( (unsigned int)(v19 - 298) > 1
        && (unsigned int)v19 < 0xFFFFFFED
        && v19 != -1073741608
        && v19 != -1073741802
        && (unsigned int)(v19 + 2147483643) > 1
        && v19 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 1191143LL);
      }
    }
    v17 = v19 < 0;
    goto LABEL_78;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1190885LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1190886LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
  return 3221225506LL;
}
