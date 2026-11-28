/*
 * XREFs of NtfsInitiateRepair @ 0x1C004C408
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01C7DBC (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01C7EC0 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C01C9690 (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C01C9CDC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01CA5A4 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, __int64 a2)
{
  char v4; // r15
  int v5; // r13d
  __int64 v6; // rsi
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rsi
  int v16; // eax
  KIRQL v17; // al
  __int64 v18; // r15
  char *v19; // r14
  __int64 v20; // r9
  unsigned int v21; // esi
  __int64 v22; // r9
  unsigned int fixed; // [rsp+40h] [rbp-A8h]
  __int64 v24; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-98h] BYREF
  __int128 v26; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v27[8]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v28; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v29[2]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v30; // [rsp+88h] [rbp-60h] BYREF
  char v31; // [rsp+90h] [rbp-58h] BYREF

  v29[1] = a1;
  v24 = 0LL;
  v29[0] = 0LL;
  v25 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(unsigned int *)(v6 + 16);
  if ( (unsigned int)v7 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018750LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018751LL;
LABEL_41:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
    return 3221225485LL;
  }
  if ( (_DWORD)v7 == 8 && *(_DWORD *)(v6 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018761LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018762LL;
    goto LABEL_41;
  }
  if ( (unsigned int)(v7 - 9) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018774LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018775LL;
    goto LABEL_41;
  }
  if ( (_DWORD)v7 == 8 )
  {
    v28 = **(_QWORD **)(a2 + 24);
    fixed = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 3018794, 8, (__int64)&v28, 0LL, 0);
    if ( (fixed & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, fixed, 3018802LL);
      LOBYTE(v9) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return fixed;
      v10 = 3018803LL;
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018821LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 3018822LL;
      goto LABEL_41;
    }
    fixed = NtfsInitializeCorruptionReference(&v26, *(_QWORD *)(a2 + 24), 0LL, v7, 1);
    if ( (fixed & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, fixed, 3018837LL);
      LOBYTE(v12) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v12, 0);
      if ( !NtfsStatusDebugFlags )
        return fixed;
      v10 = 3018838LL;
      goto LABEL_23;
    }
    if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v26, (char *)&v26 + 12, v27) )
    {
      NtfsUninitializeCorruptionReference(&v26);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018847LL);
      LOBYTE(v13) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v13, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 3018848LL;
      goto LABEL_41;
    }
    *(_OWORD *)(a1 + 328) = v26;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v24, &v30, (__int64)v29, (__int64)&v25, 0);
  if ( !v25 || (*(_WORD *)(v25 + 104) & 0x200) == 0 )
  {
    NtfsUninitializeCorruptionReference(a1 + 328);
    v21 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 3018865LL);
    LOBYTE(v22) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v22, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3018866LL);
    return v21;
  }
  LOBYTE(v14) = 1;
  v15 = v24;
  NtfsAcquireSharedVcb(a1, v24, v14);
  v16 = *(_DWORD *)(v15 + 4);
  if ( (v16 & 1) != 0 )
  {
    if ( (v16 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 3018887LL);
      fixed = -1073741662;
    }
    else
    {
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 5496));
      if ( !v4 || ((*(_DWORD *)(v15 + 5524) & 3) != 0 || *(_DWORD *)(v15 + 5520)) && (dword_1C0090350 & 0x4000) == 0 )
      {
        v18 = *(_QWORD *)(a1 + 328);
        KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 5496), v17);
        if ( (*(_BYTE *)(v18 + 2) & 4) != 0 && *(_WORD *)(v18 + 24) >= 3u )
          NtfsTestCorruptionLru(*(_QWORD *)(a1 + 64), a1 + 328);
        NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E10C0LL);
        if ( *(_QWORD *)(a1 + 344) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3018987LL);
          NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3018987LL);
        }
        if ( v5 )
          v19 = *(char **)(a2 + 24);
        else
          v19 = &v31;
        memset(v19, 0, 0x20uLL);
        if ( (*(_BYTE *)(v18 + 2) & 4) != 0 )
        {
          fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 64), a1 + 328, v19 + 16);
          *((_DWORD *)v19 + 6) = 1073743879;
        }
        else
        {
          *((_DWORD *)v19 + 6) = -1073739768;
        }
        *(_QWORD *)v19 |= 0x40uLL;
        *(_QWORD *)(a2 + 56) = v5 != 0 ? 0x20 : 0;
        goto LABEL_73;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 5496), v17);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227520LL, 3018899LL);
      fixed = -1073739776;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3018879LL);
    fixed = -1073741202;
  }
  v15 = v24;
LABEL_73:
  ExReleaseResourceLite((PERESOURCE)(v15 + 2152));
  NtfsUninitializeCorruptionReference(a1 + 328);
  if ( NtfsStatusDebugFlags && fixed )
    NtfsStatusTraceAndDebugInternal(a1, fixed, 3019000LL);
  v21 = fixed;
  LOBYTE(v20) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v20, (fixed & 0x80000000) == 0);
  return v21;
}
