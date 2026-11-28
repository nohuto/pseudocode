/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x1C0025A30
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0025610 (Icmpv6ReceiveDatagrams.c)
 *     IppProcessDeliverList @ 0x1C007B200 (IppProcessDeliverList.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00BE250 (Icmpv4ReceiveDatagrams.c)
 *     IgmpReceiveDatagrams @ 0x1C01A5C30 (IgmpReceiveDatagrams.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     WfpSliceIncrement @ 0x1C00C0BB0 (WfpSliceIncrement.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IndicateDoSAttackAudit @ 0x1C0158B30 (IndicateDoSAttackAudit.c)
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        unsigned __int8 *a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // r13
  __int64 v15; // r15
  int *v16; // rbx
  int v17; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v19; // rsi
  unsigned __int16 v20; // r14
  unsigned int v21; // r8d
  __int64 v22; // r13
  int v23; // eax
  int v24; // eax
  unsigned int v25; // esi
  __int64 v26; // rcx
  char v27; // dl
  int v28; // r10d
  char v29; // bl
  _DWORD *v30; // rax
  BOOL v31; // edx
  char v32; // cl
  int *v33; // rbx
  int v34; // eax
  ULONG v35; // r8d
  __int64 v36; // rax
  __int64 v38; // rsi
  __int64 v39; // r9
  int v40; // edx
  unsigned __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  unsigned __int64 v44; // rcx
  int v45; // eax
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C0h] [rbp-39h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v50; // [rsp+D8h] [rbp-21h] BYREF

  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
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
LABEL_46:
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
    goto LABEL_46;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v19 = v16 + 8;
LABEL_4:
  *((_QWORD *)v19 + 2) = DpcTimeCount;
LABEL_5:
  if ( !a1 || a1 == 4 )
    v20 = 2;
  else
    v20 = 23;
  if ( a7 == 1
    && ((WfpSliceIncrement(
           *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL),
           *(unsigned int *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 4LL),
           *(unsigned int *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 8LL),
           MEMORY[0xFFFFF78000000008] / 0x2710uLL
         - MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample),
         v40 = a8[1] | (*a8 << 8),
         v40 == 2048)
     || v40 == 0x8000) )
  {
    v38 = 9 * v13;
    WfpSliceIncrement(
      *(_QWORD *)(*((_QWORD *)gPerProcessorContext + v38 + 8) + 16LL)
    + ((4LL * *(unsigned int *)(*((_QWORD *)gPerProcessorContext + v38 + 8) + 4LL) + 31) & 0xFFFFFFFFFFFFFFF8uLL),
      *(unsigned int *)(*((_QWORD *)gPerProcessorContext + v38 + 8) + 4LL),
      *(unsigned int *)(*((_QWORD *)gPerProcessorContext + v38 + 8) + 8LL),
      v39);
    v41 = *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL)
        + ((4LL * *(unsigned int *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 4LL) + 31) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( *(_DWORD *)(v41 + 8) )
      v42 = *(unsigned int *)(v41 + 4LL * *(unsigned int *)(v41 + 12) + 24);
    else
      v42 = 0LL;
    if ( (unsigned int)v42 >= icmpPingHighWaterMark && !*((_DWORD *)gPerProcessorContext + 18 * v13 + 12) )
    {
      *((_DWORD *)gPerProcessorContext + 18 * v13 + 12) = 1;
      *((_QWORD *)gPerProcessorContext + 9 * v13 + 7) = 0LL;
      IndicateDoSAttackAudit(v42, 1LL);
    }
  }
  else
  {
    v21 = *((_DWORD *)gPerProcessorContext + 18 * (unsigned int)v13 + 13) + 1;
    *((_DWORD *)gPerProcessorContext + 18 * (unsigned int)v13 + 13) = v21;
    if ( v21 != 100 * (v21 / 0x64) )
    {
LABEL_10:
      v22 = a12;
      v23 = WfpProcessInTransportStackIndication(a7, v20, 0, 0, a2, a3, a4, a5, a6, a9, 0, 0, a12);
      goto LABEL_11;
    }
  }
  if ( !*((_DWORD *)gPerProcessorContext + 18 * (unsigned int)v13 + 12) )
    goto LABEL_10;
  v43 = *((_QWORD *)gPerProcessorContext + 9 * (unsigned int)v13 + 8);
  v44 = (4LL * *(unsigned int *)(v43 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( *(_QWORD *)(v44 + *(_QWORD *)(v43 + 16) + 16) < (unsigned __int64)(unsigned int)icmpPingLowWaterMark )
  {
    *((_DWORD *)gPerProcessorContext + 18 * (unsigned int)v13 + 12) = 0;
    IndicateDoSAttackAudit(v44, 0LL);
    goto LABEL_10;
  }
  ++*((_QWORD *)gPerProcessorContext + 9 * (unsigned int)v13 + 7);
  v22 = a12;
  v23 = 0;
LABEL_11:
  if ( !v23 )
    goto LABEL_37;
  v24 = v23 - 1;
  if ( !v24 )
  {
    v25 = 0;
    goto LABEL_14;
  }
  v45 = v24 - 1;
  if ( v45 )
  {
    if ( v45 == 1 )
    {
      v25 = 2;
      goto LABEL_14;
    }
LABEL_37:
    v25 = 1;
    goto LABEL_14;
  }
  v25 = 3;
LABEL_14:
  v26 = *(_QWORD *)(v22 + 8);
  v27 = *(_BYTE *)(v22 + 17) | 1;
  v28 = *(_DWORD *)(v26 + 136);
  if ( (v28 & 0x2000000) == 0 )
    v27 = *(_BYTE *)(v22 + 17);
  v29 = v27 | 2;
  if ( (v28 & 0x100000) == 0 )
    v29 = v27;
  v30 = (_DWORD *)WfpNblInfoGet(v26);
  v31 = v30 && (*v30 & 1) != 0;
  v32 = v29 | 4;
  if ( !v31 )
    v32 = v29;
  *(_BYTE *)(v22 + 17) = v32;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v33 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v34 = *v33;
  if ( *v33 == 1 )
  {
    memset(&v50, 0, sizeof(v50));
    KeQueryDpcWatchdogInformation(&v50);
    v35 = v50.DpcTimeCount;
    v36 = 14LL;
  }
  else if ( v34 == 2 )
  {
    v36 = 10LL;
    v35 = MEMORY[0xFFFFF78000000008];
    v15 = 8LL;
  }
  else
  {
    if ( v34 != 3 )
      return v25;
    --v33[26];
    v35 = MEMORY[0xFFFFF78000000008];
    if ( !v33[26] )
      *v33 = 0;
    v36 = 20LL;
    v15 = 18LL;
  }
  v33[v36] = v35 + v33[v36] - v33[v15];
  return v25;
}
