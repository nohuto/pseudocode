/*
 * XREFs of IppCreatePhysicalInterfaceRequest @ 0x1C006A1A0
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0069960 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C0196AD8 (IppDereferencePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, KSPIN_LOCK *a2, LARGE_INTEGER **a3)
{
  _DWORD *v3; // r13
  unsigned int v5; // edi
  LARGE_INTEGER *PoolWithTag; // rax
  LARGE_INTEGER *v7; // rbx
  LARGE_INTEGER *v8; // r12
  _OWORD *v9; // rax
  LARGE_INTEGER *v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm1
  KSPIN_LOCK *v13; // r14
  KSPIN_LOCK *v14; // r15
  __int64 v15; // rcx
  LONGLONG v16; // rax
  unsigned __int64 v17; // r14
  DWORD LowPart; // ecx
  unsigned int v19; // r15d
  int v20; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]
  KSPIN_LOCK *v24; // [rsp+88h] [rbp+20h]

  v3 = *(_DWORD **)(a1 + 16);
  v5 = 0;
  *a3 = 0LL;
  PoolWithTag = (LARGE_INTEGER *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x178uLL, 0x676E7049u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x178uLL);
    v7[1].LowPart = 1;
    RtlInitializeTimerWheelEntry(0LL, &v7[4], 0LL, 0LL);
    v7[7].QuadPart = (LONGLONG)a2;
    KeInitializeSpinLock((PKSPIN_LOCK)&v7->QuadPart);
    v8 = v7 + 2;
    v9 = v3;
    v7[3].QuadPart = (LONGLONG)&v7[2];
    v10 = v7 + 10;
    v7[2].QuadPart = (LONGLONG)&v7[2];
    v11 = 2LL;
    do
    {
      *(_OWORD *)&v10->LowPart = *v9;
      *(_OWORD *)&v10[2].LowPart = v9[1];
      *(_OWORD *)&v10[4].LowPart = v9[2];
      *(_OWORD *)&v10[6].LowPart = v9[3];
      *(_OWORD *)&v10[8].LowPart = v9[4];
      *(_OWORD *)&v10[10].LowPart = v9[5];
      *(_OWORD *)&v10[12].LowPart = v9[6];
      v10 += 16;
      v12 = v9[7];
      v9 += 8;
      *(_OWORD *)&v10[-2].LowPart = v12;
      --v11;
    }
    while ( v11 );
    *(_OWORD *)&v10->LowPart = *v9;
    v10[2] = (LARGE_INTEGER)v9[1];
    v7[45].LowPart = 259;
    NewIrql = KeAcquireSpinLockRaiseToDpc(a2 + 2569);
    v24 = &a2[2 * ((v3[66] ^ v3[68]) % 7u) + 2555];
    v13 = (KSPIN_LOCK *)*v24;
    if ( (KSPIN_LOCK *)*v24 == v24 )
    {
LABEL_5:
      v14 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v14 = v13 - 2;
        if ( !memcmp(v3, v13 + 8, 0x118uLL) )
          break;
        v13 = (KSPIN_LOCK *)*v13;
        if ( v13 == v24 )
          goto LABEL_5;
      }
    }
    if ( v14 )
    {
      KeReleaseSpinLock(a2 + 2569, NewIrql);
      v5 = -1073741270;
      IppDereferencePhysicalInterfaceRequest(v7);
    }
    else
    {
      v15 = (__int64)&a2[2 * ((v7[43].LowPart ^ v7[44].LowPart) % 7) + 2555];
      v16 = *(_QWORD *)v15;
      if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
        __fastfail(3u);
      v7[3].QuadPart = v15;
      v8->QuadPart = v16;
      *(_QWORD *)(v16 + 8) = v8;
      *(_QWORD *)v15 = v8;
      v7[8].LowPart |= 8u;
      v7[9] = KeQueryPerformanceCounter(0LL);
      v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v7->QuadPart);
      KeAcquireSpinLockAtDpcLevel(a2 + 2571);
      LowPart = v7[6].LowPart;
      v19 = v17 + 120;
      if ( (_DWORD)v17 == -120 )
        v19 = 1;
      v20 = v19;
      if ( !v19 )
        v20 = 1;
      v7[6].HighPart = v20;
      if ( !LowPart || (int)(v20 - LowPart) < 0 )
      {
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(a2[2570]) )
          RtlResumeTimerWheel(a2[2570], (unsigned int)v17);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a2[2570], &v7[4]) )
          IppTimerUpdateNextExpirationTick(v17, v19);
      }
      KeReleaseSpinLockFromDpcLevel(a2 + 2571);
      KeReleaseSpinLockFromDpcLevel(a2 + 2569);
      _InterlockedAdd((volatile signed __int32 *)&v7[1], 1u);
      *a3 = v7;
      KeReleaseSpinLock((PKSPIN_LOCK)&v7->QuadPart, NewIrql);
    }
    return v5;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
