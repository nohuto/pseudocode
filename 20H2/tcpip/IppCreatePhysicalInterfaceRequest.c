/*
 * XREFs of IppCreatePhysicalInterfaceRequest @ 0x1C0082230
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0081A70 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0086294 (IppTimerUpdateNextExpirationTick.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C017B6A8 (IppDereferencePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, KSPIN_LOCK *a2, LARGE_INTEGER **a3)
{
  _DWORD *v3; // r14
  unsigned int v5; // edi
  LARGE_INTEGER *PoolWithTag; // rax
  __int64 v7; // r8
  LARGE_INTEGER *v8; // rbx
  LARGE_INTEGER *v9; // r12
  _OWORD *v10; // rax
  LARGE_INTEGER *v11; // rcx
  __int64 v12; // rdx
  __int128 v13; // xmm1
  KSPIN_LOCK *v14; // r15
  KSPIN_LOCK *i; // r14
  KSPIN_LOCK *v16; // r13
  KSPIN_LOCK *v17; // rax
  KSPIN_LOCK v18; // rcx
  unsigned __int64 v19; // r14
  DWORD LowPart; // ecx
  unsigned int v21; // r15d
  int v22; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]
  void *Buf1; // [rsp+88h] [rbp+20h]

  v3 = *(_DWORD **)(a1 + 16);
  v5 = 0;
  Buf1 = v3;
  *a3 = 0LL;
  PoolWithTag = (LARGE_INTEGER *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x178uLL, 0x676E7049u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x178uLL);
    v8[1].LowPart = 1;
    RtlInitializeTimerWheelEntry(0LL, &v8[4], 0LL, 0LL);
    v8[7].QuadPart = (LONGLONG)a2;
    KeInitializeSpinLock((PKSPIN_LOCK)&v8->QuadPart);
    v9 = v8 + 2;
    v10 = v3;
    v8[3].QuadPart = (LONGLONG)&v8[2];
    v11 = v8 + 10;
    v8[2].QuadPart = (LONGLONG)&v8[2];
    v12 = 2LL;
    do
    {
      *(_OWORD *)&v11->LowPart = *v10;
      *(_OWORD *)&v11[2].LowPart = v10[1];
      *(_OWORD *)&v11[4].LowPart = v10[2];
      *(_OWORD *)&v11[6].LowPart = v10[3];
      *(_OWORD *)&v11[8].LowPart = v10[4];
      *(_OWORD *)&v11[10].LowPart = v10[5];
      *(_OWORD *)&v11[12].LowPart = v10[6];
      v11 += 16;
      v13 = v10[7];
      v10 += 8;
      *(_OWORD *)&v11[-2].LowPart = v13;
      --v12;
    }
    while ( v12 );
    *(_OWORD *)&v11->LowPart = *v10;
    v11[2] = (LARGE_INTEGER)v10[1];
    v8[45].LowPart = 259;
    NewIrql = KeAcquireSpinLockRaiseToDpc(a2 + 2832);
    v14 = &a2[2 * ((v3[66] ^ v3[68]) % 7u) + 2818];
    for ( i = (KSPIN_LOCK *)*v14; i != v14; i = (KSPIN_LOCK *)*i )
    {
      v16 = i - 2;
      if ( !memcmp(Buf1, i + 8, 0x118uLL) )
        goto LABEL_7;
    }
    v16 = 0LL;
LABEL_7:
    if ( v16 )
    {
      KeReleaseSpinLock(a2 + 2832, NewIrql);
      v5 = -1073741270;
      IppDereferencePhysicalInterfaceRequest(v8);
    }
    else
    {
      v17 = &a2[2 * ((v8[43].LowPart ^ v8[44].LowPart) % 7) + 2818];
      v18 = *v17;
      if ( *(KSPIN_LOCK **)(*v17 + 8) != v17 )
        __fastfail(3u);
      v9->QuadPart = v18;
      v8[3].QuadPart = (LONGLONG)v17;
      *(_QWORD *)(v18 + 8) = v9;
      *v17 = (KSPIN_LOCK)v9;
      v8[8].LowPart |= 8u;
      v8[9] = KeQueryPerformanceCounter(0LL);
      v19 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v8->QuadPart);
      KeAcquireSpinLockAtDpcLevel(a2 + 2834);
      LowPart = v8[6].LowPart;
      v21 = v19 + 120;
      if ( (_DWORD)v19 == -120 )
        v21 = 1;
      v22 = v21;
      if ( !v21 )
        v22 = 1;
      v8[6].HighPart = v22;
      if ( !LowPart || (int)(v22 - LowPart) < 0 )
      {
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(a2[2833]) )
          RtlResumeTimerWheel(a2[2833], (unsigned int)v19);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a2[2833], &v8[4]) )
          IppTimerUpdateNextExpirationTick((unsigned int)v19, v21);
      }
      KeReleaseSpinLockFromDpcLevel(a2 + 2834);
      KeReleaseSpinLockFromDpcLevel(a2 + 2832);
      _InterlockedAdd((volatile signed __int32 *)&v8[1], 1u);
      *a3 = v8;
      KeReleaseSpinLock((PKSPIN_LOCK)&v8->QuadPart, NewIrql);
    }
    return v5;
  }
  else
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"physical interface request (IPNG)");
    return 3221225626LL;
  }
}
