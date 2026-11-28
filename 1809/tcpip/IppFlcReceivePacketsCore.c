/*
 * XREFs of IppFlcReceivePacketsCore @ 0x1C0075AC0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     IpFlcReceivePackets @ 0x1C0078010 (IpFlcReceivePackets.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0083AE0 (IpFlcReceivePreValidatedPackets.c)
 *     IppInspectInjectReceiveEx @ 0x1C0181C90 (IppInspectInjectReceiveEx.c)
 *     IppBatchDpcRecvWorker @ 0x1C0188F9C (IppBatchDpcRecvWorker.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C018D6E4 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C018D898 (IppInjectIpsPackets.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0076320 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 *     IppDiscardReceivedPackets @ 0x1C007A9C0 (IppDiscardReceivedPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0180FB0 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C018D420 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppFlcReceivePacketsCore(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 *v4; // rbx
  __int64 v7; // r13
  KIRQL v8; // al
  __int64 v9; // rsi
  _QWORD *v10; // r15
  _QWORD *v11; // rdi
  int *v12; // rbx
  int v13; // eax
  int v14; // r14d
  __int64 v15; // rcx
  int v16; // edx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rbx
  _QWORD *v20; // r8
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  char v24; // cl
  __int64 v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rdi
  __int64 v28; // r9
  __int64 *v29; // rax
  __int64 *v30; // rbx
  _QWORD *v31; // rdx
  _DWORD *v32; // rcx
  bool v33; // zf
  int *v34; // rbx
  int v35; // eax
  __int64 v36; // rdi
  char *v37; // rbx
  char *v38; // rbx
  _QWORD *v39; // rbx
  void *v40; // rcx
  void *v41; // rcx
  volatile signed __int32 *v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // rcx
  _DWORD *v45; // rcx
  bool v46; // zf
  _QWORD *i; // rbx
  __int64 v48; // rcx
  KIRQL v49; // [rsp+40h] [rbp-59h]
  char v50; // [rsp+41h] [rbp-58h]
  ULONG CurrentProcessorNumber; // [rsp+44h] [rbp-55h]
  __int64 v52; // [rsp+48h] [rbp-51h] BYREF
  __int64 *v53; // [rsp+50h] [rbp-49h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp-41h] BYREF
  __int64 *v55; // [rsp+60h] [rbp-39h]
  _QWORD *v56; // [rsp+68h] [rbp-31h]
  int v57; // [rsp+70h] [rbp-29h]
  int v58; // [rsp+74h] [rbp-25h]
  __int64 v59; // [rsp+78h] [rbp-21h]
  _QWORD v60[2]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD *v61; // [rsp+90h] [rbp-9h] BYREF
  _QWORD *v62[2]; // [rsp+98h] [rbp-1h] BYREF
  __int64 v63; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 *v64; // [rsp+B0h] [rbp+17h]
  __int64 v65[7]; // [rsp+B8h] [rbp+1Fh] BYREF
  bool v67; // [rsp+110h] [rbp+77h]

  v67 = a3;
  v4 = *(__int64 **)(a1 + 8);
  v55 = v4;
  v59 = *v4;
  v7 = *(_QWORD *)(v59 + 40);
  if ( a3 )
  {
    v8 = a3;
  }
  else
  {
    v8 = KfRaiseIrql(2u);
    v67 = v8 == 2;
  }
  v49 = v8;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v9 = *((_QWORD *)qword_1C0207428 + CurrentProcessorNumber);
  v10 = (_QWORD *)(*(_QWORD *)(v7 + 20320) + 192LL * CurrentProcessorNumber);
  v33 = (v4[50] & 1) == 0;
  v11 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  v56 = v11;
  if ( !v33 || *(_DWORD *)(v9 + 20996) == 3 )
  {
    if ( !v67 )
      KeLowerIrql(v49);
    for ( i = a2; i; i = (_QWORD *)*i )
    {
      v48 = i[1];
      ++*v11;
      ++*v10;
      v11[1] += *(unsigned int *)(v48 + 24);
      v10[1] += *(unsigned int *)(v48 + 24);
      IppDiscardReceivedPackets(v7, 10LL, 0LL, a1);
      *((_DWORD *)i + 35) = -1073741285;
    }
    NetioDereferenceNetBufferListChain(a2, v67);
    return;
  }
  v12 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v13 = *v12;
  if ( *v12 )
  {
    if ( v13 == 1 )
    {
      ++v12[32];
    }
    else if ( v13 == 2 )
    {
      ++v12[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v12 + 2)) )
    {
      *((_QWORD *)v12 + 1) = MEMORY[0xFFFFF78000000008];
      *v12 = 2;
      memset(v12 + 4, 0, 0x60uLL);
    }
    else
    {
      *v12 = 1;
      memset(v12 + 8, 0, 0x60uLL);
      v12[32] = 1;
    }
    v12[28] = 1;
  }
  ++*(_DWORD *)(v9 + 20996);
  do
  {
    v53 = &v52;
    v52 = 0LL;
    v60[1] = v60;
    v14 = 0;
    v60[0] = 0LL;
    v62[1] = v62;
    v64 = &v63;
    v62[0] = 0LL;
    v63 = 0LL;
    v15 = v55[11];
    if ( !v15
      || *(_BYTE *)(v15 + 40)
      || (v50 = 1, !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u)) )
    {
      v50 = 0;
    }
    v16 = 64 - 32 / (1 << (*(_BYTE *)(v9 + 20996) - 1));
    v17 = *(_DWORD *)(v9 + 20992);
    v57 = v16;
    v58 = v17;
    do
    {
      v18 = *(unsigned int *)(v9 + 20992);
      if ( (_DWORD)v18 == v16 )
        break;
      v19 = v9 + 328 * v18;
      *(_DWORD *)(v9 + 20992) = v18 + 1;
      memset((void *)v19, 0, 0x148uLL);
      v20 = a2;
      v61 = a2;
      a2 = (_QWORD *)*a2;
      *v20 = 0LL;
      if ( !a4 && (v20[27] & 0xFFFF00) != 0 )
      {
        v21 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
        if ( *((_DWORD *)v20 + 68) == *(_DWORD *)v21 )
        {
          v22 = *((_DWORD *)v20 + 52);
          ++*(_QWORD *)(v21 + 8);
          ++*(_QWORD *)(v21 + 8LL * (v22 & 0x7F) + 24);
        }
        else
        {
          ++*(_QWORD *)(v21 + 16);
        }
      }
      v23 = v20[1];
      v24 = *(_BYTE *)(v19 + 178) & 0x7F;
      *(_QWORD *)(v19 + 216) = a1;
      *(_QWORD *)(v19 + 8) = v20;
      v25 = v59;
      *(_BYTE *)(v19 + 178) = (a4 << 7) | v24;
      *(_QWORD *)(v19 + 192) = v25;
      v65[0] = v20[18];
      ++*v11;
      ++*v10;
      v11[1] += *(unsigned int *)(v23 + 24);
      v10[1] += *(unsigned int *)(v23 + 24);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(v7 + 80))(v19, v65) >= 0 )
      {
        if ( !v50 || a4 )
        {
LABEL_36:
          if ( !v52
            || !memcmp(
                  *(const void **)(v52 + 240),
                  *(const void **)(v19 + 240),
                  *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL)) )
          {
            v29 = v53;
          }
          else
          {
            IppDispatchReceivePacketHelper(v7, v59, (_DWORD)v55, (unsigned int)&v52, v14, (__int64)v60, (__int64)v62);
            v14 = 0;
            v29 = &v52;
            v52 = 0LL;
          }
          *v29 = v19;
          ++v14;
          v53 = (__int64 *)v19;
          goto LABEL_41;
        }
        IppIndicatePacketsToIpsServiceChain(a1, &v61, 0LL, 0LL);
        v27 = v61;
        if ( v61 )
        {
          if ( v61 == *(_QWORD **)(v19 + 8) && !*v61 )
            goto LABEL_36;
          LOBYTE(v26) = 1;
          *(_QWORD *)(v19 + 8) = 0LL;
          IppCompleteAndFreePacketList(v19, v26);
          LOBYTE(v28) = 1;
          --*(_DWORD *)(v9 + 20992);
          IppFlcReceivePacketsCore(a1, v27, v67, v28);
        }
        else
        {
          LOBYTE(v26) = 1;
          *(_QWORD *)(v19 + 8) = 0LL;
          IppCompleteAndFreePacketList(v19, v26);
          --*(_DWORD *)(v9 + 20992);
        }
      }
      else
      {
        *v64 = v19;
        v64 = (__int64 *)v19;
      }
LABEL_41:
      v11 = v56;
      v16 = v57;
    }
    while ( a2 );
    v30 = v55;
    if ( v52 )
    {
      IppDispatchReceivePacketHelper(v7, v59, (_DWORD)v55, (unsigned int)&v52, v14, (__int64)v60, (__int64)v62);
      v52 = 0LL;
      v53 = &v52;
    }
    if ( v60[0] )
      IppReceiveHeaderBatch(v7, v60);
    if ( v50 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v30[11] + 16), 1u);
    v31 = v62[0];
    if ( v62[0] )
      IppFragmentPackets(v7, v62[0]);
    if ( v63 )
    {
      LOBYTE(v31) = 1;
      IppCompleteAndFreePacketList(v63, v31);
    }
    *(_DWORD *)(v9 + 20992) = v58;
    if ( v67 )
    {
      v11 = v56;
      continue;
    }
    if ( !a2 )
      break;
    IppDequeueForwardInjectedPacketsAtDpc(CurrentProcessorNumber);
    --*(_DWORD *)(v9 + 20996);
    v32 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v32 == 1 )
    {
      v33 = v32[32]-- == 1;
LABEL_58:
      if ( v33 )
        *v32 = 0;
    }
    else if ( *v32 == 2 )
    {
      v33 = v32[28]-- == 1;
      goto LABEL_58;
    }
    KeLowerIrql(v49);
    v49 = KfRaiseIrql(2u);
    v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v35 = *v34;
    if ( *v34 )
    {
      if ( v35 == 1 )
      {
        ++v34[32];
      }
      else if ( v35 == 2 )
      {
        ++v34[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v34 + 2)) )
      {
        *((_QWORD *)v34 + 1) = MEMORY[0xFFFFF78000000008];
        *v34 = 2;
        memset(v34 + 4, 0, 0x60uLL);
      }
      else
      {
        *v34 = 1;
        memset(v34 + 8, 0, 0x60uLL);
        v34[32] = 1;
      }
      v34[28] = 1;
    }
    CurrentProcessorNumber = HIDWORD(KeGetPcr()[1].LockArray);
    v9 = *((_QWORD *)qword_1C0207428 + CurrentProcessorNumber);
    ++*(_DWORD *)(v9 + 20996);
    v10 = (_QWORD *)(*(_QWORD *)(v7 + 20320) + 192LL * CurrentProcessorNumber);
    v11 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
    v56 = v11;
  }
  while ( a2 );
  v36 = 112LL * CurrentProcessorNumber;
  v37 = (char *)ForwardInjectionPerProcessorState + v36 + 80;
  if ( *(_QWORD *)v37 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v37);
    *((_QWORD *)v37 + 1) = v37;
    *(_QWORD *)v37 = 0LL;
  }
  v38 = (char *)ForwardInjectionPerProcessorState + v36 + 96;
  if ( *(_QWORD *)v38 )
  {
    IppFragmentPackets((__int64)Ipv6Global, *(_QWORD **)v38);
    *(_QWORD *)v38 = 0LL;
    *((_QWORD *)v38 + 1) = v38;
  }
  v39 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_BYTE *)v39 )
  {
    v40 = (void *)v39[5];
    if ( v40 )
      IppDereferenceCompartment(v40);
    v41 = (void *)v39[6];
    if ( v41 )
      IppDereferenceInterface(v41);
    v42 = (volatile signed __int32 *)v39[7];
    if ( v42 )
      IppDereferenceSubInterface(v42);
    v43 = v39[8];
    if ( v43 )
    {
      v33 = *(_DWORD *)(v43 + 80) == 0;
      *(_DWORD *)(v43 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v33 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v43 + 80), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(v43);
        FsbFree(v43);
      }
    }
    v44 = v39[9];
    if ( v44 )
      IppDereferenceNeighbor(v44);
    memset(v39, 0, 0x50uLL);
  }
  --*(_DWORD *)(v9 + 20996);
  v45 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v45 == 1 )
  {
    v46 = v45[32]-- == 1;
LABEL_95:
    if ( v46 )
      *v45 = 0;
  }
  else if ( *v45 == 2 )
  {
    v46 = v45[28]-- == 1;
    goto LABEL_95;
  }
  if ( !v67 )
    KeLowerIrql(v49);
}
