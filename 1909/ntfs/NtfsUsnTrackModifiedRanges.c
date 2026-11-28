/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x1C0207430
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C022B768 (NtfsTelemetryUsnEnableRanges.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(void *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int16 v5; // r12
  __int64 v6; // r8
  unsigned int v8; // eax
  __m128i *v9; // rax
  unsigned __int64 v10; // rsi
  unsigned int i; // eax
  __int64 v12; // r14
  __int64 v13; // rdi
  struct _FAST_MUTEX *v14; // r15
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // si
  char v25; // r14
  PVOID v26; // rcx
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  PVOID v29; // rcx
  char v30; // [rsp+71h] [rbp-187h]
  char v31; // [rsp+72h] [rbp-186h]
  char v32; // [rsp+73h] [rbp-185h]
  char v33; // [rsp+75h] [rbp-183h] BYREF
  char v34; // [rsp+76h] [rbp-182h]
  char v35; // [rsp+77h] [rbp-181h]
  char v36; // [rsp+78h] [rbp-180h]
  char v37; // [rsp+79h] [rbp-17Fh]
  __int16 v38; // [rsp+7Ch] [rbp-17Ch]
  PVOID Bcb; // [rsp+80h] [rbp-178h] BYREF
  unsigned int v40; // [rsp+88h] [rbp-170h] BYREF
  __int64 v41; // [rsp+90h] [rbp-168h] BYREF
  int v42[2]; // [rsp+98h] [rbp-160h] BYREF
  _QWORD *v43; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-150h]
  void *v45; // [rsp+B0h] [rbp-148h]
  __m128i v46; // [rsp+B8h] [rbp-140h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-130h]
  PFAST_MUTEX FastMutex; // [rsp+D0h] [rbp-128h]
  _QWORD *v49; // [rsp+D8h] [rbp-120h]
  __int64 v50; // [rsp+E0h] [rbp-118h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-110h]
  __int64 v52; // [rsp+F0h] [rbp-108h]
  __int64 v53; // [rsp+F8h] [rbp-100h] BYREF
  _QWORD *v54; // [rsp+100h] [rbp-F8h]
  PVOID v55[12]; // [rsp+110h] [rbp-E8h] BYREF
  char v56[8]; // [rsp+170h] [rbp-88h] BYREF
  __m128i v57; // [rsp+178h] [rbp-80h] BYREF
  __int64 v58; // [rsp+188h] [rbp-70h]
  _QWORD v59[5]; // [rsp+190h] [rbp-68h] BYREF
  __m128i v60; // [rsp+1B8h] [rbp-40h] BYREF

  v45 = a1;
  v49 = 0LL;
  v35 = 0;
  v36 = 0;
  v34 = 0;
  Bcb = 0LL;
  memset(v59, 0, sizeof(v59));
  v43 = 0LL;
  v32 = 0;
  memset(v55, 0, 0x58uLL);
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 1;
  NtfsDecodeFileObject((int)a1, *(_QWORD *)(v4 + 48), (__int64)v42, &v41, (__int64)v56, (__int64)&v53, 1);
  v41 = 0LL;
  if ( v53 && ((*(_WORD *)(v53 + 104) & 0x200) != 0 || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v4 + 1) == 4) )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189493LL);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1189494LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v6);
      return 3221225485LL;
    }
    v8 = *(_DWORD *)(v4 + 8);
    if ( v8 )
    {
      if ( v8 < 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189501LL);
        NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v6 = 1189502LL;
        goto LABEL_10;
      }
      v49 = *(_QWORD **)(a2 + 24);
    }
    v9 = *(__m128i **)(a2 + 24);
    if ( !v9 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189514LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1189514LL);
    }
    v46 = *v9;
    v47 = v9[1].m128i_i64[0];
    v57 = v46;
    v58 = v47;
    if ( (_mm_cvtsi128_si32(v46) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189531LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1189531LL);
    }
    v10 = 0x4000LL;
    if ( v46.m128i_i64[1] > 0x4000uLL )
    {
      if ( v46.m128i_i64[1] >= 0x100000000uLL )
      {
        v10 = 0x100000000LL;
        v46.m128i_i64[1] = 0x100000000LL;
        goto LABEL_34;
      }
      for ( i = 0x4000; ; i *= 4 )
      {
        v10 = i;
        if ( (unsigned __int64)i >= v46.m128i_i64[1] )
          break;
      }
    }
    v46.m128i_i64[1] = v10;
