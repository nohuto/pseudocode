/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x1C0041134
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C0151194 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C017D900 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01865C0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C000EAA4 (IppTimerReschedule.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceRouteForUser @ 0x1C014D6D0 (IppDereferenceRouteForUser.c)
 *     IppFreeRoute @ 0x1C014E418 (IppFreeRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C014EEEC (IppLogRouteChangeEvents.c)
 *     IppNotifyRouteChange @ 0x1C014FA7C (IppNotifyRouteChange.c)
 *     IppRouteTrace @ 0x1C015053C (IppRouteTrace.c)
 *     IppUpdateRouteDgdState @ 0x1C0150DA0 (IppUpdateRouteDgdState.c)
 */

__int64 __fastcall IppCommitSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6)
{
  __int64 v6; // r15
  char v9; // r12
  unsigned int v10; // esi
  __int64 v11; // r9
  _BYTE *v12; // rdi
  char v13; // al
  int v14; // ecx
  int v15; // ebp
  int v16; // r8d
  int v17; // ecx
  int v18; // edx
  int v19; // eax
  char v20; // al
  char v21; // al
  int v22; // eax
  int v23; // edx
  int v24; // eax
  char v25; // cl
  char v26; // cl
  char v27; // cl
  char v28; // cl
  __int64 *v29; // rdi
  __int64 v30; // rcx
  unsigned __int64 v31; // r14
  int v32; // ecx
  int v33; // edx
  unsigned int v34; // ebp
  __int64 v35; // r15
  __int64 v36; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 result; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  __int64 v43; // rdx
  unsigned __int64 v44; // rcx
  __int64 *v45; // rcx
  __int64 **v46; // rax
  __int64 v47; // rax
  __int64 **v48; // rcx
  _QWORD v49[9]; // [rsp+40h] [rbp-48h] BYREF
  char v50; // [rsp+90h] [rbp+8h] BYREF
  __int64 v51; // [rsp+A8h] [rbp+20h]

  v51 = a4;
  v6 = a4;
  v9 = 0;
  v10 = 0;
  v11 = 1LL;
  if ( a1 < 0 )
    goto LABEL_51;
  if ( a1 <= 2 )
    goto LABEL_3;
  if ( a1 == 3 )
  {
    LOBYTE(v11) = a5;
    IppDereferenceRouteForUser(a3, a2, v6, v11);
    goto LABEL_51;
  }
  if ( a1 == 6 )
  {
LABEL_3:
    v12 = a6;
    if ( a6 )
    {
      v13 = *a6;
      if ( *a6 != 0xFF && *(_BYTE *)(a3 + 64) != v13 )
      {
        *(_BYTE *)(a3 + 64) = v13;
        v9 = 1;
        v10 = 512;
      }
      v14 = *((_DWORD *)v12 + 1);
      v15 = *(_DWORD *)(a3 + 100);
      v16 = 2 * v14;
      if ( (unsigned int)(2 * v14) >> 1 != v14 )
        v16 = -1;
      *(_DWORD *)(a3 + 100) = v16;
      v17 = *((_DWORD *)v12 + 2);
      v18 = 2 * v17;
      if ( (unsigned int)(2 * v17) >> 1 != v17 )
        v18 = -1;
      *(_DWORD *)(a3 + 104) = v18;
      if ( !v16 )
        v9 = 1;
      v19 = v10 | 4;
      if ( v16 )
        v19 = v10;
      v10 = v19;
      v20 = v12[24];
      if ( v20 != -1 )
        *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ v20) & 1;
      v21 = v12[25];
      if ( v21 != -1 )
        *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v21)) & 2;
      v22 = *((_DWORD *)v12 + 3);
      if ( v22 != -1 && *(_DWORD *)(a3 + 108) != v22 )
      {
        *(_DWORD *)(a3 + 108) = v22;
        v9 = 1;
        v10 |= 8u;
      }
      v23 = *((_DWORD *)v12 + 7);
      if ( v23 != -1 && *(_DWORD *)(a3 + 116) != v23 )
      {
        IppUpdateRouteDgdState(a3, v23, 0, 0, 7);
        v9 = 1;
        v10 |= *((_DWORD *)v12 + 7) != 0 ? 1024 : 2048;
      }
      v24 = *((_DWORD *)v12 + 4);
      if ( v24 != -1 && *(_DWORD *)(a3 + 112) != v24 )
      {
        *(_DWORD *)(a3 + 112) = v24;
        v9 = 1;
        v10 |= 0x10u;
      }
      v25 = v12[21];
      if ( v25 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v25 )
      {
        v9 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v25)) & 8;
        v10 |= 0x20u;
      }
      v26 = v12[26];
      if ( v26 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v26 )
      {
        v9 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v26)) & 0x10;
        v10 |= 0x40u;
      }
      v27 = v12[22];
      if ( v27 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v27 )
      {
        v10 |= 0x80u;
        v9 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v27)) & 2;
        *(_DWORD *)(a2 + 140) = 1;
        v39 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v40 = v39 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v39) >> 1);
        v41 = 1LL;
        v42 = v40 >> 8;
        if ( (_DWORD)v42 != -1 )
          v41 = (unsigned int)(v42 + 1);
        IppTimerUpdateNextExpirationTick(v42, v41);
      }
      v28 = v12[23];
      if ( v28 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v28 )
      {
        v9 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v28)) & 4;
        v10 |= 0x100u;
      }
      if ( !*(_DWORD *)(a3 + 100) && v15 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
      {
        *(_DWORD *)(a2 + 140) = 1;
        v43 = 1LL;
        v44 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( (_DWORD)v44 != -1 )
          v43 = (unsigned int)(v44 + 1);
        IppTimerUpdateNextExpirationTick(v44, v43);
      }
    }
    v29 = (__int64 *)(a3 + 72);
    if ( (__int64 *)*v29 != v29 )
    {
      v30 = *(_QWORD *)(a2 + 520);
      *(_DWORD *)(a3 + 92) = 0;
      if ( *(_DWORD *)(a3 + 88) )
      {
        RtlCleanupTimerWheelEntry(v30, a3 + 72, &v50);
      }
      else
      {
        v45 = (__int64 *)*v29;
        if ( *(__int64 **)(*v29 + 8) != v29 || (v46 = *(__int64 ***)(a3 + 80), *v46 != v29) )
          __fastfail(3u);
        *v46 = v45;
        v45[1] = (__int64)v46;
      }
      *v29 = 0LL;
      *(_QWORD *)(a3 + 80) = 0LL;
      *(_QWORD *)(a3 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a3 + 72, 0LL, 0LL);
    }
    v31 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( (*(_BYTE *)(a3 + 28) & 4) != 0 )
      goto LABEL_49;
    v32 = *(_DWORD *)(a3 + 100);
    if ( (unsigned int)(v32 - 1) > 0xFFFFFFFD )
      goto LABEL_49;
    v33 = *(_DWORD *)(a3 + 88);
    v34 = v32 + v31;
    v35 = *(_QWORD *)(a2 + 520);
    if ( !(v32 + (_DWORD)v31) )
      v34 = 1;
    *(_DWORD *)(a3 + 92) = v34;
    if ( v33 && (int)(v34 - v33) >= 0 )
      goto LABEL_40;
    if ( !v32 )
    {
      *(_DWORD *)(a3 + 88) = 0;
      v47 = v35
          + 8 * ((unsigned __int16)(*(_WORD *)(v35 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v35 + 24) + 1) + 7);
      v48 = *(__int64 ***)(v47 + 8);
      if ( *v48 != (__int64 *)v47 )
        __fastfail(3u);
      *v29 = v47;
      *(_QWORD *)(a3 + 80) = v48;
      *v48 = v29;
      *(_QWORD *)(v47 + 8) = v29;
      goto LABEL_48;
    }
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(v35) )
      RtlResumeTimerWheel(v35, (unsigned int)v31);
    if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v35, a3 + 72) )
