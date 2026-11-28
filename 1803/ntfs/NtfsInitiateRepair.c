/*
 * XREFs of NtfsInitiateRepair @ 0x1C00486DC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01ABCE0 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01ABDB4 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C01AD35C (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01AD958 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01AE198 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, __int64 a2)
{
  char v4; // r15
  int v5; // r13d
  __int64 v6; // r14
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rbx
  int v18; // eax
  KIRQL v19; // al
  __int64 v20; // r15
  char *v21; // r14
  __int64 v22; // r9
  __int64 v23; // r9
  unsigned int fixed; // [rsp+40h] [rbp-A8h]
  __int64 v25; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-98h] BYREF
  __int128 v27; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v28[8]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v29; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v30[2]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v31; // [rsp+88h] [rbp-60h] BYREF
  char v32; // [rsp+90h] [rbp-58h] BYREF

  v30[1] = a1;
  v25 = 0LL;
  v30[0] = 0LL;
  v26 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(unsigned int *)(v6 + 16);
  if ( (unsigned int)v7 >= 8 )
  {
    if ( (_DWORD)v7 == 8 && *(_DWORD *)(v6 + 8) )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018744LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 3018745LL;
      goto LABEL_82;
    }
    if ( (unsigned int)(v7 - 9) <= 0x16 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018757LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 3018758LL;
      goto LABEL_82;
    }
    if ( (_DWORD)v7 == 8 )
    {
      v29 = **(_QWORD **)(a2 + 24);
      fixed = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 3018777, 8, (__int64)&v29, 0LL, 0);
      if ( (fixed & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018785LL);
        LOBYTE(v10) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, fixed, v10, 0);
        if ( !NtfsStatusDebugFlags )
          return fixed;
        v11 = 3018786LL;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v11);
        return fixed;
      }
      v4 = 1;
      v13 = a1 + 328;
    }
    else
    {
      v5 = *(_DWORD *)(v6 + 8);
      if ( (unsigned int)(v5 - 1) <= 0x1E )
      {
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018804LL);
        LOBYTE(v7) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
        if ( !NtfsStatusDebugFlags )
          return v8;
        v9 = 3018805LL;
        goto LABEL_82;
      }
      fixed = NtfsInitializeCorruptionReference(&v27, *(_QWORD *)(a2 + 24), 0LL, v7, 1);
      if ( (fixed & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018820LL);
        LOBYTE(v14) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, fixed, v14, 0);
        if ( !NtfsStatusDebugFlags )
          return fixed;
        v11 = 3018821LL;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v27, (char *)&v27 + 12, v28) )
      {
        NtfsUninitializeCorruptionReference(&v27);
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018830LL);
        LOBYTE(v15) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v15, 0);
        if ( !NtfsStatusDebugFlags )
          return v8;
        v9 = 3018831LL;
        goto LABEL_82;
      }
      v13 = a1 + 328;
      *(_OWORD *)(a1 + 328) = v27;
    }
    NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v25, &v31, (__int64)v30, (__int64)&v26, 0);
    if ( !v26 || (*(_WORD *)(v26 + 104) & 0x200) == 0 )
    {
      NtfsUninitializeCorruptionReference(v13);
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 3018848LL);
      LOBYTE(v23) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v23, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 3018849LL;
      goto LABEL_82;
    }
    LOBYTE(v16) = 1;
    v17 = v25;
    NtfsAcquireSharedVcb(a1, v25, v16);
    v18 = *(_DWORD *)(v17 + 4);
    if ( (v18 & 1) != 0 )
    {
      if ( (v18 & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 3018870LL);
        fixed = -1073741662;
      }
      else
      {
        v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 5216));
        if ( !v4 || ((*(_DWORD *)(v17 + 5244) & 3) != 0 || *(_DWORD *)(v17 + 5240)) && (dword_1C0087210 & 0x4000) == 0 )
        {
          v20 = *(_QWORD *)(a1 + 328);
          KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 5216), v19);
          if ( (*(_BYTE *)(v20 + 2) & 4) != 0 && *(_WORD *)(v20 + 24) >= 3u )
            NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), a1 + 328);
          NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E10AFLL);
          if ( *(_QWORD *)(a1 + 344) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3018970LL);
            NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3018970LL);
          }
          if ( v5 )
            v21 = *(char **)(a2 + 24);
          else
            v21 = &v32;
          memset(v21, 0, 0x20uLL);
          if ( (*(_BYTE *)(v20 + 2) & 4) != 0 )
          {
            fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 64), a1 + 328, v21 + 16);
            *((_DWORD *)v21 + 6) = 1073743879;
          }
          else
          {
            *((_DWORD *)v21 + 6) = -1073739768;
          }
          *(_QWORD *)v21 |= 0x40uLL;
          *(_QWORD *)(a2 + 56) = v5 != 0 ? 0x20 : 0;
          goto LABEL_71;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 5216), v19);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221227520LL, 3018882LL);
        fixed = -1073739776;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3018862LL);
      fixed = -1073741202;
    }
    v17 = v25;
LABEL_71:
    ExReleaseResourceLite((PERESOURCE)(v17 + 2152));
    NtfsUninitializeCorruptionReference(a1 + 328);
    if ( NtfsStatusDebugFlags && fixed )
      NtfsStatusTraceAndDebugInternal(a1, fixed, 3018983LL);
    v8 = fixed;
    LOBYTE(v22) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, fixed, v22, (fixed & 0x80000000) == 0);
    return v8;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018733LL);
  LOBYTE(v7) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
  if ( !NtfsStatusDebugFlags )
    return v8;
  v9 = 3018734LL;
LABEL_82:
  NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  return v8;
}
