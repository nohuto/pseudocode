/*
 * XREFs of IppFlcReceivePacketsCore @ 0x1C0077020
 * Callers:
 *     IpFlcReceivePackets @ 0x1C0077000 (IpFlcReceivePackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007DBE0 (IpFlcReceivePreValidatedPackets.c)
 *     IppInspectInjectReceiveEx @ 0x1C0183310 (IppInspectInjectReceiveEx.c)
 *     IppBatchDpcRecvWorker @ 0x1C018A15C (IppBatchDpcRecvWorker.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C018E918 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C018EA64 (IppInjectIpsPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0031130 (IppReceiveHeaderBatch.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0077530 (IppDispatchReceivePacketHelper.c)
 *     IppDiscardReceivedPackets @ 0x1C007AE14 (IppDiscardReceivedPackets.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C007C1B4 (IppDereferenceSubInterface.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0182504 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C018E5D0 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppFlcReceivePacketsCore(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r13
  KIRQL v9; // al
  __int64 v10; // rsi
  _QWORD *v11; // r14
  bool v12; // zf
  __int64 v13; // r15
  int *v14; // rbx
  int v15; // eax
  __int64 *v16; // rbx
  int v17; // r14d
  __int64 v18; // rcx
  bool v19; // r15
  int v20; // r8d
  int v21; // eax
  int v22; // r12d
  __int64 v23; // rcx
  __int64 v24; // rbx
  _QWORD *v25; // r8
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // rax
  _QWORD *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 *v32; // rax
  bool v33; // r14
  __int64 v34; // rbx
  char *v35; // rdi
  char *v36; // rbx
  _QWORD *v37; // rbx
  _DWORD *v38; // rcx
  __int64 v39; // rdx
  int v40; // eax
  _QWORD *v41; // r15
  __int64 v42; // r9
  _DWORD *v43; // rcx
  int *v44; // rbx
  int v45; // eax
  ULONG LockArray_high; // eax
  __int64 v47; // rcx
  __int64 v48; // rax
  void *v49; // rcx
  void *v50; // rcx
  __int64 v51; // rdi
  __int64 v52; // rcx
  _QWORD *i; // rbx
  __int64 v54; // rcx
  KIRQL v55; // [rsp+40h] [rbp-69h]
  bool v56; // [rsp+41h] [rbp-68h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+44h] [rbp-65h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+48h] [rbp-61h]
  __int64 v59; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v60; // [rsp+58h] [rbp-51h]
  __int64 *v61; // [rsp+60h] [rbp-49h]
  _QWORD *v62; // [rsp+68h] [rbp-41h] BYREF
  _QWORD **v63; // [rsp+70h] [rbp-39h]
  int v64; // [rsp+78h] [rbp-31h]
  __int64 v65; // [rsp+80h] [rbp-29h]
  _QWORD *v66; // [rsp+88h] [rbp-21h] BYREF
  _QWORD **v67; // [rsp+90h] [rbp-19h]
  __int64 v68; // [rsp+98h] [rbp-11h] BYREF
  __int64 *v69; // [rsp+A0h] [rbp-9h]
  __int64 v70; // [rsp+A8h] [rbp-1h] BYREF
  _QWORD *v71; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v72; // [rsp+B8h] [rbp+Fh]
  __int64 v73; // [rsp+C0h] [rbp+17h]
  bool v75; // [rsp+120h] [rbp+77h]

  v75 = a3;
  v59 = 0LL;
  v70 = 0LL;
  v60 = 0LL;
  v6 = *(__int64 **)(a1 + 8);
  v62 = 0LL;
  v63 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  ProcNumber = 0;
  v7 = *v6;
  v61 = v6;
  v65 = v7;
  v8 = *(_QWORD *)(v7 + 40);
  if ( a3 )
  {
    v9 = a3;
  }
  else
  {
    v9 = KfRaiseIrql(2u);
    v75 = v9 == 2;
  }
  v55 = v9;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = *((_QWORD *)qword_1C020B200 + CurrentProcessorNumber);
  v11 = (_QWORD *)(*(_QWORD *)(v8 + 18216) + 192LL * CurrentProcessorNumber);
  v12 = (v6[50] & 1) == 0;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  v72 = v13;
  v73 = (__int64)v11;
  if ( !v12 || *(_DWORD *)(v10 + 20484) == 3 )
  {
    if ( !v75 )
      KeLowerIrql(v55);
    for ( i = a2; i; i = (_QWORD *)*i )
    {
      v54 = i[1];
      ++*(_QWORD *)(v13 + 48);
      ++*v11;
      *(_QWORD *)(v13 + 56) += *(unsigned int *)(v54 + 24);
      v11[1] += *(unsigned int *)(v54 + 24);
      IppDiscardReceivedPackets(v8, 10, 0, a1);
      *((_DWORD *)i + 35) = -1073741285;
    }
    NetioDereferenceNetBufferListChain(a2, v75);
    return;
  }
  v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v15 = *v14;
  if ( *v14 )
  {
    if ( v15 == 1 )
    {
      ++v14[32];
    }
    else if ( v15 == 2 )
    {
      ++v14[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v14 + 2)) )
    {
      *((_QWORD *)v14 + 1) = MEMORY[0xFFFFF78000000008];
      *v14 = 2;
      memset(v14 + 4, 0, 0x60uLL);
    }
    else
    {
      *v14 = 1;
      memset(v14 + 8, 0, 0x60uLL);
      v14[32] = 1;
    }
    v14[28] = 1;
  }
  ++*(_DWORD *)(v10 + 20484);
  v16 = v61;
  while ( 2 )
  {
    v59 = 0LL;
    v60 = &v59;
    v17 = 0;
    v62 = 0LL;
    v63 = &v62;
    v67 = &v66;
    v69 = &v68;
    v66 = 0LL;
    v68 = 0LL;
    v18 = v16[11];
    v19 = v18
       && !*(_BYTE *)(v18 + 40)
       && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v18 + 16), 1u);
    v56 = v19;
    v20 = 1 << (*(_BYTE *)(v10 + 20484) - 1);
    v21 = 32;
    if ( v20 != 1 )
      v21 = 32 / v20;
    v22 = 64 - v21;
    v64 = *(_DWORD *)(v10 + 20480);
    do
    {
      v23 = *(unsigned int *)(v10 + 20480);
      if ( (_DWORD)v23 == v22 )
        break;
      v24 = v10 + 320 * v23;
      *(_DWORD *)(v10 + 20480) = v23 + 1;
      memset((void *)v24, 0, 0x140uLL);
      v25 = a2;
      v71 = a2;
      a2 = (_QWORD *)*a2;
      *v25 = 0LL;
      if ( !a4 && (v25[27] & 0xFFFF00) != 0 )
      {
        v39 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
        if ( *((_DWORD *)v25 + 68) == *(_DWORD *)v39 )
        {
          v40 = *((_DWORD *)v25 + 52);
          ++*(_QWORD *)(v39 + 8);
          ++*(_QWORD *)(v39 + 8LL * (v40 & 0x7F) + 24);
        }
        else
        {
          ++*(_QWORD *)(v39 + 16);
        }
      }
      v26 = v25[1];
      v27 = *(_BYTE *)(v24 + 178) & 0x7F;
      *(_QWORD *)(v24 + 216) = a1;
      *(_QWORD *)(v24 + 8) = v25;
      v28 = v65;
      *(_BYTE *)(v24 + 178) = (a4 << 7) | v27;
      v29 = (_QWORD *)v73;
      *(_QWORD *)(v24 + 192) = v28;
      v30 = v25[18];
      v31 = v72;
      v70 = v30;
      ++*(_QWORD *)(v72 + 48);
      ++*v29;
      *(_QWORD *)(v31 + 56) += *(unsigned int *)(v26 + 24);
      v29[1] += *(unsigned int *)(v26 + 24);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(v8 + 80))(v24, &v70) < 0 )
      {
        *v69 = v24;
        v69 = (__int64 *)v24;
      }
      else
      {
        if ( !v19 || a4 )
          goto LABEL_21;
        IppIndicatePacketsToIpsServiceChain(a1, &v71, 0LL, 0LL);
        v41 = v71;
        if ( v71 )
        {
          if ( !*v71 )
          {
            *(_QWORD *)(v24 + 8) = v71;
            v19 = v56;
LABEL_21:
            if ( v59
              && memcmp(
                   *(const void **)(v59 + 240),
                   *(const void **)(v24 + 240),
                   *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL)) )
            {
              IppDispatchReceivePacketHelper(
                v8,
                v65,
                (_DWORD)v61,
                (unsigned int)&v59,
                v17,
                (__int64)&v62,
                (__int64)&v66);
              v17 = 0;
              v32 = &v59;
              v59 = 0LL;
            }
            else
            {
              v32 = v60;
            }
            *v32 = v24;
            ++v17;
            v60 = (__int64 *)v24;
            continue;
          }
          *(_QWORD *)(v24 + 8) = 0LL;
          IppCompleteAndFreePacketList(v24, 1);
          LOBYTE(v42) = 1;
          --*(_DWORD *)(v10 + 20480);
          IppFlcReceivePacketsCore(a1, v41, v75, v42);
          v19 = v56;
        }
        else
        {
          *(_QWORD *)(v24 + 8) = 0LL;
          IppCompleteAndFreePacketList(v24, 1);
          --*(_DWORD *)(v10 + 20480);
          v19 = v56;
        }
      }
    }
    while ( a2 );
    v16 = v61;
    if ( v59 )
    {
      IppDispatchReceivePacketHelper(v8, v65, (_DWORD)v61, (unsigned int)&v59, v17, (__int64)&v62, (__int64)&v66);
      v59 = 0LL;
      v60 = &v59;
    }
    if ( v62 )
      IppReceiveHeaderBatch(v8, &v62);
    if ( v19 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v16[11] + 16), 1u);
    if ( v66 )
      IppFragmentPackets(v8, v66);
    if ( v68 )
      IppCompleteAndFreePacketList(v68, 1);
    v33 = v75;
    *(_DWORD *)(v10 + 20480) = v64;
    if ( v75 )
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
    --*(_DWORD *)(v10 + 20484);
    v43 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v43 == 1 )
    {
      v12 = v43[32]-- == 1;
      if ( !v12 )
        goto LABEL_75;
    }
    else
    {
      if ( *v43 != 2 )
        goto LABEL_75;
      v12 = v43[28]-- == 1;
      if ( !v12 )
        goto LABEL_75;
    }
    *v43 = 0;
LABEL_75:
    KeLowerIrql(v55);
    v55 = KfRaiseIrql(2u);
    v44 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v45 = *v44;
    if ( *v44 )
    {
      if ( v45 == 1 )
      {
        ++v44[32];
      }
      else if ( v45 == 2 )
      {
        ++v44[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v44 + 2)) )
      {
        *((_QWORD *)v44 + 1) = MEMORY[0xFFFFF78000000008];
        *v44 = 2;
        memset(v44 + 4, 0, 0x60uLL);
      }
      else
      {
        *v44 = 1;
        memset(v44 + 8, 0, 0x60uLL);
        v44[32] = 1;
      }
      v44[28] = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v16 = v61;
    v47 = LockArray_high;
    CurrentProcessorNumber = LockArray_high;
    v10 = *((_QWORD *)qword_1C020B200 + LockArray_high);
    ++*(_DWORD *)(v10 + 20484);
    v48 = *(_QWORD *)(a1 + 96);
    v73 = *(_QWORD *)(v8 + 18216) + 192 * v47;
    v33 = 0;
    v72 = *(_QWORD *)(v48 + 8 * v47);
    goto LABEL_37;
  }
LABEL_38:
  v34 = 112LL * CurrentProcessorNumber;
  v35 = (char *)ForwardInjectionPerProcessorState + v34 + 80;
  if ( *(_QWORD *)v35 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v35);
    *(_QWORD *)v35 = 0LL;
    *((_QWORD *)v35 + 1) = v35;
  }
  v36 = (char *)ForwardInjectionPerProcessorState + v34 + 96;
  if ( *(_QWORD *)v36 )
  {
    IppFragmentPackets((__int64)Ipv6Global, *(_QWORD **)v36);
    *(_QWORD *)v36 = 0LL;
    *((_QWORD *)v36 + 1) = v36;
  }
  v37 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_BYTE *)v37 )
  {
    v49 = (void *)v37[5];
    if ( v49 )
      IppDereferenceCompartment(v49);
    v50 = (void *)v37[6];
    if ( v50 )
      IppDereferenceInterface(v50);
    if ( v37[7] )
      IppDereferenceSubInterface();
    v51 = v37[8];
    if ( v51 )
    {
      v12 = *(_DWORD *)(v51 + 80) == 0;
      *(_DWORD *)(v51 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v12 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 80), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(v51);
        FsbFree(v51);
      }
    }
    v52 = v37[9];
    if ( v52 )
      IppDereferenceNeighbor(v52);
    memset(v37, 0, 0x50uLL);
  }
  --*(_DWORD *)(v10 + 20484);
  v38 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v38 == 1 )
  {
    v12 = v38[32]-- == 1;
    if ( v12 )
      goto LABEL_45;
  }
  else if ( *v38 == 2 )
  {
    v12 = v38[28]-- == 1;
    if ( v12 )
LABEL_45:
      *v38 = 0;
  }
  if ( !v33 )
    KeLowerIrql(v55);
}
