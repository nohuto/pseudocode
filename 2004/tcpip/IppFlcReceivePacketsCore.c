/*
 * XREFs of IppFlcReceivePacketsCore @ 0x1C0037310
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023630 (IpFlcReceivePreValidatedPackets.c)
 *     IpFlcReceivePackets @ 0x1C0034970 (IpFlcReceivePackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0037310 (IppFlcReceivePacketsCore.c)
 *     IppInspectInjectReceiveEx @ 0x1C015F720 (IppInspectInjectReceiveEx.c)
 *     IppBatchDpcRecvWorker @ 0x1C016AFCC (IppBatchDpcRecvWorker.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01704AC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C01708CC (IppInjectIpsPackets.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppFragmentPackets @ 0x1C0036E50 (IppFragmentPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0037310 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00377C0 (IppDispatchReceivePacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C0037EA0 (IppReceiveHeaderBatch.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C005865C (IppDereferenceSubInterface.c)
 *     IppDiscardReceivedPackets @ 0x1C0077194 (IppDiscardReceivedPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0081138 (IppCompleteAndFreePacketList.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C015E820 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C01701B4 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppFlcReceivePacketsCore(__int64 a1, _QWORD *a2, bool a3, char a4)
{
  __int64 *v4; // r12
  bool v5; // r15
  _QWORD *v6; // r14
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  _QWORD *v11; // r13
  bool v12; // zf
  int *v13; // rbx
  int v14; // eax
  int v15; // r15d
  __int64 v16; // rcx
  int v17; // eax
  int v18; // r8d
  int v19; // r12d
  __int64 v20; // rcx
  __int64 v21; // rbx
  _QWORD *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rdx
  char v25; // cl
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 *v28; // rax
  _QWORD *v29; // rdx
  __int64 v30; // rbx
  char *v31; // rdi
  char *v32; // rbx
  _QWORD *v33; // rbx
  _DWORD *v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  _QWORD *v37; // rdi
  __int64 v38; // r9
  _DWORD *v39; // rcx
  int *v40; // rbx
  int v41; // eax
  ULONG LockArray_high; // eax
  void *v43; // rcx
  void *v44; // rcx
  void *v45; // rcx
  __int64 v46; // rdi
  _DWORD *v47; // rcx
  unsigned int v48; // edx
  __int64 v49; // rax
  _DWORD *v50; // rcx
  void *v51; // rcx
  __int64 v52; // rcx
  _QWORD *v53; // rbx
  __int64 v54; // r14
  __int64 v55; // rcx
  int v56; // [rsp+20h] [rbp-99h]
  KIRQL v57; // [rsp+40h] [rbp-79h]
  char v58; // [rsp+41h] [rbp-78h]
  __int64 v59; // [rsp+48h] [rbp-71h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp-69h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+54h] [rbp-65h]
  __int64 v62; // [rsp+58h] [rbp-61h] BYREF
  __int64 *v63; // [rsp+60h] [rbp-59h]
  int v64; // [rsp+68h] [rbp-51h]
  __int64 v65; // [rsp+70h] [rbp-49h]
  __int64 *v66; // [rsp+78h] [rbp-41h]
  __int64 v67; // [rsp+80h] [rbp-39h]
  _QWORD v68[2]; // [rsp+88h] [rbp-31h] BYREF
  __int64 v69; // [rsp+98h] [rbp-21h] BYREF
  _QWORD *v70; // [rsp+A0h] [rbp-19h] BYREF
  _QWORD *v71[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v72; // [rsp+B8h] [rbp-1h] BYREF
  __int64 *v73; // [rsp+C0h] [rbp+7h]
  bool v76; // [rsp+130h] [rbp+77h]

  v76 = a3;
  v4 = *(__int64 **)(a1 + 8);
  v69 = 0LL;
  v5 = a3;
  ProcNumber = 0;
  v6 = a2;
  v57 = 0;
  v8 = *v4;
  v66 = v4;
  v65 = v8;
  v9 = *(_QWORD *)(v8 + 40);
  v59 = v9;
  if ( !a3 )
  {
    v57 = KfRaiseIrql(2u);
    v5 = v57 == 2;
    v76 = v57 == 2;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = *((_QWORD *)qword_1C0209B60 + CurrentProcessorNumber);
  v11 = (_QWORD *)(*(_QWORD *)(v9 + 18216) + 192LL * CurrentProcessorNumber);
  v12 = (v4[51] & 1) == 0;
  v67 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  if ( !v12 || *(_DWORD *)(v10 + 20484) == 3 )
  {
    if ( !v5 )
      KeLowerIrql(v57);
    v53 = v6;
    if ( v6 )
    {
      v54 = v67;
      do
      {
        v55 = v53[1];
        ++*(_QWORD *)(v54 + 48);
        ++*v11;
        *(_QWORD *)(v54 + 56) += *(unsigned int *)(v55 + 24);
        v11[1] += *(unsigned int *)(v55 + 24);
        IppDiscardReceivedPackets(v9, 10, 0, a1, v56);
        *((_DWORD *)v53 + 35) = -1073741285;
        v53 = (_QWORD *)*v53;
      }
      while ( v53 );
      v6 = a2;
      v5 = v76;
    }
    NetioDereferenceNetBufferListChain(v6, v5);
    return;
  }
  v13 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v14 = *v13;
  if ( *v13 )
  {
    if ( v14 == 1 )
    {
      ++v13[32];
    }
    else if ( v14 == 2 )
    {
      ++v13[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v13 + 2)) )
    {
      *((_QWORD *)v13 + 1) = MEMORY[0xFFFFF78000000008];
      *v13 = 2;
      memset(v13 + 4, 0, 0x60uLL);
    }
    else
    {
      *v13 = 1;
      memset(v13 + 8, 0, 0x60uLL);
      v13[32] = 1;
    }
    v13[28] = 1;
  }
  ++*(_DWORD *)(v10 + 20484);
  while ( 2 )
  {
    v63 = &v62;
    v15 = 0;
    v62 = 0LL;
    v68[1] = v68;
    v71[1] = v71;
    v73 = &v72;
    v68[0] = 0LL;
    v71[0] = 0LL;
    v72 = 0LL;
    v16 = v4[12];
    if ( !v16
      || *(_BYTE *)(v16 + 40)
      || (v58 = 1, !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v16 + 16), 1u)) )
    {
      v58 = 0;
    }
    v17 = 32;
    v18 = 1 << (*(_BYTE *)(v10 + 20484) - 1);
    if ( v18 != 1 )
      v17 = 32 / v18;
    v19 = 64 - v17;
    v64 = *(_DWORD *)(v10 + 20480);
    do
    {
      v20 = *(unsigned int *)(v10 + 20480);
      if ( (_DWORD)v20 == v19 )
        break;
      v21 = v10 + 320 * v20;
      *(_DWORD *)(v10 + 20480) = v20 + 1;
      memset((void *)v21, 0, 0x140uLL);
      v22 = v6;
      v70 = v6;
      v6 = (_QWORD *)*v6;
      *v22 = 0LL;
      if ( !a4 && (v22[27] & 0xFFFF00) != 0 )
      {
        v23 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
        if ( *((_DWORD *)v22 + 68) == *(_DWORD *)v23 )
        {
          v35 = *((_DWORD *)v22 + 52);
          ++*(_QWORD *)(v23 + 8);
          ++*(_QWORD *)(v23 + 8LL * (v35 & 0x7F) + 24);
        }
        else
        {
          ++*(_QWORD *)(v23 + 16);
        }
      }
      v24 = v22[1];
      v25 = *(_BYTE *)(v21 + 178) & 0x7F;
      *(_QWORD *)(v21 + 216) = a1;
      *(_QWORD *)(v21 + 8) = v22;
      v26 = v65;
      *(_BYTE *)(v21 + 178) = (a4 << 7) | v25;
      v27 = v67;
      *(_QWORD *)(v21 + 192) = v26;
      v69 = v22[18];
      ++*(_QWORD *)(v27 + 48);
      ++*v11;
      *(_QWORD *)(v27 + 56) += *(unsigned int *)(v24 + 24);
      v11[1] += *(unsigned int *)(v24 + 24);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(v59 + 80))(v21, &v69) < 0 )
      {
        v9 = v59;
        *v73 = v21;
        v73 = (__int64 *)v21;
      }
      else
      {
        if ( !v58 || a4 )
          goto LABEL_23;
        IppIndicatePacketsToIpsServiceChain(a1, (unsigned int)&v70, (_DWORD)v22, 0, 0);
        v37 = v70;
        if ( v70 )
        {
          if ( !*v70 )
          {
            *(_QWORD *)(v21 + 8) = v70;
LABEL_23:
            v9 = v59;
            if ( !v62
              || !memcmp(
                    *(const void **)(v62 + 240),
                    *(const void **)(v21 + 240),
                    *(unsigned __int16 *)(*(_QWORD *)(v59 + 16) + 6LL)) )
            {
              v28 = v63;
            }
            else
            {
              IppDispatchReceivePacketHelper(v59, v65, (_DWORD)v66, (unsigned int)&v62, v15, (__int64)v68, (__int64)v71);
              v15 = 0;
              v28 = &v62;
              v62 = 0LL;
            }
            *v28 = v21;
            ++v15;
            v63 = (__int64 *)v21;
            continue;
          }
          LOBYTE(v36) = 1;
          *(_QWORD *)(v21 + 8) = 0LL;
          IppCompleteAndFreePacketList(v21, v36);
          LOBYTE(v38) = 1;
          --*(_DWORD *)(v10 + 20480);
          IppFlcReceivePacketsCore(a1, v37, v76, v38);
          v9 = v59;
        }
        else
        {
          LOBYTE(v36) = 1;
          *(_QWORD *)(v21 + 8) = 0LL;
          IppCompleteAndFreePacketList(v21, v36);
          --*(_DWORD *)(v10 + 20480);
          v9 = v59;
        }
      }
    }
    while ( v6 );
    v4 = v66;
    if ( v62 )
    {
      IppDispatchReceivePacketHelper(v9, v65, (_DWORD)v66, (unsigned int)&v62, v15, (__int64)v68, (__int64)v71);
      v62 = 0LL;
      v63 = &v62;
    }
    if ( v68[0] )
      IppReceiveHeaderBatch(v9, v68);
    if ( v58 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4[12] + 16), 1u);
    v29 = v71[0];
    if ( v71[0] )
      IppFragmentPackets(v9, v71[0]);
    if ( v72 )
    {
      LOBYTE(v29) = 1;
      IppCompleteAndFreePacketList(v72, v29);
    }
    *(_DWORD *)(v10 + 20480) = v64;
    if ( v76 )
    {
LABEL_38:
      if ( !v6 )
        goto LABEL_39;
      continue;
    }
    break;
  }
  if ( v6 )
  {
    IppDequeueForwardInjectedPacketsAtDpc(CurrentProcessorNumber);
    --*(_DWORD *)(v10 + 20484);
    v39 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v39 == 1 )
    {
      v12 = v39[32]-- == 1;
      if ( !v12 )
        goto LABEL_73;
    }
    else
    {
      if ( *v39 != 2 )
        goto LABEL_73;
      v12 = v39[28]-- == 1;
      if ( !v12 )
        goto LABEL_73;
    }
    *v39 = 0;
LABEL_73:
    KeLowerIrql(v57);
    v57 = KfRaiseIrql(2u);
    v40 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v41 = *v40;
    if ( *v40 )
    {
      if ( v41 == 1 )
      {
        ++v40[32];
      }
      else if ( v41 == 2 )
      {
        ++v40[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v40 + 2)) )
      {
        *((_QWORD *)v40 + 1) = MEMORY[0xFFFFF78000000008];
        *v40 = 2;
        memset(v40 + 4, 0, 0x60uLL);
      }
      else
      {
        *v40 = 1;
        memset(v40 + 8, 0, 0x60uLL);
        v40[32] = 1;
      }
      v9 = v59;
      v40[28] = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    CurrentProcessorNumber = LockArray_high;
    v10 = *((_QWORD *)qword_1C0209B60 + LockArray_high);
    ++*(_DWORD *)(v10 + 20484);
    v11 = (_QWORD *)(*(_QWORD *)(v9 + 18216) + 192LL * LockArray_high);
    v67 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * LockArray_high);
    goto LABEL_38;
  }
LABEL_39:
  v30 = 112LL * CurrentProcessorNumber;
  v31 = (char *)ForwardInjectionPerProcessorState + v30 + 80;
  if ( *(_QWORD *)v31 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v31);
    *((_QWORD *)v31 + 1) = v31;
    *(_QWORD *)v31 = 0LL;
  }
  v32 = (char *)ForwardInjectionPerProcessorState + v30 + 96;
  if ( *(_QWORD *)v32 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(_QWORD **)v32);
    *(_QWORD *)v32 = 0LL;
    *((_QWORD *)v32 + 1) = v32;
  }
  v33 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_BYTE *)v33 )
  {
    v43 = (void *)v33[5];
    if ( v43 )
      IppDereferenceCompartment(v43);
    v44 = (void *)v33[6];
    if ( v44 )
      IppDereferenceInterface(v44);
    v45 = (void *)v33[7];
    if ( v45 )
      IppDereferenceSubInterface(v45);
    v46 = v33[8];
    if ( v46 )
    {
      v12 = *(_DWORD *)(v46 + 80) == 0;
      *(_DWORD *)(v46 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v12 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v46 + 80), 0xFFFFFFFF) == 1 )
      {
        v47 = *(_DWORD **)(v46 + 160);
        if ( v47 )
        {
          v48 = *(_DWORD *)(v46 + 152);
          if ( v48 )
          {
            v49 = *(_QWORD *)(v46 + 160);
            if ( !*(_BYTE *)(v46 + 72) && !v47[29] && v48 > v47[30] )
            {
              --v47[33];
              v49 = *(_QWORD *)(v46 + 160);
            }
            --*(_DWORD *)(v49 + 124);
            v47 = *(_DWORD **)(v46 + 160);
          }
          IppDereferenceRoute(v47);
          *(_QWORD *)(v46 + 160) = 0LL;
        }
        v50 = *(_DWORD **)(v46 + 168);
        if ( v50 )
        {
          if ( *v50 == 1634496585 )
          {
            IppDereferenceLocalAddress(v50);
          }
          else if ( *v50 == 1701736521 )
          {
            IppDereferenceNeighbor(v50);
          }
          *(_QWORD *)(v46 + 168) = 0LL;
        }
        if ( *(_QWORD *)v46 )
          IppDereferenceLocalAddress(*(_QWORD *)v46);
        v51 = *(void **)(v46 + 176);
        if ( v51 )
          ExFreePoolWithTag(v51, 0x676E7049u);
        FsbFree(v46);
      }
    }
    v52 = v33[9];
    if ( v52 )
      IppDereferenceNeighbor(v52);
    memset(v33, 0, 0x50uLL);
  }
  --*(_DWORD *)(v10 + 20484);
  v34 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v34 == 1 )
  {
    v12 = v34[32]-- == 1;
    if ( v12 )
      goto LABEL_46;
  }
  else if ( *v34 == 2 )
  {
    v12 = v34[28]-- == 1;
    if ( v12 )
LABEL_46:
      *v34 = 0;
  }
  if ( !v76 )
    KeLowerIrql(v57);
}
