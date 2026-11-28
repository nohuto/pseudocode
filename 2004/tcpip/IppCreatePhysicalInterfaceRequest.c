/*
 * XREFs of IppCreatePhysicalInterfaceRequest @ 0x1C007A8F4
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C007A130 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C007DC2C (IppTimerUpdateNextExpirationTick.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C017A868 (IppDereferencePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, KSPIN_LOCK *a2, LARGE_INTEGER **a3)
{
  _DWORD *v3; // r13
  unsigned int v5; // edi
  LARGE_INTEGER *PoolWithTag; // rax
  __int64 v7; // r8
  LARGE_INTEGER *v8; // rbx
  LARGE_INTEGER *v9; // r12
  _OWORD *v10; // rax
  LARGE_INTEGER *v11; // rcx
  __int64 v12; // rdx
  __int128 v13; // xmm1
  KSPIN_LOCK *v14; // r14
  KSPIN_LOCK *v15; // r15
  __int64 v16; // rcx
  LONGLONG v17; // rax
  unsigned __int64 v18; // r14
  DWORD LowPart; // ecx
  unsigned int v20; // r15d
  int v21; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]
  KSPIN_LOCK *v25; // [rsp+88h] [rbp+20h]

  v3 = *(_DWORD **)(a1 + 16);
  v5 = 0;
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
    NewIrql = KeAcquireSpinLockRaiseToDpc(a2 + 2569);
    v25 = &a2[2 * ((v3[66] ^ v3[68]) % 7u) + 2555];
    v14 = (KSPIN_LOCK *)*v25;
    if ( (KSPIN_LOCK *)*v25 == v25 )
    {
LABEL_5:
      v15 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v15 = v14 - 2;
        if ( !memcmp(v3, v14 + 8, 0x118uLL) )
          break;
        v14 = (KSPIN_LOCK *)*v14;
        if ( v14 == v25 )
          goto LABEL_5;
      }
    }
    if ( v15 )
    {
      KeReleaseSpinLock(a2 + 2569, NewIrql);
      v5 = -1073741270;
      IppDereferencePhysicalInterfaceRequest(v8);
    }
    else
    {
      v16 = (__int64)&a2[2 * ((v8[43].LowPart ^ v8[44].LowPart) % 7) + 2555];
      v17 = *(_QWORD *)v16;
      if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 )
        __fastfail(3u);
      v8[3].QuadPart = v16;
      v9->QuadPart = v17;
      *(_QWORD *)(v17 + 8) = v9;
      *(_QWORD *)v16 = v9;
      v8[8].LowPart |= 8u;
      v8[9] = KeQueryPerformanceCounter(0LL);
      v18 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v8->QuadPart);
      KeAcquireSpinLockAtDpcLevel(a2 + 2571);
      LowPart = v8[6].LowPart;
      v20 = v18 + 120;
      if ( (_DWORD)v18 == -120 )
        v20 = 1;
      v21 = v20;
      if ( !v20 )
        v21 = 1;
      v8[6].HighPart = v21;
      if ( !LowPart || (int)(v21 - LowPart) < 0 )
      {
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(a2[2570]) )
          RtlResumeTimerWheel(a2[2570], (unsigned int)v18);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a2[2570], &v8[4]) )
          IppTimerUpdateNextExpirationTick((unsigned int)v18, v20);
      }
      KeReleaseSpinLockFromDpcLevel(a2 + 2571);
      KeReleaseSpinLockFromDpcLevel(a2 + 2569);
      _InterlockedAdd((volatile signed __int32 *)&v8[1], 1u);
      *a3 = v8;
      KeReleaseSpinLock((PKSPIN_LOCK)&v8->QuadPart, NewIrql);
    }
    return v5;
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"physical interface request (IPNG)");
    return 3221225626LL;
  }
}
