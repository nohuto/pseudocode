/*
 * XREFs of RawCloseEndpoint @ 0x1C0089994
 * Callers:
 *     RawTlProviderCloseEndpoint @ 0x1C0089980 (RawTlProviderCloseEndpoint.c)
 *     RawCreateEndpoint @ 0x1C008D12C (RawCreateEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C008D3F0 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawTlProviderMessage @ 0x1C0092920 (RawTlProviderMessage.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C0092A60 (RawActivateEndpointBindRequestComplete.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0151300 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     WfpAleEndpointDeactivationHandler @ 0x1C0067790 (WfpAleEndpointDeactivationHandler.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C0089A9C (RawCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C01519F0 (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawCloseEndpoint(__int64 P, _QWORD *a2)
{
  unsigned int v4; // edx
  int v5; // eax
  __int64 v6; // r8
  __int64 v8; // rdx
  ADDRESS_FAMILY *v9; // rax
  int v10; // eax
  int v11; // r8d
  __int128 v12; // [rsp+30h] [rbp-40h]
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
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
      v9 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(P + 56), v8, *(_QWORD *)(P + 112), 0LL);
      v12 = (unsigned __int64)v9;
      WORD4(v12) = SOCKADDR_SIZE(*v9);
      v10 = *(_DWORD *)(P + 64);
      v13 = v12;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v11, P, v10, (__int64)&v13);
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
    _InterlockedDecrement(&dword_1C0208438);
    v6 = *(_QWORD *)(P + 88);
    if ( v6 )
      WfpAleEndpointDeactivationHandler(P, 5, v6);
  }
  else
  {
    _InterlockedDecrement(&dword_1C0208438);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)P);
  return 259LL;
}
