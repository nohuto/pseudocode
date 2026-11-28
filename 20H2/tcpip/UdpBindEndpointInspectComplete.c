/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C0084930
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C006E290 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0063D10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C0087EA0 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     InetReleasePort @ 0x1C00999AC (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_tcpip_Udpevents__private_IsEnabled @ 0x1C00A50E8 (Feature_Servicing_tcpip_Udpevents__private_IsEnabled.c)
 *     McTemplateK0qbr0qpqx_EtwWriteTransfer @ 0x1C00A5150 (McTemplateK0qbr0qpqx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C011C028 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C011C30C (UdpCheckAndDeplumbWakePattern.c)
 */

__int64 __fastcall UdpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v3; // edi
  char v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  KIRQL v9; // r13
  int v10; // r12d
  ADDRESS_FAMILY v11; // r15
  __int64 v12; // rcx
  int v13; // edx
  UCHAR v14; // al
  __int64 v15; // rdx
  KIRQL v16; // bl
  __int64 v17; // rcx
  int v18; // edx
  ADDRESS_FAMILY v19; // r15
  __int16 v20; // r9
  __int64 v21; // r8
  UCHAR v22; // al
  __int64 v23; // rdx
  int v24; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  _QWORD *v31; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-51h] BYREF
  __int64 v35; // [rsp+70h] [rbp-39h] BYREF
  __int128 v36; // [rsp+78h] [rbp-31h]
  __int64 v37; // [rsp+88h] [rbp-21h]
  __int128 v38; // [rsp+90h] [rbp-19h]
  __int64 v39; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-1h]
  __int64 v41; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v42; // [rsp+B8h] [rbp+Fh]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( v3 < 0 )
  {
    v24 = *(_DWORD *)(v2 + 20);
    if ( (v24 & 1) != 0 )
    {
      v5 = 1;
      v24 &= ~1u;
    }
    *(_QWORD *)(v2 + 104) = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 20) = v24 & 0xFFFFFFDF;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_WORD *)(v2 + 166) = 0;
    *(_WORD *)(v2 + 160) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (unsigned int)Feature_Servicing_tcpip_Udpevents__private_IsEnabled(v7, v6, v8) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v9 = KfRaiseIrql(2u);
        if ( dword_1C0200D24 == 1 )
        {
          v40 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v10 = *(_DWORD *)(v2 + 20) & 0x20;
            if ( v10 )
              v11 = 23;
            else
              v11 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
            PsGetProcessId(*(PEPROCESS *)(v2 + 40));
            v12 = *(_QWORD *)(v2 + 40);
            v40 = 0LL;
            v39 = v2;
            PsGetProcessStartKey(v12);
            LOBYTE(v13) = v10 != 0;
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v2 + 32),
              v13,
              *(_QWORD *)(v2 + 96),
              *(_WORD *)(v2 + 160));
            v14 = SOCKADDR_SIZE(v11);
            McTemplateK0qbr0qpqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v15,
              (unsigned int)&v39,
              v14,
              v15);
            v3 = a2;
            v5 = 0;
          }
        }
        KeLowerIrql(v9);
      }
    }
    else if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v16 = KfRaiseIrql(2u);
      if ( dword_1C0200D24 == 1 )
      {
        v42 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v17 = *(_QWORD *)(v2 + 32);
          v18 = *(_DWORD *)(v2 + 20) & 0x20;
          if ( v18 )
            v19 = 23;
          else
            v19 = *(_WORD *)(v17 + 24);
          v20 = *(_WORD *)(v2 + 160);
          v21 = *(_QWORD *)(v2 + 96);
          LOBYTE(v18) = v18 != 0;
          v42 = 0LL;
          v41 = v2;
          InetFormatLocalSockAddrAtDispatchLevel(v17, v18, v21, v20);
          v22 = SOCKADDR_SIZE(v19);
          McTemplateK0qbr0qp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_BIND_ENDPOINT_COMPLETE,
            (unsigned int)&v41,
            v22,
            v23,
            0,
            v2);
          v5 = 0;
        }
      }
      KeLowerIrql(v16);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 320), 0, 1, 0);
  if ( v5 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(unsigned int **)(v2 + 72));
    InetReleasePort(*CompartmentContext);
    UdpCheckAndDeplumbWakePattern(v2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)v3, 0LL);
  v26 = *(_QWORD *)(a1 + 32);
  if ( v26 )
  {
    v27 = *(_QWORD *)(a1 + 40);
    v37 = *(_QWORD *)(a1 + 32);
    v36 = 0LL;
    v35 = *(_QWORD *)(v27 + 40);
    v28 = *(_QWORD *)(v27 + 48);
    v38 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v28 + 152))(&v35);
  }
  v29 = *(_QWORD *)(a1 + 40);
  if ( v29 && v29 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v29, v26);
  v30 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 16), 0xFFFFFFFF) == 1 )
  {
    v31 = (_QWORD *)(v30 + 200);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v31);
    }
    else
    {
      *v31 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v31);
    }
  }
  return FsbFree(a1);
}
