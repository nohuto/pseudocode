/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x1C01D3A34
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01F8C70 (NtfsTelemetryUsnEnableRanges.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int16 v5; // r12
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned int v9; // eax
  __m128i *v10; // rax
  unsigned __int64 v11; // r14
  unsigned int i; // ecx
  __int64 v13; // rsi
  __int64 v14; // rdi
  struct _FAST_MUTEX *v15; // r15
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  unsigned __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // si
  char v26; // r14
  PVOID v27; // rcx
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  PVOID v30; // rcx
  __int64 v31; // r9
  char v32; // [rsp+71h] [rbp-187h]
  char v33; // [rsp+72h] [rbp-186h]
  char v34; // [rsp+73h] [rbp-185h]
  char v35; // [rsp+75h] [rbp-183h] BYREF
  char v36; // [rsp+76h] [rbp-182h]
  char v37; // [rsp+77h] [rbp-181h]
  char v38; // [rsp+78h] [rbp-180h]
  char v39; // [rsp+79h] [rbp-17Fh]
  __int16 v40; // [rsp+7Ch] [rbp-17Ch]
  PVOID Bcb; // [rsp+80h] [rbp-178h] BYREF
  unsigned int v42; // [rsp+88h] [rbp-170h] BYREF
  __int64 v43; // [rsp+90h] [rbp-168h] BYREF
  int v44[2]; // [rsp+98h] [rbp-160h] BYREF
  _WORD *v45; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-150h]
  _DWORD *v47; // [rsp+B0h] [rbp-148h]
  __m128i v48; // [rsp+B8h] [rbp-140h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-130h]
  PFAST_MUTEX FastMutex; // [rsp+D0h] [rbp-128h]
  _QWORD *v51; // [rsp+D8h] [rbp-120h]
  __int64 v52; // [rsp+E0h] [rbp-118h] BYREF
  _QWORD *v53; // [rsp+E8h] [rbp-110h]
  unsigned int *v54[12]; // [rsp+F0h] [rbp-108h] BYREF
  _DWORD v55[2]; // [rsp+150h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+158h] [rbp-A0h]
  __int64 v57; // [rsp+160h] [rbp-98h]
  __int64 v58[2]; // [rsp+168h] [rbp-90h] BYREF
  __int64 v59; // [rsp+178h] [rbp-80h] BYREF
  __m128i v60; // [rsp+180h] [rbp-78h] BYREF
  __int64 v61; // [rsp+190h] [rbp-68h]
  _QWORD v62[5]; // [rsp+198h] [rbp-60h] BYREF

  v47 = a1;
  v51 = 0LL;
  v37 = 0;
  v38 = 0;
  v36 = 0;
  Bcb = 0LL;
  v45 = 0LL;
  v34 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 1;
  NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v4 + 48), (__int64)v44, &v43, (__int64)&v59, (__int64)&v52, 1);
  v43 = 0LL;
  if ( v52 && ((*(_WORD *)(v52 + 104) & 0x200) != 0 || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v4 + 1) == 4) )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1198677LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1198678LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
      return 3221225485LL;
    }
    v9 = *(_DWORD *)(v4 + 8);
    if ( v9 )
    {
      if ( v9 < 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1198685LL);
        LOBYTE(v6) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v7 = 1198686LL;
        goto LABEL_10;
      }
      v51 = *(_QWORD **)(a2 + 24);
    }
    v10 = *(__m128i **)(a2 + 24);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1198698LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1198698LL);
    }
    v48 = *v10;
    v49 = v10[1].m128i_i64[0];
    v60 = v48;
    v61 = v49;
    if ( (_mm_cvtsi128_si32(v48) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1198715LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1198715LL);
    }
    v11 = 0x4000LL;
    if ( v48.m128i_i64[1] > 0x4000uLL )
    {
      if ( v48.m128i_i64[1] >= 0x100000000uLL )
      {
        v11 = 0x100000000LL;
        v48.m128i_i64[1] = 0x100000000LL;
        goto LABEL_34;
      }
      for ( i = 0x4000; ; i *= 4 )
      {
        v11 = i;
        if ( (unsigned __int64)i >= v48.m128i_i64[1] )
          break;
      }
    }
    v48.m128i_i64[1] = v11;
