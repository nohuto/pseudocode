/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C009D630
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetReleasePort @ 0x1C0040E04 (InetReleasePort.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     McTemplateK0qbr0qpqx @ 0x1C00E3434 (McTemplateK0qbr0qpqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qp @ 0x1C014D684 (McTemplateK0qbr0qp.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C014D950 (UdpCheckAndDeplumbWakePattern.c)
 */

__int64 __fastcall UdpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v3; // edi
  char v5; // r15
  __int16 v6; // r12
  KIRQL v7; // r13
  int v8; // r12d
  ADDRESS_FAMILY v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdx
  UCHAR v12; // al
  __int64 v13; // rdx
  KIRQL v14; // bl
  __int64 v15; // rcx
  __int64 v16; // rdx
  ADDRESS_FAMILY v17; // r15
  __int64 v18; // r9
  __int64 v19; // r8
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v24; // rdi
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  _QWORD *v29; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-51h] BYREF
  _QWORD v33[6]; // [rsp+70h] [rbp-39h] BYREF
  _QWORD v34[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v35[2]; // [rsp+B0h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = a2;
  v5 = 0;
  v6 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( v3 < 0 )
  {
    v22 = *(_DWORD *)(v2 + 20);
    if ( (v22 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 144);
      v22 &= ~1u;
      *(_DWORD *)(v2 + 20) = v22;
      v5 = 1;
    }
    *(_QWORD *)(v2 + 104) = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 20) = v22 & 0xFFFFFFDF;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_WORD *)(v2 + 150) = 0;
    *(_WORD *)(v2 + 144) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_Servicing_tcpip_Udpevents_43404151_FeatureDescriptorDetails) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v7 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v8 = *(_DWORD *)(v2 + 20) & 0x20;
          if ( v8 )
            v9 = 23;
          else
            v9 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
          PsGetProcessId(*(PEPROCESS *)(v2 + 40));
          v10 = *(_QWORD *)(v2 + 40);
          v34[0] = v2;
          v34[1] = 0LL;
          PsGetProcessStartKey(v10);
          LOBYTE(v11) = v8 != 0;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v2 + 32),
            v11,
            *(_QWORD *)(v2 + 96),
            *(unsigned __int16 *)(v2 + 144));
          v12 = SOCKADDR_SIZE(v9);
          McTemplateK0qbr0qpqx((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v13, (unsigned int)v34, v12, v13);
          v3 = a2;
          v5 = 0;
          v6 = 0;
        }
        KeLowerIrql(v7);
      }
    }
    else if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v14 = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v15 = *(_QWORD *)(v2 + 32);
        v16 = *(_DWORD *)(v2 + 20) & 0x20;
        if ( (*(_DWORD *)(v2 + 20) & 0x20) != 0 )
          v17 = 23;
        else
          v17 = *(_WORD *)(v15 + 24);
        v18 = *(unsigned __int16 *)(v2 + 144);
        v19 = *(_QWORD *)(v2 + 96);
        v35[1] = 0LL;
        LOBYTE(v16) = (_DWORD)v16 != 0;
        v35[0] = v2;
        InetFormatLocalSockAddrAtDispatchLevel(v15, v16, v19, v18);
        v20 = SOCKADDR_SIZE(v17);
        McTemplateK0qbr0qp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_BIND_ENDPOINT_COMPLETE,
          (unsigned int)v35,
          v20,
          v21,
          0,
          v2);
        v5 = 0;
      }
      KeLowerIrql(v14);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 304), 0, 1, 0);
  if ( v5 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v2 + 72));
    InetReleasePort(*CompartmentContext, v6, v2 + 112, 0LL);
    UdpCheckAndDeplumbWakePattern(v2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)v3, 0LL);
  v24 = *(_QWORD *)(a1 + 32);
  if ( v24 )
  {
    v25 = *(_QWORD *)(a1 + 40);
    memset(v33, 0, sizeof(v33));
    v33[0] = *(_QWORD *)(v25 + 40);
    v26 = *(_QWORD *)(v25 + 48);
    v33[3] = v24;
    (*(void (__fastcall **)(_QWORD *))(v26 + 160))(v33);
  }
  v27 = *(_QWORD *)(a1 + 40);
  if ( v27 && v27 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v27);
  v28 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 16), 0xFFFFFFFF) == 1 )
  {
    v29 = (_QWORD *)(v28 + 184);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v29);
    }
    else
    {
      *v29 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v29);
    }
  }
  return FsbFree(a1);
}
