/*
 * XREFs of NtfsWaitForRepair @ 0x1C00537F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int16 *v9; // rax
  __int16 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdi
  __int64 v14; // r9
  volatile signed __int32 *v15; // r14
  struct _KEVENT *v16; // r15
  KSPIN_LOCK *v17; // r12
  KIRQL v18; // al
  int v19; // ecx
  __int64 v20; // r9
  __int64 v22; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v24[9]; // [rsp+50h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+A8h] [rbp+10h]
  int v26; // [rsp+B0h] [rbp+18h]
  struct _KEVENT *v27; // [rsp+B8h] [rbp+20h] BYREF

  v27 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v6 + 16) >= 2u )
  {
    v9 = *(__int16 **)(a2 + 24);
    if ( v9 )
    {
      v10 = *v9;
      if ( (unsigned int)NtfsDecodeFileObject(
                           a1,
                           *(_QWORD *)(v6 + 48),
                           (__int64)&v27,
                           v24,
                           (__int64)&v23,
                           (__int64)&v22,
                           0) == 1 )
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018506LL);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 3018508LL;
          goto LABEL_37;
        }
      }
      else
      {
        LOBYTE(v11) = 1;
        v13 = (__int64)v27;
        NtfsAcquireSharedVcb(a1, v27, v11);
        if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
        {
          if ( v10 )
          {
            v15 = (volatile signed __int32 *)(v13 + 5640);
            v16 = (struct _KEVENT *)(v13 + 5648);
          }
          else
          {
            v15 = (volatile signed __int32 *)(v13 + 5672);
            v16 = (struct _KEVENT *)(v13 + 5680);
          }
          v26 = 0;
          v17 = (KSPIN_LOCK *)(v13 + 5584);
          v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5584));
          NewIrql = v18;
          v19 = *(_DWORD *)(v13 + 5612);
          if ( (v19 & 1) != 0 || *(_DWORD *)(v13 + 5608) )
          {
            _InterlockedIncrement(v15);
            KeClearEvent(v16);
            KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5584), NewIrql);
            KeSetEvent(v27 + 234, 0, 0);
            KeWaitForSingleObject(v16, Executive, 0, 0, 0LL);
            _InterlockedDecrement(v15);
            v13 = (__int64)v27;
          }
          else
          {
            if ( (v19 & 2) == 0 || (dword_1C0096350 & 0x4000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221227520LL, 3018607LL);
              v26 = -1073739776;
              v13 = (__int64)v27;
              v18 = NewIrql;
            }
            KeReleaseSpinLock(v17, v18);
          }
          NtfsReleaseVcb(a1, v13);
          if ( NtfsStatusDebugFlags && v26 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v26, 3018619LL);
          v7 = v26;
          LOBYTE(v20) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, v26, v20, v26 >= 0);
        }
        else
        {
          NtfsReleaseVcb(a1, v13);
          v7 = -1073741202;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3018524LL);
          LOBYTE(v14) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v14, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 3018525LL;
            goto LABEL_37;
          }
        }
      }
    }
    else
    {
      v7 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3018493LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3018494LL;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018483LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018484LL;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return v7;
}
