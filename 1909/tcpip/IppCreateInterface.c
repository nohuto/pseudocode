/*
 * XREFs of IppCreateInterface @ 0x1C00ADD4C
 * Callers:
 *     IpFlcAddInterface @ 0x1C00AD420 (IpFlcAddInterface.c)
 * Callees:
 *     IppIsRouterDiscoveryEnabled @ 0x1C0099514 (IppIsRouterDiscoveryEnabled.c)
 *     IppSetAoAcWolStateHelper @ 0x1C009A294 (IppSetAoAcWolStateHelper.c)
 *     IppMillisecondsToTicks @ 0x1C009BC70 (IppMillisecondsToTicks.c)
 *     IppInitializeNeighborSet @ 0x1C00ADCE8 (IppInitializeNeighborSet.c)
 *     TtCreateTable @ 0x1C00AE708 (TtCreateTable.c)
 *     TcpipEvaluateNlFilter @ 0x1C00AE824 (TcpipEvaluateNlFilter.c)
 *     IppInitializeIpsServiceChain @ 0x1C00AE894 (IppInitializeIpsServiceChain.c)
 *     IppNeighborReachableTicks @ 0x1C00AEA08 (IppNeighborReachableTicks.c)
 *     IppRandomizeIdentifier @ 0x1C00AEA58 (IppRandomizeIdentifier.c)
 *     ConvertInterfaceLuidToGuid @ 0x1C00AEAFC (ConvertInterfaceLuidToGuid.c)
 *     IppScheduleWolWorkItem @ 0x1C00D2B14 (IppScheduleWolWorkItem.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qqqqq @ 0x1C014E344 (McTemplateK0qqqqq.c)
 *     IppCleanupIpsServiceChain @ 0x1C018E1AC (IppCleanupIpsServiceChain.c)
 *     IppUninitializeIpsServiceChain @ 0x1C018FB44 (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C0191074 (IppUninitializeProxyNeighborSet.c)
 */