LABEL_34:
    v12 = v47;
    if ( v47 < 0x100000 )
      v12 = 0x100000LL;
    v47 = v12;
    v13 = *(_QWORD *)v42;
    NtfsAcquireSharedVcb((__int64)a1, *(__int64 *)v42, 1);
    if ( (*(_DWORD *)(v13 + 7928) & 1) == 0 )
    {
      v31 = 0;
      v30 = 0;
      v33 = 0;
      v38 = 1;
LABEL_38:
      if ( (unsigned __int16)v5 <= 2u )
      {
        if ( v5 == 2 )
        {
          ExReleaseResourceLite((PERESOURCE)(v13 + 2160));
          NtfsAcquireExclusiveVcb((__int64)a1, v13, 1);
        }
        v38 = ++v5;
        v54 = (_QWORD *)(v13 + 1968);
        v14 = (struct _FAST_MUTEX *)(v13 + 1984);
        FastMutex = (PFAST_MUTEX)(v13 + 1984);
        v15 = v13 + 648;
        v44 = v13 + 648;
        while ( 1 )
        {
          v16 = 0LL;
          v41 = 0LL;
          ExAcquirePushLockExclusiveEx(v15, 0LL);
          ExAcquireFastMutex(v14);
          v17 = 0LL;
          if ( (_QWORD *)*v54 != v54 )
          {
            v17 = *(_QWORD *)(*v54 - 24LL);
            v41 = v17;
            _InterlockedAdd((volatile signed __int32 *)(v17 + 28), 1u);
            v30 = 1;
            v10 = v46.m128i_u64[1];
            v16 = v41;
            v13 = *(_QWORD *)v42;
            v5 = v38;
          }
          ExReleaseFastMutex(FastMutex);
          ExReleasePushLockEx(v44, 0LL);
          if ( !v17 )
            goto LABEL_59;
          v18 = v16;
          v19 = (__int64)a1;
          if ( *(_QWORD *)(v16 + 112) )
            goto LABEL_48;
          NtfsAcquireExclusiveFcb((__int64)a1, v16, 0LL, 1);
          if ( *(_QWORD *)(v16 + 112) )
            break;
LABEL_49:
          if ( (*(_DWORD *)(v16 + 4) & 0x20100) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, v16, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges((__int64)a1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          if ( v30 )
          {
            ExAcquirePushLockSharedEx(v44, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
            ExReleasePushLockEx(v44, 0LL);
            v30 = 0;
            v10 = v46.m128i_u64[1];
            v16 = v41;
            v13 = *(_QWORD *)v42;
            v5 = v38;
          }
          NtfsTeardownStructures((__int64)a1, v16, 0LL, 0, &v33);
          if ( !v33 )
          {
            NtfsReleaseFcbEx((__int64)a1, v16, 0);
            if ( v31 )
            {
              if ( *(_WORD *)v17 != 1794 )
                v17 = *(_QWORD *)(v17 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
            }
          }
          v31 = 0;
LABEL_59:
          v15 = v44;
          v14 = FastMutex;
          if ( !v16 )
            goto LABEL_38;
        }
        NtfsReleaseFcbEx((__int64)a1, v16, 0);
        v18 = v16;
        v19 = (__int64)a1;
LABEL_48:
        NtfsAcquirePagingResourceExclusive(v19, v18, 1u);
        v31 = 1;
        NtfsAcquireExclusiveFcb((__int64)a1, v16, 0LL, 1);
        goto LABEL_49;
      }
      v12 = v47;
    }
    v20 = *(_QWORD *)(v13 + 40);
    if ( !v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226168LL, 1189738LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1189738LL);
    }
    v21 = *(_DWORD *)(v13 + 4);
    if ( (v21 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 1189743LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1189743LL);
    }
    if ( (v21 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1189748LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 1189748LL);
    }
    if ( (v21 & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226167LL, 1189757LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1189757LL);
    }
    if ( (v21 & 0x80000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226168LL, 1189762LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1189762LL);
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v20, 0);
    v36 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 7952), 1u);
    v35 = 1;
    v51 = *(_QWORD *)(v13 + 7936);
    v52 = *(_QWORD *)(v13 + 7944);
    v50 = *(unsigned int *)(v13 + 7928);
    if ( (v50 & 1) == 0 && *(_QWORD *)(v13 + 1888) < 0x2000000uLL )
    {
      v60 = 0uLL;
      NtfsSetupUsnJournal(a1, v13, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL), 1, 0, &v60);
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v13 + 2160)) )
      ExConvertExclusiveToSharedLite((PERESOURCE)(v13 + 2160));
    memset(v59, 0, sizeof(v59));
    v22 = *(_QWORD *)(v13 + 7936);
    v59[2] = v22;
    v23 = *(_QWORD *)(v13 + 7944);
    v59[1] = v23;
    v59[3] = *(_QWORD *)(*(_QWORD *)(v13 + 40) + 32LL);
    if ( (*(_DWORD *)(v13 + 7928) & 1) != 0 )
      HIDWORD(v59[0]) |= 1u;
    if ( !v22 || v22 > v10 )
    {
      v32 = 1;
      v59[2] = v10;
    }
    if ( !v23 || v23 > v12 )
    {
      v32 = 1;
      v59[1] = v12;
    }
    if ( (v59[0] & 0x100000000LL) == 0 )
    {
      v32 = 1;
      HIDWORD(v59[0]) |= 1u;
    }
    memset(v55, 0, 0x58uLL);
    v24 = 1;
    v34 = 1;
    v25 = NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL) + 8LL),
            128,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (__int64)v55);
    v37 = v25;
    if ( v25 )
    {
      NtfsMapAttributeValue(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL),
        (PVOID *)&v43,
        &v40,
        &Bcb,
        (__int64 *)v55);
      if ( v40 < 0x28 )
        goto LABEL_101;
      v59[3] = v43[3];
    }
    if ( !v32 )
    {
LABEL_122:
      v28 = v49;
      if ( v49 )
      {
        *(_QWORD *)(a2 + 56) = 8LL;
        *v28 = v59[3];
      }
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRanges((_DWORD)a1, v13, (unsigned int)&v57, (unsigned int)&v50, (__int64)&v46);
      v29 = Bcb;
      if ( Bcb )
      {
        if ( v55[2] )
          CcUnpinData(Bcb);
        else
          v55[2] = Bcb;
        Bcb = 0LL;
      }
      if ( v24 )
        NtfsCleanupAttributeContext((__int64)v29, v55);
      ExReleaseResourceLite((PERESOURCE)(v13 + 7952));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL), 0);
      ExReleaseResourceLite((PERESOURCE)(v13 + 2160));
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, 0, a2 != 0, 1);
      return 0LL;
    }
