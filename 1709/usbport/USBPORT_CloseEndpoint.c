/*
 * XREFs of USBPORT_CloseEndpoint @ 0x1C0005184
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C0004FE4 (USBPORT_ClosePipe.c)
 * Callees:
 *     USBPORT_FreeEndpointForwardProgressContext @ 0x1C00054D8 (USBPORT_FreeEndpointForwardProgressContext.c)
 *     USBPORT_CloseEndpointRefList @ 0x1C0005508 (USBPORT_CloseEndpointRefList.c)
 *     MPx_FreeBandwidth @ 0x1C0005548 (MPx_FreeBandwidth.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C00100B0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0019D90 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C001AF0C (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C001EA2C (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0026AB4 (MPf_DbgFreeEndpoint.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0037D34 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003A818 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_DereferenceTt @ 0x1C003ACCC (USBPORT_DereferenceTt.c)
 */

void __fastcall USBPORT_CloseEndpoint(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  void *v15; // rcx
  KSPIN_LOCK *v16; // rcx
  KIRQL v17; // si
  __int64 v18; // rcx
  __int64 *v19; // rdx
  __int64 v20; // r8
  __int64 *v21; // rdi
  struct _MDL *v22; // rcx
  void *v23; // rcx
  KSPIN_LOCK *v24; // rcx
  KSPIN_LOCK *v25; // rax
  KSPIN_LOCK v26; // rcx
  KSPIN_LOCK v27; // rdx
  KSPIN_LOCK v28; // rdi
  struct _MDL *v29; // rcx
  void *v30; // rcx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  USBPORT_AssertSig(a1);
  v6 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v6);
  USBPORT_EtwWriteHcDeviceEndpoint(a2, a1, a3, &USBPORT_ETW_EVENT_ENDPOINT_CLOSE);
  v7 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1346727011;
    *(_QWORD *)(v8 + 8) = a3;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = a1;
  }
  if ( (*(_DWORD *)(a3 + 32) & 2) != 0 && *(_DWORD *)(a3 + 444) == 3 )
    USBPORT_Ev_Rh_IntrEp_Close(a2);
  USBPORT_SetGlobalEndpointStateAndWait(a2, a3, 5LL);
  if ( (*(_DWORD *)(a3 + 32) & 0x1000) != 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( (unsigned int)USBPORT_ClearTtBuffer(a2, a1, a3, &Event) == 259 )
    {
      v9 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v10 = 827815028;
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = 0LL;
      }
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      v11 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 844592244;
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
    }
  }
  USBPORT_SetGlobalEndpointStateAndWait(a2, a3, 2LL);
  MPx_FreeBandwidth(v6, a3);
  v13 = *(_QWORD *)(a3 + 64);
  if ( v13 )
  {
    USBPORT_DereferenceTt(a2, v13, a3, 1414819941LL);
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  USBPORT_CloseEndpointRefList(a2, a3);
  USBPORT_SetGlobalEndpointState(a2, a3, 3LL, v14);
  MPf_DbgFreeEndpoint(v6, a3);
  if ( *(_QWORD *)(a3 + 416) )
    USBPORT_HalFreeCommonBufferToFreeList(a2);
  v15 = *(void **)(a3 + 496);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0x70627375u);
    *(_QWORD *)(a3 + 496) = 0LL;
  }
  USBPORT_FreeEndpointForwardProgressContext(a3);
  v16 = *(KSPIN_LOCK **)(a3 + 24);
  if ( v16 )
  {
    v17 = KeAcquireSpinLockRaiseToDpc(v16);
    while ( 1 )
    {
      v18 = *(_QWORD *)(a3 + 24) + 24LL;
      if ( *(_QWORD *)v18 == v18 )
        break;
      v19 = *(__int64 **)v18;
      if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || (v20 = *v19, *(__int64 **)(*v19 + 8) != v19) )
        __fastfail(3u);
      *(_QWORD *)v18 = v20;
      v21 = v19 - 1;
      *(_QWORD *)(v20 + 8) = v18;
      v22 = (struct _MDL *)v19[6];
      if ( v22 )
        IoFreeMdl(v22);
      v23 = (void *)v21[5];
      if ( v23 )
      {
        if ( *((_BYTE *)v21 + 48) )
          MmFreeContiguousMemory(v23);
        else
          ExFreePoolWithTag(v23, 0);
      }
      ExFreePoolWithTag(v21, 0);
    }
    while ( 1 )
    {
      v24 = *(KSPIN_LOCK **)(a3 + 24);
      v25 = v24 + 1;
      if ( (KSPIN_LOCK *)*v25 == v25 )
        break;
      v26 = *v25;
      if ( *(KSPIN_LOCK **)(*v25 + 8) != v25 || (v27 = *(_QWORD *)v26, *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26) )
        __fastfail(3u);
      *v25 = v27;
      v28 = v26 - 8;
      *(_QWORD *)(v27 + 8) = v25;
      v29 = *(struct _MDL **)(v26 - 8 + 56);
      if ( v29 )
        IoFreeMdl(v29);
      v30 = *(void **)(v28 + 40);
      if ( v30 )
      {
        if ( *(_BYTE *)(v28 + 48) )
          MmFreeContiguousMemory(v30);
        else
          ExFreePoolWithTag(v30, 0);
      }
      ExFreePoolWithTag((PVOID)v28, 0);
    }
    KeReleaseSpinLock(v24, v17);
    ExFreePoolWithTag(*(PVOID *)(a3 + 24), 0x70627375u);
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a3, 0x70627375u);
}
