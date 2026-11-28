/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x1C006AADC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006A0F0 (Icmpv6ReceiveDatagrams.c)
 *     IppDeliverListToProtocol @ 0x1C0077F60 (IppDeliverListToProtocol.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00C93E0 (Icmpv4ReceiveDatagrams.c)
 *     IgmpReceiveDatagrams @ 0x1C01A45A0 (IgmpReceiveDatagrams.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpHistogramInboundIncrement @ 0x1C00CCDA8 (WfpHistogramInboundIncrement.c)
 *     WfpSliceIncrement @ 0x1C00CCDF4 (WfpSliceIncrement.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IndicateDoSAttackAudit @ 0x1C01576FC (IndicateDoSAttackAudit.c)
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        void *a3,
        unsigned int **a4,
        int a5,
        char a6,
        int a7,
        unsigned __int8 *a8,
        int a9,
        int a10,
        volatile signed __int32 *a11,
        __int64 a12,
        __int64 a13)
{
  unsigned int LockArray_high; // esi
  __int64 v15; // r15
  int *v16; // rbx
  int v17; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v19; // rsi
  unsigned __int16 v20; // r12
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r14
  unsigned int v23; // r8d
  __int64 v24; // r14
  int v25; // eax
  int v26; // eax
  unsigned int v27; // esi
  __int64 v28; // rcx
  char v29; // dl
  int v30; // r10d
  char v31; // bl
  _DWORD *v32; // rax
  BOOL v33; // edx
  char v34; // cl
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // r8d
  __int64 v38; // rax
  int v40; // ecx
  unsigned __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  unsigned __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // [rsp+68h] [rbp-91h]
  unsigned int v47; // [rsp+90h] [rbp-69h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C8h] [rbp-31h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v52; // [rsp+E0h] [rbp-19h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v47 = LockArray_high;
  v15 = 12LL;
  v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v17 = *v16;
  if ( !*v16 )
  {
    v19 = v16 + 14;
    *v16 = 3;
    memset(v16 + 14, 0, 0x30uLL);
    memset(v16 + 2, 0, 0x30uLL);
    v16[26] = 1;
LABEL_45:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_4;
  }
  if ( v17 != 1 )
  {
    if ( v17 == 2 )
    {
      v19 = v16 + 4;
    }
    else
    {
      if ( v17 != 3 )
        goto LABEL_5;
      ++v16[26];
      v19 = v16 + 14;
    }
    goto LABEL_45;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v19 = v16 + 8;
LABEL_4:
  *((_QWORD *)v19 + 2) = DpcTimeCount;
  LockArray_high = v47;
LABEL_5:
  if ( !a1 || a1 == 4 )
    v20 = 2;
  else
    v20 = 23;
  v21 = MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample;
  v22 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v21;
  if ( a7 == 1
    && ((WfpSliceIncrement(
           *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * LockArray_high + 8) + 16LL),
           *(unsigned int *)(*((_QWORD *)gPerProcessorContext + 9 * LockArray_high + 8) + 4LL),
           *(unsigned int *)(*((_QWORD *)gPerProcessorContext + 9 * LockArray_high + 8) + 8LL),
           MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v21),
         v40 = a8[1] | (*a8 << 8),
         v40 == 2048)
     || v40 == 0x8000) )
  {
    WfpHistogramInboundIncrement(1LL, v22, v47);
    v41 = *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * LockArray_high + 8) + 16LL)
        + ((4LL * *(unsigned int *)(*((_QWORD *)gPerProcessorContext + 9 * LockArray_high + 8) + 4LL) + 31) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( *(_DWORD *)(v41 + 8) )
      v42 = *(unsigned int *)(v41 + 4LL * *(unsigned int *)(v41 + 12) + 24);
    else
      v42 = 0LL;
    if ( (unsigned int)v42 >= icmpPingHighWaterMark && !*((_DWORD *)gPerProcessorContext + 18 * LockArray_high + 12) )
    {
      *((_DWORD *)gPerProcessorContext + 18 * LockArray_high + 12) = 1;
      *((_QWORD *)gPerProcessorContext + 9 * LockArray_high + 7) = 0LL;
      IndicateDoSAttackAudit(v42, 1LL, 0LL);
    }
  }
  else
  {
    v23 = *((_DWORD *)gPerProcessorContext + 18 * LockArray_high + 13) + 1;
    *((_DWORD *)gPerProcessorContext + 18 * LockArray_high + 13) = v23;
    if ( v23 != 100 * (v23 / 0x64) )
    {
LABEL_10:
      v24 = a12;
      v25 = WfpProcessInTransportStackIndication(a7, v20, 0, 0, a2, a3, a4, a5, a6, a9, 0, 0, a12, v46, a13, a8, a11);
      goto LABEL_11;
    }
  }
  if ( !*((_DWORD *)gPerProcessorContext + 18 * LockArray_high + 12) )
    goto LABEL_10;
  v43 = *((_QWORD *)gPerProcessorContext + 9 * LockArray_high + 8);
  v44 = (4LL * *(unsigned int *)(v43 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( *(_QWORD *)(v44 + *(_QWORD *)(v43 + 16) + 16) < (unsigned __int64)(unsigned int)icmpPingLowWaterMark )
  {
    *((_DWORD *)gPerProcessorContext + 18 * LockArray_high + 12) = 0;
    IndicateDoSAttackAudit(v44, 0LL, *((_QWORD *)gPerProcessorContext + 9 * LockArray_high + 7));
    goto LABEL_10;
  }
  ++*((_QWORD *)gPerProcessorContext + 9 * LockArray_high + 7);
  v24 = a12;
  v25 = 0;
LABEL_11:
  if ( !v25 )
    goto LABEL_38;
  v26 = v25 - 1;
  if ( !v26 )
  {
    v27 = 0;
    goto LABEL_14;
  }
  v45 = v26 - 1;
  if ( v45 )
  {
    if ( v45 == 1 )
    {
      v27 = 2;
      goto LABEL_14;
    }
LABEL_38:
    v27 = 1;
    goto LABEL_14;
  }
  v27 = 3;
LABEL_14:
  v28 = *(_QWORD *)(v24 + 8);
  v29 = *(_BYTE *)(v24 + 17) | 1;
  v30 = *(_DWORD *)(v28 + 136);
  if ( (v30 & 0x2000000) == 0 )
    v29 = *(_BYTE *)(v24 + 17);
  v31 = v29 | 2;
  if ( (v30 & 0x100000) == 0 )
    v31 = v29;
  v32 = (_DWORD *)WfpNblInfoGet(v28);
  v33 = v32 && (*v32 & 1) != 0;
  v34 = v31 | 4;
  if ( !v33 )
    v34 = v31;
  *(_BYTE *)(v24 + 17) = v34;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&v52, 0, sizeof(v52));
    KeQueryDpcWatchdogInformation(&v52);
    v37 = v52.DpcTimeCount;
    v38 = 14LL;
  }
  else if ( v36 == 2 )
  {
    v38 = 10LL;
    v37 = MEMORY[0xFFFFF78000000008];
    v15 = 8LL;
  }
  else
  {
    if ( v36 != 3 )
      return v27;
    --v35[26];
    v37 = MEMORY[0xFFFFF78000000008];
    if ( !v35[26] )
      *v35 = 0;
    v38 = 20LL;
    v15 = 18LL;
  }
  v35[v38] = v37 + v35[v38] - v35[v15];
  return v27;
}