LABEL_34:
    v13 = v49;
    if ( v49 < 0x100000 )
      v13 = 0x100000LL;
    v49 = v13;
    v14 = *(_QWORD *)v44;
    NtfsAcquireSharedVcb((__int64)a1, *(__int64 *)v44, 1);
    if ( (*(_DWORD *)(v14 + 7648) & 1) == 0 )
    {
      v33 = 0;
      v32 = 0;
      v35 = 0;
      v40 = 1;
LABEL_38:
      if ( (unsigned __int16)v5 <= 2u )
      {
        if ( v5 == 2 )
        {
          ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
          NtfsAcquireExclusiveVcb((__int64)a1, v14, 1);
        }
        v40 = ++v5;
        v53 = (_QWORD *)(v14 + 1960);
        v15 = (struct _FAST_MUTEX *)(v14 + 1976);
        FastMutex = (PFAST_MUTEX)(v14 + 1976);
        v16 = v14 + 640;
        v46 = v14 + 640;
        while ( 1 )
        {
          v17 = 0LL;
          v43 = 0LL;
          ExAcquirePushLockExclusiveEx(v16, 0LL);
          ExAcquireFastMutex(v15);
          v18 = 0LL;
          if ( (_QWORD *)*v53 != v53 )
          {
            v18 = *(_QWORD *)(*v53 - 24LL);
            v43 = v18;
            _InterlockedAdd((volatile signed __int32 *)(v18 + 28), 1u);
            v32 = 1;
            v17 = v43;
            v14 = *(_QWORD *)v44;
            v11 = v48.m128i_u64[1];
            v5 = v40;
          }
          ExReleaseFastMutex(FastMutex);
          ExReleasePushLockEx(v46, 0LL);
          if ( !v18 )
            goto LABEL_59;
          v19 = v17;
          v20 = (__int64)a1;
          if ( *(_QWORD *)(v17 + 104) )
            goto LABEL_48;
          NtfsAcquireExclusiveFcb((__int64)a1, v17, 0LL, 1);
          if ( *(_QWORD *)(v17 + 104) )
            break;
LABEL_49:
          if ( (*(_DWORD *)(v17 + 4) & 0x20100) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, v17, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          if ( v32 )
          {
            ExAcquirePushLockSharedEx(v46, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
            ExReleasePushLockEx(v46, 0LL);
            v32 = 0;
            v17 = v43;
            v14 = *(_QWORD *)v44;
            v11 = v48.m128i_u64[1];
            v5 = v40;
          }
          NtfsTeardownStructures((__int64)a1, v17, 0LL, 0, &v35);
          if ( !v35 )
          {
            NtfsReleaseFcbEx((__int64)a1, v17, 0);
            if ( v33 )
            {
              if ( *(_WORD *)v18 != 1794 )
                v18 = *(_QWORD *)(v18 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
            }
          }
          v33 = 0;
LABEL_59:
          v16 = v46;
          v15 = FastMutex;
          if ( !v17 )
            goto LABEL_38;
        }
        NtfsReleaseFcbEx((__int64)a1, v17, 0);
        v19 = v17;
        v20 = (__int64)a1;
LABEL_48:
        NtfsAcquirePagingResourceExclusive(v20, v19, 1u);
        v33 = 1;
        NtfsAcquireExclusiveFcb((__int64)a1, v17, 0LL, 1);
        goto LABEL_49;
      }
      v13 = v49;
    }
    v21 = *(_QWORD *)(v14 + 40);
    if ( !v21 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226168LL, 1198922LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1198922LL);
    }
    v22 = *(_DWORD *)(v14 + 4);
    if ( (v22 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 1198927LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1198927LL);
    }
    if ( (v22 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1198932LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 1198932LL);
    }
    if ( (v22 & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226167LL, 1198941LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1198941LL);
    }
    if ( (v22 & 0x80000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226168LL, 1198946LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1198946LL);
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v21, 0);
    v38 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 7672), 1u);
    v37 = 1;
    v56 = *(_QWORD *)(v14 + 7656);
    v57 = *(_QWORD *)(v14 + 7664);
    v55[0] = *(_DWORD *)(v14 + 7648);
    v55[1] = 0;
    if ( (v55[0] & 1) == 0 && *(_QWORD *)(v14 + 1880) < 0x2000000uLL )
    {
      v58[0] = 0LL;
      v58[1] = 0LL;
      NtfsSetupUsnJournal((__int64)a1, v14, *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL), 1, 0, v58);
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v14 + 2152)) )
      ExConvertExclusiveToSharedLite((PERESOURCE)(v14 + 2152));
    memset(v62, 0, sizeof(v62));
    v23 = *(_QWORD *)(v14 + 7656);
    v62[2] = v23;
    v24 = *(_QWORD *)(v14 + 7664);
    v62[1] = v24;
    v62[3] = *(_QWORD *)(*(_QWORD *)(v14 + 40) + 32LL);
    if ( (*(_DWORD *)(v14 + 7648) & 1) != 0 )
      HIDWORD(v62[0]) |= 1u;
    if ( !v23 || v23 > v11 )
    {
      v34 = 1;
      v62[2] = v11;
    }
    if ( !v24 || v24 > v13 )
    {
      v34 = 1;
      v62[1] = v13;
    }
    if ( (v62[0] & 0x100000000LL) == 0 )
    {
      v34 = 1;
      HIDWORD(v62[0]) |= 1u;
    }
    memset(v54, 0, 0x58uLL);
    v25 = 1;
    v36 = 1;
    v26 = NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL) + 8LL),
            0x80u,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (__int64)v54);
    v39 = v26;
    if ( v26 )
    {
      NtfsMapAttributeValue((__int64)a1, *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL), &v45, &v42, &Bcb, (int **)v54);
      if ( v42 < 0x28 )
        goto LABEL_101;
      v62[3] = *((_QWORD *)v45 + 3);
    }
    if ( !v34 )
    {
LABEL_122:
      v29 = v51;
      if ( v51 )
      {
        *(_QWORD *)(a2 + 56) = 8LL;
        *v29 = v62[3];
      }
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRanges((_DWORD)a1, v14, (unsigned int)&v60, (unsigned int)v55, (__int64)&v48);
      v30 = Bcb;
      if ( Bcb )
      {
        if ( v54[2] )
          CcUnpinData(Bcb);
        else
          v54[2] = (unsigned int *)Bcb;
        Bcb = 0LL;
      }
      if ( v25 )
        NtfsCleanupAttributeContext((__int64)v30, v54);
      ExReleaseResourceLite((PERESOURCE)(v14 + 7672));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL), 0);
      ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
      LOBYTE(v31) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, v31, 1);
      return 0LL;
    }
