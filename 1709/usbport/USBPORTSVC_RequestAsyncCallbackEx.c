/*
 * XREFs of USBPORTSVC_RequestAsyncCallbackEx @ 0x1C001C550
 * Callers:
 *     USBPORTSVC_RequestAsyncCallback @ 0x1C003BAA0 (USBPORTSVC_RequestAsyncCallback.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C001B700 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_AllocateHighResTimer @ 0x1C001C8D4 (USBPORT_AllocateHighResTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

__int64 __fastcall USBPORTSVC_RequestAsyncCallbackEx(
        __int64 a1,
        int a2,
        const void *a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // rsi
  __int64 v7; // r13
  const void *v8; // r15
  size_t v9; // rbp
  __int64 v10; // r14
  unsigned int v11; // edx
  __int64 v12; // r8
  unsigned int v13; // edi
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 HighResTimer; // rax
  KSPIN_LOCK *v21; // rbp
  int v22; // edi
  KIRQL v23; // al
  __int64 v24; // rsi
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  _QWORD *v28; // [rsp+70h] [rbp+8h]

  v6 = a1 - 7168;
  v7 = a2;
  v8 = a3;
  v9 = a4;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v10 = *(_QWORD *)(v6 + 16);
  if ( *(_BYTE *)(v6 + 6004) )
  {
    return (unsigned int)-1073741823;
  }
  else if ( (_DWORD)v9 )
  {
    v12 = *(_QWORD *)(v10 + 64);
    v13 = -1;
    if ( (unsigned int)v9 < 0xFFFFFF10 )
      v13 = v9 + 240;
    v11 = (unsigned int)v9 >= 0xFFFFFF10 ? 0xC0000095 : 0;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v14 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v14 = 813265761;
      *(_QWORD *)(v14 + 8) = v10;
      *(_QWORD *)(v14 + 16) = (int)v11;
      *(_QWORD *)(v14 + 24) = v9;
    }
    if ( ((unsigned int)v9 >= 0xFFFFFF10 ? 0xC0000000 : 0) != 0xC0000000 )
    {
      v15 = 0LL;
      v28 = 0LL;
      if ( v13 )
      {
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v13, 0x70627375u);
        v17 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v13);
          v15 = v17;
          v28 = v17;
        }
        v8 = a3;
      }
      v18 = *(_QWORD *)(v10 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v15 = v28;
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_QWORD *)(v19 + 8) = 0LL;
        *(_DWORD *)v19 = 830042977;
        *(_QWORD *)(v19 + 16) = v13;
        *(_QWORD *)(v19 + 24) = v28;
      }
      if ( v15 )
      {
        *((_DWORD *)v15 + 4) = 1296651373;
        *((_DWORD *)v15 + 56) = v9;
        memmove(v15 + 30, v8, v9);
        v15[27] = a5;
        v15[3] = v10;
        USBPORT_Core_IncIoRequestCount(v10, (__int64)(v15 + 20), (__int64)v15, 1836348225, 0);
        HighResTimer = USBPORT_AllocateHighResTimer(USBPORT_AsyncTimerDpcHighRes, v15);
        v15[29] = HighResTimer;
        if ( !HighResTimer )
        {
          KeInitializeTimer((PKTIMER)(v15 + 4));
          KeInitializeDpc((PRKDPC)(v15 + 12), (PKDEFERRED_ROUTINE)USBPORT_AsyncTimerDpc, v15);
        }
        v21 = (KSPIN_LOCK *)(v6 + 4712);
        v22 = 1 - 10000 * v7 - KeQueryTimeIncrement();
        v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4712));
        v24 = v6 + 4936;
        v25 = *(_QWORD **)(v24 + 8);
        if ( *v25 != v24 )
          __fastfail(3u);
        v15[1] = v25;
        *v15 = v24;
        *v25 = v15;
        *(_QWORD *)(v24 + 8) = v15;
        KeReleaseSpinLock(v21, v23);
        v26 = v15[29];
        if ( v26 )
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExSetTimer)(v26, -10000 * v7, 0LL, 0LL);
        else
          KeSetTimer((PKTIMER)(v15 + 4), (LARGE_INTEGER)v22, (PKDPC)(v15 + 12));
        if ( a6 )
          *a6 = v15;
        return 0;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v11;
}