LABEL_40:
      v34 = 0;
    if ( !v34 )
    {
LABEL_48:
      LODWORD(v6) = v51;
LABEL_49:
      if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
      {
        IppRouteTrace(3, (unsigned int)"Created route", *(_QWORD *)(a2 + 40), v6, a5, *(_QWORD *)(a3 + 48), a3 + 160);
        IppNotifyRouteChange(a3, 1LL, 1LL);
      }
      else if ( v9 )
      {
        IppNotifyRouteChange(a3, 0LL, v10);
        if ( (dword_1C01E9F14 & 0x80u) != 0 )
          IppLogRouteChangeEvents(2LL, a2, a3);
      }
      goto LABEL_51;
    }
    KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
    if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete )
    {
      if ( IppTimerNextExpirationTick && (int)(v34 - IppTimerNextExpirationTick) >= 0 )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v36 = 5000000 * (v34 - (unsigned __int64)(unsigned int)v31);
        if ( v36 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
          goto LABEL_47;
        ++IppTimerRescheduleCountDueToTimerRebasing;
      }
      else
      {
        IppTimerNextExpirationTick = v34;
      }
      if ( !IppTimerRescheduleInProgress )
      {
        if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
        {
          IppTimerNextExpirationTick = v31 + 1;
          if ( (_DWORD)v31 == -1 )
            IppTimerNextExpirationTick = 1;
        }
        IppTimerReschedule(v31, IppTimerAperiodicMode, v36);
      }
    }
LABEL_47:
    KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
    goto LABEL_48;
  }
LABEL_51:
  _InterlockedAdd((volatile signed __int32 *)(a2 + 20), 1u);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  v49[0] = a3;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(v49);
  return result;
}
