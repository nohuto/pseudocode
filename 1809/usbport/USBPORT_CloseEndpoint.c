/*
 * XREFs of USBPORT_CloseEndpoint @ 0x1C00061D8
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000604C (USBPORT_ClosePipe.c)
 * Callees:
 *     USBPORT_FreeEndpointForwardProgressContext @ 0x1C000636C (USBPORT_FreeEndpointForwardProgressContext.c)
 *     USBPORT_CloseEndpointRefList @ 0x1C000639C (USBPORT_CloseEndpointRefList.c)
 *     MPx_FreeBandwidth @ 0x1C00063E0 (MPx_FreeBandwidth.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C0008E0C (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0009DC0 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C600 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000DDF0 (USBPORT_SetGlobalEndpointState.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0015544 (MPf_DbgFreeEndpoint.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C003A84C (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003D4AC (USBPORT_ClearTtBuffer.c)
 *     USBPORT_DereferenceTt @ 0x1C003D978 (USBPORT_DereferenceTt.c)
 */

void __fastcall USBPORT_CloseEndpoint(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  void *v10; // rcx
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  KIRQL v16; // si
  _QWORD **v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  struct _MDL *v21; // rcx
  void *v22; // rcx
  _QWORD **v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  _QWORD *v26; // rdi
  struct _MDL *v27; // rcx
  void *v28; // rcx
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
      v12 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 827815028;
        *(_QWORD *)(v13 + 8) = 0LL;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      v14 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v15 = 844592244;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 0LL;
      }
    }
  }
  USBPORT_SetGlobalEndpointStateAndWait(a2, a3, 2LL);
  MPx_FreeBandwidth(v6, a3);
  v9 = *(_QWORD *)(a3 + 64);
  if ( v9 )
  {
    USBPORT_DereferenceTt(a2, v9, a3, 1414819941LL);
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  USBPORT_CloseEndpointRefList(a2, a3);
  USBPORT_SetGlobalEndpointState(a2, a3, 3LL);
  MPf_DbgFreeEndpoint(v6, a3);
  if ( *(_QWORD *)(a3 + 416) )
    USBPORT_HalFreeCommonBufferToFreeList(a2);
  v10 = *(void **)(a3 + 496);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0x70627375u);
    *(_QWORD *)(a3 + 496) = 0LL;
  }
  USBPORT_FreeEndpointForwardProgressContext(a3);
  v11 = *(KSPIN_LOCK **)(a3 + 24);
  if ( v11 )
  {
    v16 = KeAcquireSpinLockRaiseToDpc(v11);
    while ( 1 )
    {
      v17 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 24LL);
      v18 = *v17;
      if ( *v17 == v17 )
        break;
      if ( (_QWORD **)v18[1] != v17 || (v19 = (_QWORD *)*v18, *(_QWORD **)(*v18 + 8LL) != v18) )
LABEL_41:
        __fastfail(3u);
      *v17 = v19;
      v20 = v18 - 1;
      v19[1] = v17;
      v21 = (struct _MDL *)v18[6];
      if ( v21 )
        IoFreeMdl(v21);
      v22 = (void *)v20[5];
      if ( v22 )
      {
        if ( *((_BYTE *)v20 + 48) )
          MmFreeContiguousMemory(v22);
        else
          ExFreePoolWithTag(v22, 0);
      }
      ExFreePoolWithTag(v20, 0);
    }
    while ( 1 )
    {
      v23 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 8LL);
      v24 = *v23;
      if ( *v23 == v23 )
        break;
      if ( (_QWORD **)v24[1] != v23 )
        goto LABEL_41;
      v25 = (_QWORD *)*v24;
      if ( *(_QWORD **)(*v24 + 8LL) != v24 )
        goto LABEL_41;
      *v23 = v25;
      v26 = v24 - 1;
      v25[1] = v23;
      v27 = (struct _MDL *)v24[6];
      if ( v27 )
        IoFreeMdl(v27);
      v28 = (void *)v26[5];
      if ( v28 )
      {
        if ( *((_BYTE *)v26 + 48) )
          MmFreeContiguousMemory(v28);
        else
          ExFreePoolWithTag(v28, 0);
      }
      ExFreePoolWithTag(v26, 0);
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a3 + 24), v16);
    ExFreePoolWithTag(*(PVOID *)(a3 + 24), 0x70627375u);
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a3, 0x70627375u);
}
