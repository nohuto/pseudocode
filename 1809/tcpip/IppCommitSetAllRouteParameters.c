/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x1C006D7DC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00B3D4C (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00DCE30 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A82C0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C0064D84 (IppTimerReschedule.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceRouteForUser @ 0x1C00B2520 (IppDereferenceRouteForUser.c)
 *     IppFreeRoute @ 0x1C00B27DC (IppFreeRoute.c)
 *     IppNotifyRouteChange @ 0x1C00B2838 (IppNotifyRouteChange.c)
 *     IppRouteTrace @ 0x1C00B29B0 (IppRouteTrace.c)
 *     IppLogRouteChangeEvents @ 0x1C017B610 (IppLogRouteChangeEvents.c)
 *     IppUpdateRouteDgdState @ 0x1C017CC90 (IppUpdateRouteDgdState.c)
 */

__int64 __fastcall IppCommitSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6)
{
  unsigned int v6; // esi
  char v7; // r12
  __int64 v8; // r14
  _BYTE *v11; // rdi
  char v12; // al
  int v13; // ecx
  int v14; // ebp
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  int v18; // eax
  char v19; // al
  char v20; // al
  int v21; // eax
  int v22; // edx
  int v23; // eax
  char v24; // cl
  char v25; // cl
  char v26; // cl
  char v27; // cl
  __int64 *v28; // rdi
  __int64 v29; // rcx
  unsigned __int64 v30; // rbp
  int v31; // ecx
  int v32; // edx
  unsigned int v33; // r14d
  __int64 v34; // r15
  int v35; // eax
  __int64 result; // rax
  __int64 v37; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  __int64 *v43; // rcx
  __int64 **v44; // rax
  __int64 v45; // rax
  __int64 **v46; // rdx
  _QWORD v47[9]; // [rsp+40h] [rbp-48h] BYREF
  char v48; // [rsp+90h] [rbp+8h] BYREF
  __int64 v49; // [rsp+A8h] [rbp+20h]

  v49 = a4;
  v6 = 0;
  v7 = 0;
  v8 = a4;
  if ( a1 < 0 )
    goto LABEL_47;
  if ( a1 > 2 && a1 != 6 )
  {
    if ( a1 == 3 )
    {
      LOBYTE(a4) = a5;
      IppDereferenceRouteForUser(a3, a2, v8, a4);
    }
    goto LABEL_47;
  }
  v11 = a6;
  if ( a6 )
  {
    v12 = *a6;
    if ( *a6 != 0xFF && *(_BYTE *)(a3 + 64) != v12 )
    {
      *(_BYTE *)(a3 + 64) = v12;
      v7 = 1;
      v6 = 512;
    }
    v13 = *((_DWORD *)v11 + 1);
    v14 = *(_DWORD *)(a3 + 100);
    v15 = 2 * v13;
    if ( (unsigned int)(2 * v13) >> 1 != v13 )
      v15 = -1;
    *(_DWORD *)(a3 + 100) = v15;
    v16 = *((_DWORD *)v11 + 2);
    v17 = 2 * v16;
    if ( (unsigned int)(2 * v16) >> 1 != v16 )
      v17 = -1;
    *(_DWORD *)(a3 + 104) = v17;
    if ( !v15 )
      v7 = 1;
    v18 = v6 | 4;
    if ( v15 )
      v18 = v6;
    v6 = v18;
    v19 = v11[24];
    if ( v19 != -1 )
      *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ v19) & 1;
    v20 = v11[25];
    if ( v20 != -1 )
      *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v20)) & 2;
    v21 = *((_DWORD *)v11 + 3);
    if ( v21 != -1 && *(_DWORD *)(a3 + 108) != v21 )
    {
      *(_DWORD *)(a3 + 108) = v21;
      v7 = 1;
      v6 |= 8u;
    }
    v22 = *((_DWORD *)v11 + 7);
    if ( v22 != -1 && *(_DWORD *)(a3 + 116) != v22 )
    {
      IppUpdateRouteDgdState(a3, v22, 0, 0, 7);
      v7 = 1;
      v6 |= *((_DWORD *)v11 + 7) != 0 ? 1024 : 2048;
    }
    v23 = *((_DWORD *)v11 + 4);
    if ( v23 != -1 && *(_DWORD *)(a3 + 112) != v23 )
    {
      *(_DWORD *)(a3 + 112) = v23;
      v7 = 1;
      v6 |= 0x10u;
    }
    v24 = v11[21];
    if ( v24 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v24 )
    {
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v24)) & 8;
      v6 |= 0x20u;
    }
    v25 = v11[26];
    if ( v25 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v25 )
    {
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v25)) & 0x10;
      v6 |= 0x40u;
    }
    v26 = v11[22];
    if ( v26 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v26 )
    {
      v6 |= 0x80u;
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v26)) & 2;
      *(_DWORD *)(a2 + 140) = 1;
      v39 = 1LL;
      v40 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( (_DWORD)v40 != -1 )
        v39 = (unsigned int)(v40 + 1);
      IppTimerUpdateNextExpirationTick(v40, v39);
    }
    v27 = v11[23];
    if ( v27 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v27 )
    {
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v27)) & 4;
      v6 |= 0x100u;
    }
    if ( !*(_DWORD *)(a3 + 100) && v14 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
    {
      *(_DWORD *)(a2 + 140) = 1;
      v41 = 1LL;
      v42 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( (_DWORD)v42 != -1 )
        v41 = (unsigned int)(v42 + 1);
      IppTimerUpdateNextExpirationTick(v42, v41);
    }
  }
  v28 = (__int64 *)(a3 + 72);
  if ( (__int64 *)*v28 != v28 )
  {
    v29 = *(_QWORD *)(a2 + 520);
    *(_DWORD *)(a3 + 92) = 0;
    if ( *(_DWORD *)(a3 + 88) )
    {
      RtlCleanupTimerWheelEntry(v29, a3 + 72, &v48);
    }
    else
    {
      v43 = (__int64 *)*v28;
      if ( *(__int64 **)(*v28 + 8) != v28 )
        goto LABEL_88;
      v44 = *(__int64 ***)(a3 + 80);
      if ( *v44 != v28 )
        goto LABEL_88;
      *v44 = v43;
      v43[1] = (__int64)v44;
    }
    *v28 = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
    *(_QWORD *)(a3 + 88) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, a3 + 72, 0LL, 0LL);
  }
  v30 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a3 + 28) & 4) == 0 )
  {
    v31 = *(_DWORD *)(a3 + 100);
    if ( (unsigned int)(v31 - 1) <= 0xFFFFFFFD )
    {
      v32 = *(_DWORD *)(a3 + 88);
      v33 = v31 + v30;
      v34 = *(_QWORD *)(a2 + 520);
      if ( !(v31 + (_DWORD)v30) )
        v33 = 1;
      v35 = v33;
      if ( !v33 )
        v35 = 1;
      *(_DWORD *)(a3 + 92) = v35;
      if ( v32 && v35 - v32 >= 0 )
        goto LABEL_42;
      if ( v31 )
      {
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v34) )
          RtlResumeTimerWheel(v34, (unsigned int)v30);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v34, a3 + 72) )
        {
LABEL_43:
          if ( !v33 )
          {
LABEL_44:
            LODWORD(v8) = v49;
            goto LABEL_45;
          }
          KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
          if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete )
          {
            if ( IppTimerNextExpirationTick && (int)(v33 - IppTimerNextExpirationTick) >= 0 )
            {
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v37 = 5000000 * (v33 - (unsigned __int64)(unsigned int)v30);
              if ( v37 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
                goto LABEL_54;
              ++IppTimerRescheduleCountDueToTimerRebasing;
            }
            else
            {
              IppTimerNextExpirationTick = v33;
            }
            if ( !IppTimerRescheduleInProgress )
            {
              if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
              {
                IppTimerNextExpirationTick = v30 + 1;
                if ( (_DWORD)v30 == -1 )
                  IppTimerNextExpirationTick = 1;
              }
              IppTimerReschedule(v30, IppTimerAperiodicMode, v37);
            }
          }
LABEL_54:
          KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
          goto LABEL_44;
        }
