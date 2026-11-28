/*
 * XREFs of NtfsInitiateRepair @ 0x1C004C8CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01DA45C (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01DA538 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C01DBB64 (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01DC20C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01DCAD4 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, __int64 a2)
{
  char v4; // r15
  int v5; // r13d
  __int64 v6; // rbx
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v12; // r8
  __int64 v13; // rbx
  int v14; // eax
  KIRQL v15; // al
  __int64 v16; // r15
  _DWORD *v17; // r14
  unsigned int fixed; // [rsp+40h] [rbp-A8h]
  __int64 v19; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+50h] [rbp-98h] BYREF
  __int64 v21; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v22[8]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v23; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v24[2]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v25; // [rsp+88h] [rbp-60h] BYREF
  _BYTE v26[32]; // [rsp+90h] [rbp-58h] BYREF

  v24[1] = a1;
  v19 = 0LL;
  v24[0] = 0LL;
  v21 = 0LL;
  v20 = 0uLL;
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
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018792LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 3018793LL;
      goto LABEL_82;
    }
    if ( (unsigned int)(v7 - 9) <= 0x16 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018805LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 3018806LL;
      goto LABEL_82;
    }
    if ( (_DWORD)v7 == 8 )
    {
      v23 = **(_QWORD **)(a2 + 24);
      fixed = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 3018825, 8, (__int64)&v23, 0LL, 0);
      if ( (fixed & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018833LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return fixed;
        v10 = 3018834LL;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v10);
        return fixed;
      }
      v4 = 1;
    }
    else
    {
      v5 = *(_DWORD *)(v6 + 8);
      if ( (unsigned int)(v5 - 1) <= 0x1E )
      {
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018852LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return v8;
        v9 = 3018853LL;
        goto LABEL_82;
      }
      fixed = NtfsInitializeCorruptionReference(&v20, *(_QWORD *)(a2 + 24), 0LL, v7, 1);
      if ( (fixed & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, fixed, 3018868LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return fixed;
        v10 = 3018869LL;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v20, (char *)&v20 + 12, v22) )
      {
        NtfsUninitializeCorruptionReference(&v20);
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018878LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return v8;
        v9 = 3018879LL;
        goto LABEL_82;
      }
      *(_OWORD *)(a1 + 360) = v20;
    }
    NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v19, &v25, (__int64)v24, (__int64)&v21, 0);
    if ( !v21 || (*(_WORD *)(v21 + 104) & 0x200) == 0 )
    {
      NtfsUninitializeCorruptionReference(a1 + 360);
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 3018896LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 3018897LL;
      goto LABEL_82;
    }
    LOBYTE(v12) = 1;
    v13 = v19;
    NtfsAcquireSharedVcb(a1, v19, v12);
    v14 = *(_DWORD *)(v13 + 4);
    if ( (v14 & 1) != 0 )
    {
      if ( (v14 & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 3018918LL);
        fixed = -1073741662;
      }
      else
      {
        v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5512));
        if ( !v4 || ((*(_DWORD *)(v13 + 5540) & 3) != 0 || *(_DWORD *)(v13 + 5536)) && (dword_1C008F250 & 0x4000) == 0 )
        {
          v16 = *(_QWORD *)(a1 + 360);
          KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5512), v15);
          if ( (*(_BYTE *)(v16 + 2) & 4) != 0 && *(_WORD *)(v16 + 24) >= 3u )
            NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), a1 + 360);
          NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E10DFLL);
          if ( *(_QWORD *)(a1 + 376) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3019018LL);
            NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3019018LL);
          }
          memset(v26, 0, sizeof(v26));
          if ( v5 )
            v17 = *(_DWORD **)(a2 + 24);
          else
            v17 = v26;
          memset(v17, 0, 0x20uLL);
          if ( (*(_BYTE *)(v16 + 2) & 4) != 0 )
          {
            fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), a1 + 360, v17 + 4);
            v17[6] = 1073743879;
          }
          else
          {
            v17[6] = -1073739768;
          }
          *(_QWORD *)v17 |= 0x40uLL;
          *(_QWORD *)(a2 + 56) = v5 != 0 ? 0x20 : 0;
          goto LABEL_71;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5512), v15);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221227520LL, 3018930LL);
        fixed = -1073739776;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3018910LL);
      fixed = -1073741202;
    }
    v13 = v19;
LABEL_71:
    ExReleaseResourceLite((PERESOURCE)(v13 + 2160));
    NtfsUninitializeCorruptionReference(a1 + 360);
    if ( NtfsStatusDebugFlags && fixed )
      NtfsStatusTraceAndDebugInternal(a1, fixed, 3019031LL);
    v8 = fixed;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, a2 != 0, (fixed & 0x80000000) == 0);
    return v8;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018781LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
  if ( !NtfsStatusDebugFlags )
    return v8;
  v9 = 3018782LL;
LABEL_82:
  NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  return v8;
}
