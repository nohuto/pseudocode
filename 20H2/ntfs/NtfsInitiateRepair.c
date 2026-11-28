/*
 * XREFs of NtfsInitiateRepair @ 0x1C00504DC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C02031E0 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C02032BC (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C020478C (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C0204E84 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02057D8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, unsigned __int64 a2)
{
  char v4; // r15
  int v5; // r13d
  __int64 v6; // rdi
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdi
  int v17; // eax
  KIRQL v18; // al
  __int64 v19; // r15
  _OWORD *v20; // r14
  __int64 v21; // r9
  unsigned int v22; // edi
  __int64 v23; // r9
  unsigned int fixed; // [rsp+40h] [rbp-A8h]
  __int64 v25; // [rsp+48h] [rbp-A0h] BYREF
  int v26; // [rsp+50h] [rbp-98h] BYREF
  __int64 v27; // [rsp+58h] [rbp-90h] BYREF
  __int128 v28; // [rsp+60h] [rbp-88h] BYREF
  __int64 v29; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v30[2]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v31; // [rsp+88h] [rbp-60h] BYREF
  _OWORD v32[2]; // [rsp+90h] [rbp-58h] BYREF

  v30[1] = a1;
  v25 = 0LL;
  v30[0] = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(unsigned int *)(v6 + 16);
  if ( (unsigned int)v7 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018801LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018802LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
    return 3221225485LL;
  }
  if ( (_DWORD)v7 == 8 && *(_DWORD *)(v6 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018812LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018813LL;
    goto LABEL_57;
  }
  if ( (unsigned int)(v7 - 9) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018825LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018826LL;
    goto LABEL_57;
  }
  if ( (_DWORD)v7 == 8 )
  {
    v29 = **(_QWORD **)(a2 + 24);
    fixed = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 3018845, 8, (__int64)&v29, 0LL, 0);
    if ( (fixed & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags
        && fixed < 0xFFFFFFED
        && fixed != -1073741802
        && fixed + 2147483643 > 1
        && fixed != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, fixed, 3018853LL);
      }
      LOBYTE(v9) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, fixed, v9, 0);
      v10 = fixed;
      if ( !NtfsStatusDebugFlags
        || fixed >= 0xFFFFFFED
        || fixed == -1073741802
        || fixed + 2147483643 <= 1
        || fixed == -1073741608 )
      {
        return v10;
      }
      v11 = 3018854LL;
LABEL_31:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    v4 = 1;
  }
  else
  {
    v26 = 0;
    v5 = *(_DWORD *)(v6 + 8);
    if ( (unsigned int)(v5 - 1) <= 0x1E )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018872LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 3018873LL;
      goto LABEL_57;
    }
    fixed = NtfsInitializeCorruptionReference(&v28, *(_QWORD *)(a2 + 24), 0LL, v7, 1);
    if ( (fixed & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags
        && fixed < 0xFFFFFFED
        && fixed != -1073741802
        && fixed + 2147483643 > 1
        && fixed != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, fixed, 3018888LL);
      }
      LOBYTE(v13) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, fixed, v13, 0);
      v10 = fixed;
      if ( !NtfsStatusDebugFlags
        || fixed >= 0xFFFFFFED
        || fixed == -1073741802
        || fixed + 2147483643 <= 1
        || fixed == -1073741608 )
      {
        return v10;
      }
      v11 = 3018889LL;
      goto LABEL_31;
    }
    if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v28, (char *)&v28 + 12, &v26) )
    {
      NtfsUninitializeCorruptionReference(&v28);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018898LL);
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 3018899LL;
      goto LABEL_57;
    }
    *(_OWORD *)(a1 + 360) = v28;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v25, &v31, (__int64)v30, (__int64)&v27, 0);
  if ( !v27 || (*(_WORD *)(v27 + 104) & 0x200) == 0 )
  {
    NtfsUninitializeCorruptionReference(a1 + 360);
    v22 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 3018916LL);
    LOBYTE(v23) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v23, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3018917LL);
    return v22;
  }
  LOBYTE(v15) = 1;
  v16 = v25;
  NtfsAcquireSharedVcb(a1, v25, v15);
  v17 = *(_DWORD *)(v16 + 4);
  if ( (v17 & 1) != 0 )
  {
    if ( (v17 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 3018938LL);
      fixed = -1073741662;
    }
    else
    {
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v16 + 5584));
      if ( !v4 || ((*(_DWORD *)(v16 + 5612) & 3) != 0 || *(_DWORD *)(v16 + 5608)) && (dword_1C0096350 & 0x4000) == 0 )
      {
        v19 = *(_QWORD *)(a1 + 360);
        KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 5584), v18);
        if ( (*(_BYTE *)(v19 + 2) & 4) != 0 && *(_WORD *)(v19 + 24) >= 3u )
          NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), a1 + 360);
        NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E10F3LL);
        if ( *(_QWORD *)(a1 + 376) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3019038LL);
          NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3019038LL);
        }
        memset(v32, 0, sizeof(v32));
        if ( v5 )
          v20 = *(_OWORD **)(a2 + 24);
        else
          v20 = v32;
        *v20 = 0LL;
        v20[1] = 0LL;
        if ( (*(_BYTE *)(v19 + 2) & 4) != 0 )
        {
          fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), a1 + 360, v20 + 1);
          *((_DWORD *)v20 + 6) = 1073743879;
        }
        else
        {
          *((_DWORD *)v20 + 6) = -1073739768;
        }
        *(_QWORD *)v20 |= 0x40uLL;
        *(_QWORD *)(a2 + 56) = v5 != 0 ? 0x20 : 0;
        goto LABEL_89;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 5584), v18);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227520LL, 3018950LL);
      fixed = -1073739776;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3018930LL);
    fixed = -1073741202;
  }
  v16 = v25;
LABEL_89:
  NtfsReleaseVcb(a1, v16);
  NtfsUninitializeCorruptionReference(a1 + 360);
  v22 = fixed;
  if ( NtfsStatusDebugFlags
    && fixed != 294
    && fixed
    && fixed - 298 > 1
    && fixed < 0xFFFFFFED
    && fixed != -1073741608
    && fixed != -1073741802
    && fixed + 2147483643 > 1
    && fixed != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, fixed, 3019051LL);
  }
  LOBYTE(v21) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, fixed, v21, (fixed & 0x80000000) == 0);
  return v22;
}