char *IppCreateInterface(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // rbp
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r13
  unsigned __int16 v10; // r12
  unsigned __int64 v11; // rsi
  SIZE_T v12; // r15
  char *PoolWithTag; // rax
  char *v14; // rdi
  PDEVICE_OBJECT v15; // r9
  int v16; // eax
  char v17; // r15
  PIO_WORKITEM WorkItem; // rax
  int v19; // eax
  char *v20; // rbx
  __int64 Table; // rax
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rax
  PIO_WORKITEM v29; // rax
  __int64 v30; // rax
  char v31; // al
  char IsRouterDiscoveryEnabled; // al
  char v33; // r11
  char v34; // r8
  char v35; // r9
  char v36; // cl
  char v37; // al
  unsigned __int8 v38; // r8
  char v39; // al
  char v40; // dl
  char v41; // cl
  char v42; // r8
  char v43; // dl
  char v44; // dl
  char v45; // dl
  __int64 v46; // rcx
  unsigned int v47; // ecx
  int v48; // r9d
  int v49; // r11d
  char v50; // dl
  char v51; // cl
  int v52; // ecx
  int v53; // edx
  int v54; // eax
  char v55; // dl
  char v56; // cl
  __int64 v57; // r8
  _DWORD *v58; // rbp
  __int64 v59; // rdx
  int v60; // eax
  int v61; // ecx
  int v62; // eax
  int v63; // eax
  __int64 v64; // r8
  ULONG MaximumProcessorCount; // eax
  __int64 v66; // rcx
  __int64 v67; // r8
  _QWORD *v68; // rdx
  _QWORD *i; // rbx
  _QWORD *v70; // rax
  _QWORD *v71; // rcx
  unsigned int *j; // rbx
  unsigned int **v73; // rax
  unsigned int **v74; // rcx
  __int64 v75; // r8
  void *v77; // rbx
  void *v78; // rbx
  void *v79; // rbx
  void *v80; // rbx
  void *v81; // rbx
  void *v82; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v84; // [rsp+B0h] [rbp+8h]
  __int64 v88; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v88 = va_arg(va1, _QWORD);
  v5 = v88;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a3;
  v8 = IppMillisecondsToTicks(*(_DWORD *)(v88 + 36));
  v9 = *((_QWORD *)a1 + 5);
  v10 = v8;
  v84 = v8;
  LOBYTE(v88) = 0;
  v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v12 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 1024;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x66695049u);
  v14 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v12);
    *((_QWORD *)v14 + 112) = v14 + 1024;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      goto LABEL_111;
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  if ( !v14 )
  {
LABEL_111:
    v17 = -102;
    goto LABEL_112;
  }
  v15 = IppDeviceObject;
  *((_DWORD *)v14 + 24) = 1718186057;
  v16 = NetioInitializeWorkQueue(v14 + 240, IppInterfaceDelayedWorker, 0LL, v15);
  v17 = v16;
  if ( v16 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  else
  {
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    *((_QWORD *)v14 + 17) = WorkItem;
    if ( WorkItem )
    {
      *((_QWORD *)v14 + 46) = v14 + 360;
      *((_QWORD *)v14 + 45) = v14 + 360;
      v19 = IppInitializeNeighborSet((__int64)(v14 + 304), (__int64)(a1 + 144), *(_DWORD *)(v9 + 17572), v11, v10);
      v17 = v19;
      if ( v19 >= 0 )
      {
        *((_QWORD *)v14 + 73) = v14 + 576;
        v20 = v14 + 648;
        *((_QWORD *)v14 + 72) = v14 + 576;
        *((_DWORD *)v14 + 148) = 0;
        *((_QWORD *)v14 + 76) = v14 + 600;
        v17 = 0;
        *((_QWORD *)v14 + 75) = v14 + 600;
        *((_DWORD *)v14 + 154) = 0;
        *((_QWORD *)v14 + 79) = v14 + 624;
        *((_QWORD *)v14 + 78) = v14 + 624;
        *((_DWORD *)v14 + 160) = 0;
        *((_QWORD *)v14 + 82) = v14 + 648;
        *((_QWORD *)v14 + 81) = v14 + 648;
        *((_DWORD *)v14 + 166) = 0;
        *((_QWORD *)v14 + 85) = v14 + 672;
        *((_QWORD *)v14 + 84) = v14 + 672;
        *((_DWORD *)v14 + 172) = 0;
        Table = TtCreateTable((unsigned int)v11, (unsigned __int16)v84, 0LL);
        *((_QWORD *)v14 + 88) = Table;
        if ( Table )
        {
          v22 = TtCreateTable((unsigned int)v11, 2LL, 0LL);
          *((_QWORD *)v14 + 89) = v22;
          if ( v22 )
          {
            LOBYTE(v23) = 1;
            v24 = TtCreateTable((unsigned int)v11, 2LL, v23);
            *((_QWORD *)v14 + 90) = v24;
            if ( v24 )
            {
              LOBYTE(v25) = 1;
              v26 = TtCreateTable((unsigned int)v11, 32LL, v25);
              *((_QWORD *)v14 + 91) = v26;
              if ( v26 )
              {
                LOBYTE(v27) = 1;
                v28 = TtCreateTable((unsigned int)v11, 32LL, v27);
                *((_QWORD *)v14 + 92) = v28;
                if ( v28 )
                {
                  v29 = IoAllocateWorkItem(IppDeviceObject);
                  *((_QWORD *)v14 + 93) = v29;
                  if ( v29 )
                  {
                    KeInitializeSpinLock((PKSPIN_LOCK)v14 + 48);
                    *((_DWORD *)v14 + 98) = 0;
                    KeInitializeSpinLock((PKSPIN_LOCK)v14 + 36);
                    *((_DWORD *)v14 + 74) = 0;
                    KeInitializeMutex((PRKMUTEX)(v14 + 184), 0);
                    *(_QWORD *)v14 = a1;
                    _InterlockedIncrement((volatile signed __int32 *)a1 + 8);
                    *((_QWORD *)v14 + 2) = *(_QWORD *)a2;
                    *((_DWORD *)v14 + 2) = *(_DWORD *)(a2 + 8);
                    *((_QWORD *)v14 + 13) = a4;
                    *((_QWORD *)v14 + 14) = a5;
                    *((_QWORD *)v14 + 5) = a3;
                    *((_WORD *)v14 + 61) = (*(unsigned __int8 *)(a3 + 8) + 7) & 0xFFF8;
                    ConvertInterfaceLuidToGuid((const NET_LUID *)v14 + 2, (GUID *)(v14 + 52));
                    v30 = *((_QWORD *)v14 + 5);
                    *((_DWORD *)v14 + 36) = 2;
                    *((_QWORD *)v14 + 66) = *(_QWORD *)(v30 + 72);
                    if ( *(_BYTE *)(v9 + 17616) )
                      IppRandomizeIdentifier(v14);
                    *((_DWORD *)v14 + 134) = *(_DWORD *)(v5 + 48);
                    *((_DWORD *)v14 + 135) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
                    *((_DWORD *)v14 + 104) = *(_DWORD *)(v5 + 20);
                    v31 = v14[401] ^ (v14[401] ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
                    v14[401] = v31;
                    v14[401] = v31 ^ (v31 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
                    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled((__int64)v14);
                    v35 = v34 ^ (v34 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
                    v14[401] = v35;
                    if ( (v35 & 8) == 0 || (v36 = v33, !*(_BYTE *)v5) )
                      v36 = 0;
                    v37 = v36 | v14[400] & 0xFD;
                    v14[400] = v37;
                    v38 = v37 ^ (v37 ^ (8 * *(_BYTE *)(v5 + 12))) & 8;
                    v14[400] = v38;
                    if ( ((unsigned __int8)~(v38 >> 1) & ((v35 & 8) != 0)) == 0 )
                    {
                      v39 = v35 ^ (v35 ^ *(_BYTE *)(v5 + 10)) & 1;
                      v14[401] = v39;
                      v35 = v39 ^ v33 & (v39 ^ (2 * *(_BYTE *)(v5 + 11)));
                      v14[401] = v35;
                    }
                    v40 = v38 ^ (v38 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10;
                    v14[400] = v40;
                    v14[404] ^= (v14[404] ^ (32 * *(_BYTE *)(v5 + 229))) & 0x20;
                    v41 = v14[404] ^ (v14[404] ^ (*(_BYTE *)(v5 + 230) << 6)) & 0x40;
                    v14[404] = v41;
                    v14[404] = v41 & 0x7F | (*(_BYTE *)(v5 + 231) << 7);
                    v14[405] ^= (v14[405] ^ *(_BYTE *)(v5 + 232)) & 1;
                    v14[402] ^= (v14[402] ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
                    v42 = v14[402] & 0xFC;
                    v43 = (v40 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20 ^ v40;
                    v14[400] = v43;
                    v44 = (v43 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40 ^ v43;
                    v14[400] = v44;
                    v14[400] = v44 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
                    v45 = v35 & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
                    v14[401] = v45;
                    v14[402] = v42 | (2 * (*(_DWORD *)(v5 + 24) & 1)) | (*(int *)(v5 + 24) >> 1) & 1;
                    *((_DWORD *)v14 + 102) = *(_DWORD *)(v5 + 28);
                    v14[401] = v45 ^ (v45 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
                    v46 = *(unsigned int *)(v5 + 32);
                    *((_DWORD *)v14 + 110) = v46;
                    *((_DWORD *)v14 + 111) = IppNeighborReachableTicks(v46);
                    v47 = *(_DWORD *)(v5 + 40);
                    if ( v47 == -1 )
                      *((_DWORD *)v14 + 113) = -1;
                    else
                      *((_DWORD *)v14 + 113) = IppMillisecondsToTicks(v47);
                    *((_DWORD *)v14 + 94) = *(_DWORD *)(v5 + 120);
                    *((_DWORD *)v14 + 95) = *(_DWORD *)(v5 + 120);
                    *((_DWORD *)v14 + 112) = v84;
                    *((_DWORD *)v14 + 123) = *(_DWORD *)(v5 + 44);
                    *((_DWORD *)v14 + 125) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
                    v14[403] ^= (v14[403] ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
                    v50 = v14[403] ^ v49 & (v14[403] ^ (2 * *(_BYTE *)(v5 + 160)));
                    v14[403] = v50;
                    v14[456] = *(_BYTE *)(v5 + 132);
                    v14[457] = *(_BYTE *)(v5 + 128);
                    v51 = v50 ^ (v50 ^ *(_BYTE *)(v5 + 152)) & 1;
                    v14[403] = v51;
                    v14[403] = v51 & 0xEF | (16 * (*(_BYTE *)(v5 + 165) & 1 | 6));
                    v14[422] = *(_BYTE *)(v5 + 221);
                    v14[404] ^= (v14[404] ^ (16 * *(_BYTE *)(v5 + 228))) & 0x10;
                    v52 = *(_DWORD *)(v5 + 156);
                    *((_WORD *)v14 + 229) = 8256;
                    v53 = 2 * v52;
                    if ( (unsigned int)(2 * v52) >> 1 != v52 )
                      v53 = v48;
                    *((_DWORD *)v14 + 193) = v53;
                    *((_QWORD *)v14 + 59) = v14 + 464;
                    *((_QWORD *)v14 + 58) = v14 + 464;
                    *((_DWORD *)v14 + 188) = 3;
                    v54 = *((_DWORD *)v14 + 188);
                    *((_DWORD *)v14 + 126) = v11;
                    *((_DWORD *)v14 + 127) = 0;
                    if ( *(int *)(v9 + 17596) < 3 )
                      v54 = *(_DWORD *)(v9 + 17596);
                    *((_DWORD *)v14 + 188) = v54;
                    *(_QWORD *)(v14 + 756) = 0LL;
                    *((_DWORD *)v14 + 192) = v49;
                    v55 = v14[420] & 0xF7 | (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0);
                    v14[420] = v55;
                    v56 = *(_BYTE *)(v5 + 163) != 0 ? v49 : 0;
                    *((_DWORD *)v14 + 103) = -1;
                    v14[420] = v55 & 0xFD | v56;
                    LODWORD(v57) = v49;
                    *((_DWORD *)v14 + 252) = *(_DWORD *)(v5 + 224);
                    v58 = (_DWORD *)(v5 + 64);
                    *((_QWORD *)v14 + 114) = v14 + 904;
                    *((_QWORD *)v14 + 113) = v14 + 904;
                    do
                    {
                      v59 = (unsigned int)(v57 - 2);
                      v60 = v57;
                      v57 = (unsigned int)(v57 + 1);
                      v61 = (v60 << 28) | *(_DWORD *)&v14[4 * v59 + 776] & 0xFFFFFFF;
                      *(_DWORD *)&v14[4 * v59 + 776] = v61;
                      v62 = *v58++ ^ v61;
                      *(_DWORD *)&v14[4 * v59 + 776] = v61 ^ v62 & 0xFFFFFFF;
                    }
                    while ( (int)v57 < 14 );
                    if ( *(_DWORD *)(a3 + 20) != 24 )
                      *((_DWORD *)v14 + 251) = *(_DWORD *)(a3 + 4);
                    v63 = IppInitializeIpsServiceChain(v14, a3 + 308, v57, 0xFFFFFFFLL);
                    v17 = v63;
                    if ( v63 >= 0 )
                    {
                      v14[404] ^= (v14[404] ^ (2 * TcpipEvaluateNlFilter(*a1))) & 2;
                      if ( (*(_DWORD *)(a3 + 36) & 0x1000) != 0 )
                        IppSetAoAcWolStateHelper((__int64)v14, (__int64 *)va, v64);
                      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 17752), &LockHandle);
                      while ( *(_DWORD *)(v9 + 17760) )
                        ;
                      if ( (int)NetioAllocateOpaquePerProcessorContext(
                                  *((_QWORD *)v14 + 112),
                                  64LL,
                                  1718177865LL,
                                  (unsigned int)dword_1C020AD70,
                                  0LL,
                                  0LL,
                                  0LL) >= 0 )
                      {
                        MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
                        if ( MaximumProcessorCount > 1 )
                        {
                          v66 = 1LL;
                          v67 = MaximumProcessorCount - 1;
                          do
                          {
                            v68 = (_QWORD *)*((_QWORD *)v14 + 112);
                            if ( !v68[v66] )
                              v68[v66] = *v68;
                            ++v66;
                            --v67;
                          }
                          while ( v67 );
                        }
                        for ( i = *(_QWORD **)(v9 + 17768);
                              i != (_QWORD *)(v9 + 17768) && memcmp(i - 17, v14 + 16, 8uLL) <= 0;
                              i = (_QWORD *)*i )
                        {
                          ;
                        }
                        ++*(_DWORD *)(v9 + 17784);
                        v70 = v14 + 152;
                        v71 = (_QWORD *)i[1];
                        if ( (_QWORD *)*v71 != i )
                          goto LABEL_110;
                        *((_QWORD *)v14 + 20) = v71;
                        *v70 = i;
                        *v71 = v70;
                        i[1] = v70;
                        KeReleaseInStackQueuedSpinLock(&LockHandle);
                        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 18, &LockHandle);
                        while ( a1[38] )
                          ;
                        for ( j = (unsigned int *)*((_QWORD *)a1 + 20);
                              j != a1 + 40 && memcmp(j - 38, v14 + 16, 8uLL) <= 0;
                              j = *(unsigned int **)j )
                        {
                          ;
                        }
                        ++a1[44];
                        v73 = (unsigned int **)(v14 + 168);
                        v74 = (unsigned int **)*((_QWORD *)j + 1);
                        if ( *v74 != j )
LABEL_110:
                          __fastfail(3u);
                        *((_QWORD *)v14 + 22) = v74;
                        *v73 = j;
                        *v74 = (unsigned int *)v73;
                        *((_QWORD *)j + 1) = v73;
                        KeReleaseInStackQueuedSpinLock(&LockHandle);
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x40) != 0 )
                          McTemplateK0qqqqq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&IP_INTERFACE_CREATION,
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                            *(_DWORD *)(a2 + 8),
                            *a1,
                            *(_WORD *)(v9 + 28),
                            *(_DWORD *)(*((_QWORD *)v14 + 5) + 28LL),
                            v17);
                        LOBYTE(v75) = v88;
                        if ( (_BYTE)v88 )
                          IppScheduleWolWorkItem(v14, 0LL, v75);
                        return v14;
                      }
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                      KeReleaseInStackQueuedSpinLock(&LockHandle);
                      IppCleanupIpsServiceChain(v14);
                      IppUninitializeIpsServiceChain(v14);
                    }
                    IoFreeWorkItem(*((PIO_WORKITEM *)v14 + 93));
                  }
                  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                  {
                    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                  }
                  v77 = (void *)*((_QWORD *)v14 + 92);
                  RtlCleanupTimerWheel(v77);
                  ExFreePoolWithTag(v77, 0);
                }
                else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                {
                  McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                }
                v78 = (void *)*((_QWORD *)v14 + 91);
                RtlCleanupTimerWheel(v78);
                ExFreePoolWithTag(v78, 0);
              }
              else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
              {
                McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
              }
              v79 = (void *)*((_QWORD *)v14 + 90);
              RtlCleanupTimerWheel(v79);
              ExFreePoolWithTag(v79, 0);
            }
            else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
            {
              McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
            }
            v80 = (void *)*((_QWORD *)v14 + 89);
            RtlCleanupTimerWheel(v80);
            ExFreePoolWithTag(v80, 0);
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
          {
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
          }
          v81 = (void *)*((_QWORD *)v14 + 88);
          RtlCleanupTimerWheel(v81);
          ExFreePoolWithTag(v81, 0);
          v20 = v14 + 648;
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        {
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        }
        if ( !*((_QWORD *)v14 + 85) )
          ExFreePoolWithTag(*((PVOID *)v14 + 84), 0);
        if ( !*((_QWORD *)v20 + 1) )
          ExFreePoolWithTag(*(PVOID *)v20, 0);
        if ( !*((_QWORD *)v14 + 79) )
          ExFreePoolWithTag(*((PVOID *)v14 + 78), 0);
        if ( !*((_QWORD *)v14 + 76) )
          ExFreePoolWithTag(*((PVOID *)v14 + 75), 0);
        v82 = (void *)*((_QWORD *)v14 + 41);
        RtlCleanupTimerWheel(v82);
        ExFreePoolWithTag(v82, 0);
        *((_QWORD *)v14 + 41) = 0LL;
        IppUninitializeProxyNeighborSet(v14 + 576);
        v7 = a3;
      }
      IoFreeWorkItem(*((PIO_WORKITEM *)v14 + 17));
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    NetioShutdownWorkQueue(v14 + 240);
  }
  ExFreePoolWithTag(v14, 0);
LABEL_112:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x40) != 0 )
    McTemplateK0qqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *a1,
      *(_WORD *)(v9 + 28),
      *(_DWORD *)(v7 + 28),
      v17);
  return 0LL;
}