LABEL_101:
    if ( !v25 )
      goto LABEL_112;
    if ( v40 >= 0x28 )
    {
      v26 = v43;
      if ( *(_WORD *)v43 == 18762 )
      {
        if ( *((_WORD *)v43 + 1) )
        {
LABEL_111:
          if ( v25 )
          {
            if ( v40 < 0x28 )
              goto LABEL_121;
            v26 = v43;
            if ( *(_WORD *)v43 != 18762 || *((_WORD *)v43 + 1) < 2u )
              goto LABEL_121;
            HIDWORD(v59[0]) |= *((_DWORD *)v43 + 1);
            NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL),
              4u,
              (char *)v59 + 4,
              0x1Cu,
              0,
              1u,
              0,
              0,
              (__int64 *)v55);
            if ( v55[2] )
            {
              v26 = Bcb;
              if ( !Bcb )
                goto LABEL_121;
              CcUnpinData(Bcb);
            }
            else
            {
              v55[2] = Bcb;
            }
            Bcb = 0LL;
LABEL_121:
            NtfsCleanupAttributeContext((__int64)v26, v55);
            v24 = 0;
            v34 = 0;
            *(_QWORD *)(v13 + 7936) = v59[2];
            *(_QWORD *)(v13 + 7944) = v59[1];
            *(_DWORD *)(v13 + 7928) |= 1u;
            goto LABEL_122;
          }
LABEL_112:
          LODWORD(v59[0]) = 149834;
          NtfsCreateAttributeWithValue(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL),
            128,
            (UNICODE_STRING *)&_Info,
            (char *)v59,
            0x28u,
            0,
            0LL,
            1,
            v55);
          goto LABEL_121;
        }
      }
    }
    v25 = 0;
    if ( v55[2] )
    {
      if ( !Bcb )
      {
LABEL_110:
        NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL), 5, v55);
        NtfsCleanupAttributeContext(v27, v55);
        memset(v55, 0, 0x58uLL);
        v37 = 0;
        goto LABEL_111;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v55[2] = Bcb;
    }
    Bcb = 0LL;
    goto LABEL_110;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1189483LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1189484LL);
  return 3221225506LL;
}