LABEL_101:
    if ( !v26 )
      goto LABEL_112;
    if ( v42 >= 0x28 )
    {
      v27 = v45;
      if ( *v45 == 18762 )
      {
        if ( v45[1] )
        {
LABEL_111:
          if ( v26 )
          {
            if ( v42 < 0x28 )
              goto LABEL_121;
            v27 = v45;
            if ( *v45 != 18762 || v45[1] < 2u )
              goto LABEL_121;
            HIDWORD(v62[0]) |= *((_DWORD *)v45 + 1);
            NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL),
              4u,
              (char *)v62 + 4,
              0x1Cu,
              0,
              1,
              0,
              0,
              (__int64 *)v54);
            if ( v54[2] )
            {
              v27 = Bcb;
              if ( !Bcb )
                goto LABEL_121;
              CcUnpinData(Bcb);
            }
            else
            {
              v54[2] = (unsigned int *)Bcb;
            }
            Bcb = 0LL;
LABEL_121:
            NtfsCleanupAttributeContext((__int64)v27, v54);
            v25 = 0;
            v36 = 0;
            *(_QWORD *)(v14 + 7656) = v62[2];
            *(_QWORD *)(v14 + 7664) = v62[1];
            *(_DWORD *)(v14 + 7648) |= 1u;
            goto LABEL_122;
          }
LABEL_112:
          LODWORD(v62[0]) = 149834;
          NtfsCreateAttributeWithValue(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL),
            0x80u,
            (const UNICODE_STRING *)&_Info,
            v62,
            0x28u,
            0,
            0LL,
            1,
            v54);
          goto LABEL_121;
        }
      }
    }
    v26 = 0;
    if ( v54[2] )
    {
      if ( !Bcb )
      {
LABEL_110:
        NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL), 5, (__int64)v54);
        NtfsCleanupAttributeContext(v28, v54);
        memset(v54, 0, 0x58uLL);
        v39 = 0;
        goto LABEL_111;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v54[2] = (unsigned int *)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_110;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1198667LL);
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1198668LL);
  return 3221225506LL;
}
