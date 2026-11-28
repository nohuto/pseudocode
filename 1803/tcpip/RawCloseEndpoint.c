/*
 * XREFs of RawCloseEndpoint @ 0x1C0086D24
 * Callers:
 *     RawCreateEndpoint @ 0x1C008662C (RawCreateEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C0086890 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawTlProviderCloseEndpoint @ 0x1C0086D10 (RawTlProviderCloseEndpoint.c)
 *     RawTlProviderMessage @ 0x1C0087090 (RawTlProviderMessage.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C00871C0 (RawActivateEndpointBindRequestComplete.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0117300 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00664E4 (AleNotifyEndpointDeactivate.c)
 *     WfpAleDisableWaitRef @ 0x1C0078AD0 (WfpAleDisableWaitRef.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C0086E48 (RawCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C0117E0C (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawCloseEndpoint(__int64 P, _QWORD *a2)
{
  unsigned int v4; // edx
  int v5; // eax
  __int64 v6; // rdi
  __int64 v8; // rdx
  int v9; // eax
  int v10; // r8d
  __int128 v11; // [rsp+30h] [rbp-58h]
  __int128 v12; // [rsp+40h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+50h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-20h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)P, &LockHandle);
  while ( *(_DWORD *)(P + 8) )
    ;
  if ( a2 )
  {
    *(_QWORD *)(P + 144) = *a2;
    *(_QWORD *)(P + 152) = a2[1];
  }
  else
  {
    *(_QWORD *)(P + 144) = 0LL;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&RawEndpointMrswLock);
  v4 = *(_DWORD *)(P + 24);
  if ( (v4 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v8 = v4 >> 4;
      LOBYTE(v8) = v8 & 1;
      *(_QWORD *)&v11 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(P + 56), v8, *(_QWORD *)(P + 112), 0LL);
      WORD4(v11) = SOCKADDR_SIZE(*(_WORD *)v11);
      v9 = *(_DWORD *)(P + 64);
      v12 = v11;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v10, P, v9, (__int64)&v12);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_6da814be6b0a348c6b551c4d7caca685_Traceguids,
      P,
      *(_DWORD *)(P + 64));
  }
  v5 = *(_DWORD *)(P + 24);
  if ( (v5 & 2) != 0 )
  {
    *(_DWORD *)(P + 24) = v5 & 0xFFFFFFFD;
    _InterlockedDecrement(&dword_1C01E74D8);
    v6 = *(_QWORD *)(P + 88);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v6, P, 5) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &v13);
        while ( *(_DWORD *)(v6 + 8) )
          ;
        WfpAleDisableWaitRef(v6 + 104);
        KeReleaseInStackQueuedSpinLock(&v13);
      }
    }
  }
  else
  {
    _InterlockedDecrement(&dword_1C01E74D8);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)P);
  return 259LL;
}