LABEL_42:
        v33 = 0;
        goto LABEL_43;
      }
      *(_DWORD *)(a3 + 88) = 0;
      v45 = v34
          + 8 * ((unsigned __int16)(*(_WORD *)(v34 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v34 + 24) + 1) + 7);
      v46 = *(__int64 ***)(v45 + 8);
      if ( *v46 == (__int64 *)v45 )
      {
        *v28 = v45;
        *(_QWORD *)(a3 + 80) = v46;
        *v46 = v28;
        *(_QWORD *)(v45 + 8) = v28;
        goto LABEL_44;
      }
LABEL_88:
      __fastfail(3u);
    }
  }
LABEL_45:
  if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
  {
    IppRouteTrace(3, (unsigned int)"Created route", *(_QWORD *)(a2 + 40), v8, a5, *(_QWORD *)(a3 + 48), a3 + 160);
    IppNotifyRouteChange(a3, 1LL, 1LL);
  }
  else if ( v7 )
  {
    IppNotifyRouteChange(a3, 0LL, v6);
    if ( byte_1C0206F34 < 0 )
      IppLogRouteChangeEvents(2LL, a2, a3);
  }
LABEL_47:
  _InterlockedAdd((volatile signed __int32 *)(a2 + 20), 1u);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  v47[0] = a3;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(v47);
  return result;
}
