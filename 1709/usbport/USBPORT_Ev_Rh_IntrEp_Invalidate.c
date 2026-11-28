/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00102BC
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C00061D0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0010F50 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_IsrDpc @ 0x1C0023D20 (USBPORT_IsrDpc.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C0026BD0 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0037F6C (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C0038090 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORTRTPM_CompleteHubWWIrp @ 0x1C003FC94 (USBPORTRTPM_CompleteHubWWIrp.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x1C0009614 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000B4DC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C000C5B0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C001ACC0 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_AcquireEpListLock @ 0x1C001AEC0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00374FC (USBPORT_CompleteHubPdoWaitWake.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Invalidate(__int64 a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // r13
  _DWORD *RootHubPdoExt; // rax
  _DWORD *v7; // rbp
  ULONG_PTR v8; // rcx
  ULONG_PTR v9; // r15
  __int64 *v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  int v13; // ebx
  char v14; // [rsp+70h] [rbp+8h] BYREF
  PVOID SystemArgument1; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_DWORD *)v4 = 1447651442;
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1056));
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v7 = RootHubPdoExt;
  if ( RootHubPdoExt )
  {
    v8 = *((_QWORD *)RootHubPdoExt + 129);
    if ( v8 )
    {
      v9 = USBPORT_EndpointFromHandle(v8);
      USBPORT_AssertSig(v9);
      if ( *(_DWORD *)(v9 + 504) == 2 )
      {
        v10 = USBPORT_Core_AllocIoRequest(a1, 0LL, 1885620306);
        if ( v10 )
        {
          USBPORT_AcquireEpListLock(a1, &v14);
          v11 = USBPORT_iReferenceEndpoint(a1, v9, (unsigned int)&SystemArgument1, (_DWORD)v7, 1752322117);
          LOBYTE(v12) = v14;
          v13 = v11;
          USBPORT_ReleaseEpListLock(a1, v12);
          if ( v13 >= 0 && KeInsertQueueDpc((PRKDPC)(v1 + 4792), SystemArgument1, v10) )
          {
            *(_DWORD *)(v9 + 504) = 3;
          }
          else
          {
            USBPORT_Core_GetIoRequestFromObject(v10[2], (__int64)v10);
            USBPORT_Core_FreeIoRequest((__int64)v10);
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1056), v5);
  if ( v7 )
  {
    if ( *((_BYTE *)v7 + 1116) )
      USBPORT_CompleteHubPdoWaitWake(a1, 0LL);
  }
}
