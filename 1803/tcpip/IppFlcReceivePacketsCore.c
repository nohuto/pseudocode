/*
 * XREFs of IppFlcReceivePacketsCore @ 0x1C0017480
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0016290 (IpFlcReceivePreValidatedPackets.c)
 *     IpFlcReceivePackets @ 0x1C0034620 (IpFlcReceivePackets.c)
 *     IppInspectInjectReceiveEx @ 0x1C0155DF0 (IppInspectInjectReceiveEx.c)
 *     IppBatchDpcRecvWorker @ 0x1C01620F4 (IppBatchDpcRecvWorker.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01651E0 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C0165540 (IppInjectIpsPackets.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0017B20 (IppReceiveHeaderBatch.c)
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppDiscardReceivedPackets @ 0x1C0056630 (IppDiscardReceivedPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0154E44 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0164F20 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppFlcReceivePacketsCore(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 *v4; // rbx
  __int64 v7; // r15
  KIRQL v8; // al
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  _QWORD *v12; // r14
  bool v13; // zf
  _QWORD *v14; // r12
  int *v15; // rbx
  int v16; // eax
  __int64 *v17; // rbx
  int v18; // r14d
  __int64 v19; // rcx
  bool v20; // r13
  int v21; // eax
  int v22; // r8d
  int v23; // r12d
  __int64 v24; // rcx
  __int64 v25; // rbx
  _QWORD *v26; // r8
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // r8
  __int64 *v33; // rax
  _QWORD *v34; // rdx
  bool v35; // r14
  __int64 v36; // rbx
  char *v37; // rdi
  char *v38; // rbx
  _QWORD *v39; // rbx
  _DWORD *v40; // rcx
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rdx
  _DWORD *v44; // rcx
  int *v45; // rbx
  int v46; // eax
  ULONG LockArray_high; // eax
  __int64 v48; // rcx
  __int64 v49; // rax
  void *v50; // rcx
  void *v51; // rcx
  void *v52; // rcx
  __int64 v53; // rdi
  __int64 v54; // rcx
  _QWORD *i; // rbx
  __int64 v56; // rcx
  KIRQL v57; // [rsp+40h] [rbp-69h]
  ULONG CurrentProcessorNumber; // [rsp+44h] [rbp-65h]
  __int64 v59; // [rsp+48h] [rbp-61h] BYREF
  __int64 *v60; // [rsp+50h] [rbp-59h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp-51h] BYREF
  __int64 *v62; // [rsp+60h] [rbp-49h]
  int v63; // [rsp+68h] [rbp-41h]
  __int64 v64; // [rsp+70h] [rbp-39h]
  _QWORD v65[2]; // [rsp+78h] [rbp-31h] BYREF
  _QWORD *v66; // [rsp+88h] [rbp-21h] BYREF
  _QWORD *v67; // [rsp+90h] [rbp-19h]
  __int64 v68; // [rsp+98h] [rbp-11h]
  _QWORD *v69[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v70; // [rsp+B0h] [rbp+7h] BYREF
  __int64 *v71; // [rsp+B8h] [rbp+Fh]
  _QWORD v72[8]; // [rsp+C0h] [rbp+17h] BYREF
  bool v74; // [rsp+120h] [rbp+77h]

  v74 = a3;
  v4 = *(__int64 **)(a1 + 8);
  v62 = v4;
  v64 = *v4;
  v7 = *(_QWORD *)(v64 + 40);
  if ( a3 )
  {
    v8 = a3;
  }
  else
  {
    v8 = KfRaiseIrql(2u);
    v74 = v8 == 2;
  }
  v57 = v8;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v11 = *((_QWORD *)qword_1C01ECB98 + CurrentProcessorNumber);
  v12 = (_QWORD *)(*(_QWORD *)(v7 + 18208) + 192LL * CurrentProcessorNumber);
  v13 = (v4[50] & 1) == 0;
  v14 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  v67 = v14;
  v68 = (__int64)v12;
  if ( !v13 || *(_DWORD *)(v11 + 20484) == 3 )
  {
    if ( !v74 )
      KeLowerIrql(v57);
    for ( i = a2; i; i = (_QWORD *)*i )
    {
      v56 = i[1];
      ++*v14;
      ++*v12;
      v14[1] += *(unsigned int *)(v56 + 24);
      v12[1] += *(unsigned int *)(v56 + 24);
      IppDiscardReceivedPackets(v7, 10LL, 0LL, a1);
      *((_DWORD *)i + 35) = -1073741285;
    }
    NetioDereferenceNetBufferListChain(a2, v74, v9, v10);
    return;
  }
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 )
  {
    if ( v16 == 1 )
    {
      ++v15[32];
    }
    else if ( v16 == 2 )
    {
      ++v15[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v15 + 2)) )
    {
      *((_QWORD *)v15 + 1) = MEMORY[0xFFFFF78000000008];
      *v15 = 2;
      memset(v15 + 4, 0, 0x60uLL);
    }
    else
    {
      *v15 = 1;
      memset(v15 + 8, 0, 0x60uLL);
      v15[32] = 1;
    }
    v15[28] = 1;
  }
  ++*(_DWORD *)(v11 + 20484);
  v17 = v62;
  while ( 2 )
  {
    v59 = 0LL;
    v60 = &v59;
    v18 = 0;
    v65[0] = 0LL;
    v65[1] = v65;
    v69[1] = v69;
    v71 = &v70;
    v69[0] = 0LL;
    v70 = 0LL;
    v19 = v17[11];
    v20 = v19
       && !*(_BYTE *)(v19 + 40)
       && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v19 + 16), 1u);
    v21 = 32;
    v22 = 1 << (*(_BYTE *)(v11 + 20484) - 1);
    if ( v22 != 1 )
      v21 = 32 / v22;
    v23 = 64 - v21;
    v63 = *(_DWORD *)(v11 + 20480);
    do
    {
      v24 = *(unsigned int *)(v11 + 20480);
      if ( (_DWORD)v24 == v23 )
        break;
      v25 = v11 + 320 * v24;
      *(_DWORD *)(v11 + 20480) = v24 + 1;
      memset((void *)v25, 0, 0x140uLL);
      v26 = a2;
      v66 = a2;
      a2 = (_QWORD *)*a2;
      *v26 = 0LL;
      if ( !a4 && (v26[27] & 0xFFFF00) != 0 )
      {
        v41 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
        if ( *((_DWORD *)v26 + 68) == *(_DWORD *)v41 )
        {
          v42 = *((_DWORD *)v26 + 52);
          ++*(_QWORD *)(v41 + 8);
          ++*(_QWORD *)(v41 + 8LL * (v42 & 0x7F) + 24);
        }
        else
        {
          ++*(_QWORD *)(v41 + 16);
        }
      }
      v27 = v26[1];
      v28 = *(_BYTE *)(v25 + 178) & 0x7F;
      *(_QWORD *)(v25 + 216) = a1;
      *(_QWORD *)(v25 + 8) = v26;
      v29 = v64;
      *(_BYTE *)(v25 + 178) = (a4 << 7) | v28;
      v30 = (_QWORD *)v68;
      *(_QWORD *)(v25 + 192) = v29;
      v31 = v26[18];
      v32 = v67;
      v72[0] = v31;
      ++*v67;
      ++*v30;
      v32[1] += *(unsigned int *)(v27 + 24);
      v30[1] += *(unsigned int *)(v27 + 24);
      if ( (*(int (__fastcall **)(__int64, _QWORD *))(v7 + 96))(v25, v72) < 0 )
      {
        *v71 = v25;
        v71 = (__int64 *)v25;
      }
      else
      {
        if ( !v20 || a4 )
          goto LABEL_21;
        IppIndicatePacketsToIpsServiceChain(a1, &v66, 0LL, 0LL);
        if ( v66 )
        {
          *(_QWORD *)(v25 + 8) = v66;
LABEL_21:
          if ( v59
            && memcmp(
                 *(const void **)(v59 + 240),
                 *(const void **)(v25 + 240),
                 *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL)) )
          {
            IppDispatchReceivePacketHelper(v7, v64, (_DWORD)v62, (unsigned int)&v59, v18, (__int64)v65, (__int64)v69);
            v18 = 0;
            v33 = &v59;
            v59 = 0LL;
          }
          else
          {
            v33 = v60;
          }
          *v33 = v25;
          ++v18;
          v60 = (__int64 *)v25;
          continue;
        }
        LOBYTE(v43) = 1;
        *(_QWORD *)(v25 + 8) = 0LL;
        IppCompleteAndFreePacketList(v25, v43);
        --*(_DWORD *)(v11 + 20480);
      }
    }
    while ( a2 );
    v17 = v62;
    if ( v59 )
    {
      IppDispatchReceivePacketHelper(v7, v64, (_DWORD)v62, (unsigned int)&v59, v18, (__int64)v65, (__int64)v69);
      v59 = 0LL;
      v60 = &v59;
    }
    if ( v65[0] )
      IppReceiveHeaderBatch(v7, v65);
    if ( v20 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v17[11] + 16), 1u);
    v34 = v69[0];
    if ( v69[0] )
      IppFragmentPackets(v7, v69[0]);
    if ( v70 )
    {
      LOBYTE(v34) = 1;
      IppCompleteAndFreePacketList(v70, v34);
    }
    v35 = v74;
    *(_DWORD *)(v11 + 20480) = v63;
    if ( v74 )
    {
LABEL_37:
      if ( !a2 )
        goto LABEL_38;
      continue;
    }
    break;
  }
  if ( a2 )
  {
    IppDequeueForwardInjectedPacketsAtDpc(CurrentProcessorNumber);
    --*(_DWORD *)(v11 + 20484);
    v44 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v44 == 1 )
    {
      v13 = v44[32]-- == 1;
      if ( !v13 )
        goto LABEL_73;
    }
    else
    {
      if ( *v44 != 2 )
        goto LABEL_73;
      v13 = v44[28]-- == 1;
      if ( !v13 )
        goto LABEL_73;
    }
    *v44 = 0;
LABEL_73:
    KeLowerIrql(v57);
    v57 = KfRaiseIrql(2u);
    v45 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v46 = *v45;
    if ( *v45 )
    {
      if ( v46 == 1 )
      {
        ++v45[32];
      }
      else if ( v46 == 2 )
      {
        ++v45[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v45 + 2)) )
      {
        *((_QWORD *)v45 + 1) = MEMORY[0xFFFFF78000000008];
        *v45 = 2;
        memset(v45 + 4, 0, 0x60uLL);
      }
      else
      {
        *v45 = 1;
        memset(v45 + 8, 0, 0x60uLL);
        v45[32] = 1;
      }
      v45[28] = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v17 = v62;
    v48 = LockArray_high;
    CurrentProcessorNumber = LockArray_high;
    v11 = *((_QWORD *)qword_1C01ECB98 + LockArray_high);
    ++*(_DWORD *)(v11 + 20484);
    v49 = *(_QWORD *)(a1 + 96);
    v68 = *(_QWORD *)(v7 + 18208) + 192 * v48;
    v35 = 0;
    v67 = *(_QWORD **)(v49 + 8 * v48);
    goto LABEL_37;
  }
LABEL_38:
  v36 = 112LL * CurrentProcessorNumber;
  v37 = (char *)ForwardInjectionPerProcessorState + v36 + 80;
  if ( *(_QWORD *)v37 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v37);
    *(_QWORD *)v37 = 0LL;
    *((_QWORD *)v37 + 1) = v37;
  }
  v38 = (char *)ForwardInjectionPerProcessorState + v36 + 96;
  if ( *(_QWORD *)v38 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(_QWORD **)v38);
    *(_QWORD *)v38 = 0LL;
    *((_QWORD *)v38 + 1) = v38;
  }
  v39 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_BYTE *)v39 )
  {
    v50 = (void *)v39[5];
    if ( v50 )
      IppDereferenceCompartment(v50);
    v51 = (void *)v39[6];
    if ( v51 )
      IppDereferenceInterface(v51);
    v52 = (void *)v39[7];
    if ( v52 )
      IppDereferenceSubInterface(v52);
    v53 = v39[8];
    if ( v53 )
    {
      v13 = *(_DWORD *)(v53 + 136) == 0;
      *(_DWORD *)(v53 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v13 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 136), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(v53);
        FsbFree(v53);
      }
    }
    v54 = v39[9];
    if ( v54 )
      IppDereferenceNeighbor(v54);
    memset(v39, 0, 0x50uLL);
  }
  --*(_DWORD *)(v11 + 20484);
  v40 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v40 == 1 )
  {
    v13 = v40[32]-- == 1;
    if ( v13 )
      goto LABEL_45;
  }
  else if ( *v40 == 2 )
  {
    v13 = v40[28]-- == 1;
    if ( v13 )
LABEL_45:
      *v40 = 0;
  }
  if ( !v35 )
    KeLowerIrql(v57);
}
