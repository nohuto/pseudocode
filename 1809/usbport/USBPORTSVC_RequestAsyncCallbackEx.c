/*
 * XREFs of USBPORTSVC_RequestAsyncCallbackEx @ 0x1C00088D0
 * Callers:
 *     USBPORTSVC_RequestAsyncCallback @ 0x1C003E680 (USBPORTSVC_RequestAsyncCallback.c)
 * Callees:
 *     USBPORT_AllocateHighResTimer @ 0x1C0008C58 (USBPORT_AllocateHighResTimer.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C0008C88 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022A80 (memmove.c)
 *     memset @ 0x1C0022DC0 (memset.c)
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
  size_t v7; // r15
  const void *v8; // r14
  int v9; // r12d
  __int64 v10; // r13
  __int64 v11; // r8
  unsigned int v12; // ebp
  unsigned int v13; // edx
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  _QWORD *v16; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v18; // r14
  __int64 v19; // rdx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 HighResTimer; // rax
  KSPIN_LOCK *v23; // r14
  signed __int32 v24; // ebp
  KIRQL v25; // al
  __int64 v26; // rsi
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  _QWORD *v30; // [rsp+70h] [rbp+8h]

  v6 = a1 - 7168;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  USBPORT_AssertSig(a1 - 7168);
  v10 = *(_QWORD *)(v6 + 16);
  if ( *(_BYTE *)(v6 + 6004) )
  {
    return (unsigned int)-1073741823;
  }
  else if ( (_DWORD)v7 )
  {
    v11 = *(_QWORD *)(v10 + 64);
    v12 = -1;
    if ( (unsigned int)v7 < 0xFFFFFF10 )
      v12 = v7 + 240;
    v13 = (unsigned int)v7 >= 0xFFFFFF10 ? 0xC0000095 : 0;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v14 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v14 = 813265761;
      *(_QWORD *)(v14 + 8) = v10;
      *(_QWORD *)(v14 + 16) = (int)v13;
      *(_QWORD *)(v14 + 24) = v7;
    }
    if ( ((unsigned int)v7 >= 0xFFFFFF10 ? 0xC0000000 : 0) != 0xC0000000 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v30 = 0LL;
      if ( v12 )
      {
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v12, 0x70627375u);
        v18 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v12);
          v15 = v18;
          v16 = v18;
          v30 = v18;
        }
        v8 = a3;
        v9 = a2;
      }
      v19 = *(_QWORD *)(v10 + 64);
      v20 = v16;
      if ( *(_QWORD *)(v19 + 40) )
      {
        v15 = v30;
        v21 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_QWORD *)(v21 + 8) = 0LL;
        *(_QWORD *)(v21 + 16) = v12;
        v20 = v16;
        *(_DWORD *)v21 = 830042977;
        *(_QWORD *)(v21 + 24) = v30;
      }
      if ( v20 )
      {
        *((_DWORD *)v15 + 4) = 1296651373;
        *((_DWORD *)v15 + 56) = v7;
        memmove(v16 + 30, v8, v7);
        v15[27] = a5;
        v15[3] = v10;
        USBPORT_Core_IncIoRequestCount(v10, (_DWORD)v16 + 160, (_DWORD)v15, 1836348225, 0);
        HighResTimer = USBPORT_AllocateHighResTimer(USBPORT_AsyncTimerDpcHighRes, v15);
        v15[29] = HighResTimer;
        if ( !HighResTimer )
        {
          KeInitializeTimer((PKTIMER)(v16 + 4));
          KeInitializeDpc((PRKDPC)(v16 + 12), USBPORT_AsyncTimerDpc, v15);
        }
        v23 = (KSPIN_LOCK *)(v6 + 4712);
        v24 = 1 - 10000 * v9 - KeQueryTimeIncrement();
        v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4712));
        v26 = v6 + 4936;
        v27 = *(_QWORD **)(v26 + 8);
        if ( *v27 != v26 )
          __fastfail(3u);
        v15[1] = v27;
        *v15 = v26;
        *v27 = v15;
        *(_QWORD *)(v26 + 8) = v15;
        KeReleaseSpinLock(v23, v25);
        v28 = v15[29];
        if ( v28 )
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExSetTimer)(v28, -10000LL * v9, 0LL, 0LL);
        else
          KeSetTimer((PKTIMER)(v16 + 4), (LARGE_INTEGER)v24, (PKDPC)(v16 + 12));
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
  return v13;
}
