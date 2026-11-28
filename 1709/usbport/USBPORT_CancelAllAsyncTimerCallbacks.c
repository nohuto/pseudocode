/*
 * XREFs of USBPORT_CancelAllAsyncTimerCallbacks @ 0x1C0003A08
 * Callers:
 *     MPf_StopController @ 0x1C00039A4 (MPf_StopController.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0037F6C (USBPORT_HcDisconnectRootHubPorts.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000C720 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_CancelAllAsyncTimerCallbacks(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // al
  char **v6; // rsi
  char *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  BOOLEAN v10; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // al
  __int64 v14; // r8
  KIRQL v15; // r15
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx

  v1 = *(_QWORD **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_DWORD *)v4 = 729047395;
    *(_QWORD *)(v4 + 8) = a1;
  }
  v5 = KeAcquireSpinLockRaiseToDpc(v1 + 588);
  v6 = (char **)(v1 + 617);
  while ( *v6 != (char *)v6 )
  {
    v7 = *v6;
    if ( *((char ***)*v6 + 1) != v6 || (v8 = *(_QWORD *)v7, *(char **)(*(_QWORD *)v7 + 8LL) != v7) )
      __fastfail(3u);
    *v6 = (char *)v8;
    *(_QWORD *)(v8 + 8) = v6;
    KeReleaseSpinLock(v1 + 588, v5);
    v9 = *((_QWORD *)v7 + 29);
    if ( v9 )
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD))g_ExCancelTimer)(v9, 0LL);
    else
      v10 = KeCancelTimer((PKTIMER)(v7 + 32));
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 829710691;
      *(_QWORD *)(v12 + 8) = a1;
      *(_QWORD *)(v12 + 16) = v7;
      *(_QWORD *)(v12 + 24) = v10;
    }
    if ( v10 )
    {
      *(_QWORD *)v7 = 0LL;
      *((_QWORD *)v7 + 1) = 0LL;
      v13 = KfRaiseIrql(2u);
      v14 = *(_QWORD *)(a1 + 64);
      v15 = v13;
      if ( *(_QWORD *)(v14 + 40) )
      {
        v16 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v16 = 846487907;
        *(_QWORD *)(v16 + 8) = a1;
        *(_QWORD *)(v16 + 16) = v7;
        *(_QWORD *)(v16 + 24) = *((_QWORD *)v7 + 27);
      }
      (*((void (__fastcall **)(_QWORD, char *))v7 + 27))(v1[136], v7 + 240);
      KeLowerIrql(v15);
      v7[208] = 0;
      LOBYTE(v17) = 1;
      USBPORT_Core_DecIoRequestCount(v1[2], v7 + 160, v17);
      v19 = *((_QWORD *)v7 + 29);
      if ( v19 )
      {
        LOBYTE(v18) = 1;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExDeleteTimer)(v19, v18, 0LL, 0LL);
      }
      ExFreePoolWithTag(v7, 0x70627375u);
    }
    v5 = KeAcquireSpinLockRaiseToDpc(v1 + 588);
  }
  KeReleaseSpinLock(v1 + 588, v5);
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v21 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_QWORD *)(v21 + 24) = 0LL;
    *(_DWORD *)v21 = 762601827;
    *(_QWORD *)(v21 + 8) = a1;
  }
}
