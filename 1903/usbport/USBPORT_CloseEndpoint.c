/*
 * XREFs of USBPORT_CloseEndpoint @ 0x1C00068D0
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C0006744 (USBPORT_ClosePipe.c)
 * Callees:
 *     USBPORT_FreeEndpointForwardProgressContext @ 0x1C0006A78 (USBPORT_FreeEndpointForwardProgressContext.c)
 *     USBPORT_CloseEndpointRefList @ 0x1C0006AA8 (USBPORT_CloseEndpointRefList.c)
 *     MPx_FreeBandwidth @ 0x1C0006AEC (MPx_FreeBandwidth.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C0008AA4 (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0009A58 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C0A8 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000D9F0 (USBPORT_SetGlobalEndpointState.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0015384 (MPf_DbgFreeEndpoint.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C003A7AC (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003D444 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_DereferenceTt @ 0x1C003D908 (USBPORT_DereferenceTt.c)
 */

void __fastcall USBPORT_CloseEndpoint(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v9; // zf
  __int64 v10; // rdx
  void *v11; // rcx
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  KIRQL v17; // si
  _QWORD **v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rdi
  struct _MDL *v22; // rcx
  void *v23; // rcx
  _QWORD **v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rdx
  _QWORD *v27; // rdi
  struct _MDL *v28; // rcx
  void *v29; // rcx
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
  v9 = (*(_DWORD *)(a3 + 32) & 0x1000) == 0;
  memset(&Event, 0, sizeof(Event));
  if ( !v9 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( (unsigned int)USBPORT_ClearTtBuffer(a2, a1, a3, &Event) == 259 )
    {
      v13 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_DWORD *)v14 = 827815028;
        *(_QWORD *)(v14 + 8) = 0LL;
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = 0LL;
      }
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      v15 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 844592244;
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
    }
  }
  USBPORT_SetGlobalEndpointStateAndWait(a2, a3, 2LL);
  MPx_FreeBandwidth(v6, a3);
  v10 = *(_QWORD *)(a3 + 64);
  if ( v10 )
  {
    USBPORT_DereferenceTt(a2, v10, a3, 1414819941LL);
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  USBPORT_CloseEndpointRefList(a2, a3);
  USBPORT_SetGlobalEndpointState(a2, a3, 3LL);
  MPf_DbgFreeEndpoint(v6, a3);
  if ( *(_QWORD *)(a3 + 416) )
    USBPORT_HalFreeCommonBufferToFreeList(a2);
  v11 = *(void **)(a3 + 496);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0x70627375u);
    *(_QWORD *)(a3 + 496) = 0LL;
  }
  USBPORT_FreeEndpointForwardProgressContext(a3);
  v12 = *(KSPIN_LOCK **)(a3 + 24);
  if ( v12 )
  {
    v17 = KeAcquireSpinLockRaiseToDpc(v12);
    while ( 1 )
    {
      v18 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 24LL);
      v19 = *v18;
      if ( *v18 == v18 )
        break;
      if ( (_QWORD **)v19[1] != v18 || (v20 = (_QWORD *)*v19, *(_QWORD **)(*v19 + 8LL) != v19) )
LABEL_41:
        __fastfail(3u);
      *v18 = v20;
      v21 = v19 - 1;
      v20[1] = v18;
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
      v24 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 8LL);
      v25 = *v24;
      if ( *v24 == v24 )
        break;
      if ( (_QWORD **)v25[1] != v24 )
        goto LABEL_41;
      v26 = (_QWORD *)*v25;
      if ( *(_QWORD **)(*v25 + 8LL) != v25 )
        goto LABEL_41;
      *v24 = v26;
      v27 = v25 - 1;
      v26[1] = v24;
      v28 = (struct _MDL *)v25[6];
      if ( v28 )
        IoFreeMdl(v28);
      v29 = (void *)v27[5];
      if ( v29 )
      {
        if ( *((_BYTE *)v27 + 48) )
          MmFreeContiguousMemory(v29);
        else
          ExFreePoolWithTag(v29, 0);
      }
      ExFreePoolWithTag(v27, 0);
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a3 + 24), v17);
    ExFreePoolWithTag(*(PVOID *)(a3 + 24), 0x70627375u);
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a3, 0x70627375u);
}
