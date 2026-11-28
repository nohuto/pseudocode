/*
 * XREFs of IppCreateInterface @ 0x1C0148244
 * Callers:
 *     IpFlcAddInterface @ 0x1C0145AA0 (IpFlcAddInterface.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0031AB0 (IppMillisecondsToTicks.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C007ED58 (IppIsRouterDiscoveryEnabled.c)
 *     IppSetAoAcWolStateHelper @ 0x1C007F334 (IppSetAoAcWolStateHelper.c)
 *     IppNeighborReachableTicks @ 0x1C0093C18 (IppNeighborReachableTicks.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     TcpipEvaluateNlFilter @ 0x1C00E8A34 (TcpipEvaluateNlFilter.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     McTemplateK0qqqqq @ 0x1C01126E4 (McTemplateK0qqqqq.c)
 *     IppAllocateInterface @ 0x1C0147AF8 (IppAllocateInterface.c)
 *     IppRandomizeIdentifier @ 0x1C014A4C0 (IppRandomizeIdentifier.c)
 *     IppScheduleWolWorkItem @ 0x1C014A6F4 (IppScheduleWolWorkItem.c)
 *     TtCreateTable @ 0x1C014C168 (TtCreateTable.c)
 *     IppInitializeNeighborSet @ 0x1C0158160 (IppInitializeNeighborSet.c)
 *     IppCleanupIpsServiceChain @ 0x1C0164B80 (IppCleanupIpsServiceChain.c)
 *     IppInitializeIpsServiceChain @ 0x1C0165380 (IppInitializeIpsServiceChain.c)
 *     IppUninitializeIpsServiceChain @ 0x1C01661AC (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C0166F84 (IppUninitializeProxyNeighborSet.c)
 *     ConvertInterfaceLuidToGuid @ 0x1C01A03E0 (ConvertInterfaceLuidToGuid.c)
 */

_QWORD *IppCreateInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // rbp
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r13
  __int16 v10; // r12
  unsigned __int64 v11; // rsi
  _QWORD *Interface; // rax
  _QWORD *v13; // rdi
  char v14; // r15
  PDEVICE_OBJECT v15; // r9
  int v16; // eax
  PIO_WORKITEM WorkItem; // rax
  int v18; // eax
  PVOID *v19; // rbx
  __int64 Table; // rax
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  PIO_WORKITEM v28; // rax
  __int64 v29; // r8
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
  int v46; // ecx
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
  __int64 v65; // r8
  void *v66; // rbx
  void *v67; // rbx
  void *v68; // rbx
  void *v69; // rbx
  void *v70; // rbx
  void *v71; // rbx
  ULONG MaximumProcessorCount; // eax
  __int64 v74; // rcx
  __int64 v75; // r8
  _QWORD *v76; // rdx
  _QWORD *i; // rbx
  _QWORD *v78; // rax
  _QWORD *v79; // rdx
  _QWORD *j; // rbx
  _QWORD *v81; // rax
  _QWORD *v82; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v84; // [rsp+B0h] [rbp+8h]
  __int64 v88; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v88 = va_arg(va1, _QWORD);
  v5 = v88;
  v7 = a3;
  v8 = IppMillisecondsToTicks(*(_DWORD *)(v88 + 36));
  v9 = *(_QWORD *)(a1 + 40);
  v10 = v8;
  v84 = v8;
  LOBYTE(v88) = 0;
  v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  Interface = IppAllocateInterface();
  v13 = Interface;
  if ( !Interface )
  {
    v14 = -102;
LABEL_61:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      McTemplateK0qqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_INTERFACE_CREATION,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a2 + 8),
        *(_DWORD *)a1,
        *(_WORD *)(v9 + 28),
        *(_DWORD *)(v7 + 28),
        v14);
    return 0LL;
  }
  v15 = IppDeviceObject;
  *((_DWORD *)Interface + 24) = 1718186057;
  v16 = NetioInitializeWorkQueue(Interface + 30, IppInterfaceDelayedWorker, 0LL, v15);
  v14 = v16;
  if ( v16 < 0 )
  {
LABEL_60:
    ExFreePoolWithTag(v13, 0);
    goto LABEL_61;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v13[17] = WorkItem;
  if ( !WorkItem )
  {
LABEL_59:
    NetioShutdownWorkQueue(v13 + 30);
    goto LABEL_60;
  }
  v13[46] = v13 + 45;
  v13[45] = v13 + 45;
  v18 = IppInitializeNeighborSet((int)v13 + 304, (int)a1 + 576, *(_DWORD *)(v9 + 17580), v11, v10);
  v14 = v18;
  if ( v18 < 0 )
  {
LABEL_58:
    IoFreeWorkItem((PIO_WORKITEM)v13[17]);
    goto LABEL_59;
  }
  v13[73] = v13 + 72;
  v19 = (PVOID *)(v13 + 81);
  v13[72] = v13 + 72;
  *((_DWORD *)v13 + 148) = 0;
  v13[76] = v13 + 75;
  v14 = 0;
  v13[75] = v13 + 75;
  *((_DWORD *)v13 + 154) = 0;
  v13[79] = v13 + 78;
  v13[78] = v13 + 78;
  *((_DWORD *)v13 + 160) = 0;
  v13[82] = v13 + 81;
  v13[81] = v13 + 81;
  *((_DWORD *)v13 + 166) = 0;
  v13[85] = v13 + 84;
  v13[84] = v13 + 84;
  *((_DWORD *)v13 + 172) = 0;
  Table = TtCreateTable((unsigned int)v11, (unsigned __int16)v84, 0LL);
  v13[88] = Table;
  if ( !Table )
  {
LABEL_49:
    if ( !v13[85] )
      ExFreePoolWithTag((PVOID)v13[84], 0);
    if ( !v19[1] )
      ExFreePoolWithTag(*v19, 0);
    if ( !v13[79] )
      ExFreePoolWithTag((PVOID)v13[78], 0);
    if ( !v13[76] )
      ExFreePoolWithTag((PVOID)v13[75], 0);
    v71 = (void *)v13[41];
    RtlCleanupTimerWheel(v71);
    ExFreePoolWithTag(v71, 0);
    v13[41] = 0LL;
    IppUninitializeProxyNeighborSet(v13 + 72);
    v7 = a3;
    goto LABEL_58;
  }
  v21 = TtCreateTable((unsigned int)v11, 2LL, 0LL);
  v13[89] = v21;
  if ( !v21 )
  {
LABEL_48:
    v70 = (void *)v13[88];
    RtlCleanupTimerWheel(v70);
    ExFreePoolWithTag(v70, 0);
    v19 = (PVOID *)(v13 + 81);
    goto LABEL_49;
  }
  LOBYTE(v22) = 1;
  v23 = TtCreateTable((unsigned int)v11, 2LL, v22);
  v13[90] = v23;
  if ( !v23 )
  {
LABEL_47:
    v69 = (void *)v13[89];
    RtlCleanupTimerWheel(v69);
    ExFreePoolWithTag(v69, 0);
    goto LABEL_48;
  }
  LOBYTE(v24) = 1;
  v25 = TtCreateTable((unsigned int)v11, 32LL, v24);
  v13[91] = v25;
  if ( !v25 )
  {
LABEL_46:
    v68 = (void *)v13[90];
    RtlCleanupTimerWheel(v68);
    ExFreePoolWithTag(v68, 0);
    goto LABEL_47;
  }
  LOBYTE(v26) = 1;
  v27 = TtCreateTable((unsigned int)v11, 32LL, v26);
  v13[92] = v27;
  if ( !v27 )
  {
LABEL_45:
    v67 = (void *)v13[91];
    RtlCleanupTimerWheel(v67);
    ExFreePoolWithTag(v67, 0);
    goto LABEL_46;
  }
  v28 = IoAllocateWorkItem(IppDeviceObject);
  v13[93] = v28;
  if ( !v28 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v29,
        L"multicast workitem for interface (IPNG)");
    goto LABEL_44;
  }
  KeInitializeSpinLock(v13 + 48);
  *((_DWORD *)v13 + 98) = 0;
  KeInitializeSpinLock(v13 + 36);
  *((_DWORD *)v13 + 74) = 0;
  KeInitializeMutex((PRKMUTEX)(v13 + 23), 0);
  *v13 = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
  v13[2] = *(_QWORD *)a2;
  *((_DWORD *)v13 + 2) = *(_DWORD *)(a2 + 8);
  v13[13] = a4;
  v13[14] = a5;
  v13[5] = a3;
  *((_WORD *)v13 + 61) = (*(unsigned __int8 *)(a3 + 8) + 7) & 0xFFF8;
  ConvertInterfaceLuidToGuid((const NET_LUID *)v13 + 2, (GUID *)((char *)v13 + 52));
  v30 = v13[5];
  *((_DWORD *)v13 + 36) = 2;
  v13[66] = *(_QWORD *)(v30 + 72);
  if ( *(_BYTE *)(v9 + 17624) )
    IppRandomizeIdentifier(v13);
  *((_DWORD *)v13 + 134) = *(_DWORD *)(v5 + 48);
  *((_DWORD *)v13 + 135) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
  *((_DWORD *)v13 + 104) = *(_DWORD *)(v5 + 20);
  v31 = *((_BYTE *)v13 + 401) ^ (*((_BYTE *)v13 + 401) ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
  *((_BYTE *)v13 + 401) = v31;
  *((_BYTE *)v13 + 401) = v31 ^ (v31 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
  IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled((__int64)v13);
  v35 = v34 ^ (v34 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
  *((_BYTE *)v13 + 401) = v35;
  if ( (v35 & 8) == 0 || (v36 = v33, !*(_BYTE *)v5) )
    v36 = 0;
  v37 = v36 | v13[50] & 0xFD;
  *((_BYTE *)v13 + 400) = v37;
  v38 = v37 ^ (v37 ^ (8 * *(_BYTE *)(v5 + 12))) & 8;
  *((_BYTE *)v13 + 400) = v38;
  if ( ((unsigned __int8)~(v38 >> 1) & ((v35 & 8) != 0)) == 0 )
  {
    v39 = v35 ^ (v35 ^ *(_BYTE *)(v5 + 10)) & 1;
    *((_BYTE *)v13 + 401) = v39;
    v35 = v39 ^ v33 & (v39 ^ (2 * *(_BYTE *)(v5 + 11)));
    *((_BYTE *)v13 + 401) = v35;
  }
  v40 = v38 ^ (v38 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10;
  *((_BYTE *)v13 + 400) = v40;
  *((_BYTE *)v13 + 404) ^= (*((_BYTE *)v13 + 404) ^ (32 * *(_BYTE *)(v5 + 229))) & 0x20;
  v41 = *((_BYTE *)v13 + 404) ^ (*((_BYTE *)v13 + 404) ^ (*(_BYTE *)(v5 + 230) << 6)) & 0x40;
  *((_BYTE *)v13 + 404) = v41;
  *((_BYTE *)v13 + 404) = v41 & 0x7F | (*(_BYTE *)(v5 + 231) << 7);
  *((_BYTE *)v13 + 405) ^= (*((_BYTE *)v13 + 405) ^ *(_BYTE *)(v5 + 232)) & 1;
  *((_BYTE *)v13 + 402) ^= (*((_BYTE *)v13 + 402) ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
  v42 = *((_BYTE *)v13 + 402) & 0xFC;
  v43 = (v40 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20 ^ v40;
  *((_BYTE *)v13 + 400) = v43;
  v44 = (v43 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40 ^ v43;
  *((_BYTE *)v13 + 400) = v44;
  *((_BYTE *)v13 + 400) = v44 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
  v45 = v35 & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
  *((_BYTE *)v13 + 401) = v45;
  *((_BYTE *)v13 + 402) = v42 | (2 * (*(_DWORD *)(v5 + 24) & 1)) | (*(int *)(v5 + 24) >> 1) & 1;
  *((_DWORD *)v13 + 102) = *(_DWORD *)(v5 + 28);
  *((_BYTE *)v13 + 401) = v45 ^ (v45 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
  v46 = *(_DWORD *)(v5 + 32);
  *((_DWORD *)v13 + 110) = v46;
  *((_DWORD *)v13 + 111) = IppNeighborReachableTicks(v46);
  v47 = *(_DWORD *)(v5 + 40);
  if ( v47 == -1 )
    *((_DWORD *)v13 + 113) = -1;
  else
    *((_DWORD *)v13 + 113) = IppMillisecondsToTicks(v47);
  *((_DWORD *)v13 + 94) = *(_DWORD *)(v5 + 120);
  *((_DWORD *)v13 + 95) = *(_DWORD *)(v5 + 120);
  *((_DWORD *)v13 + 112) = v84;
  *((_DWORD *)v13 + 123) = *(_DWORD *)(v5 + 44);
  *((_DWORD *)v13 + 125) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
  *((_BYTE *)v13 + 403) ^= (*((_BYTE *)v13 + 403) ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
  v50 = *((_BYTE *)v13 + 403) ^ v49 & (*((_BYTE *)v13 + 403) ^ (2 * *(_BYTE *)(v5 + 160)));
  *((_BYTE *)v13 + 403) = v50;
  *((_BYTE *)v13 + 456) = *(_BYTE *)(v5 + 132);
  *((_BYTE *)v13 + 457) = *(_BYTE *)(v5 + 128);
  v51 = v50 ^ (v50 ^ *(_BYTE *)(v5 + 152)) & 1;
  *((_BYTE *)v13 + 403) = v51;
  *((_BYTE *)v13 + 403) = v51 & 0xEF | (16 * (*(_BYTE *)(v5 + 165) & 1 | 6));
  *((_BYTE *)v13 + 422) = *(_BYTE *)(v5 + 221);
  *((_BYTE *)v13 + 404) ^= (*((_BYTE *)v13 + 404) ^ (16 * *(_BYTE *)(v5 + 228))) & 0x10;
  v52 = *(_DWORD *)(v5 + 156);
  *((_WORD *)v13 + 229) = 8256;
  v53 = 2 * v52;
  if ( (unsigned int)(2 * v52) >> 1 != v52 )
    v53 = v48;
  *((_DWORD *)v13 + 193) = v53;
  v13[59] = v13 + 58;
  v13[58] = v13 + 58;
  *((_DWORD *)v13 + 188) = 3;
  v54 = *((_DWORD *)v13 + 188);
  *((_DWORD *)v13 + 126) = v11;
  *((_DWORD *)v13 + 127) = 0;
  if ( *(int *)(v9 + 17604) < 3 )
    v54 = *(_DWORD *)(v9 + 17604);
  *((_DWORD *)v13 + 188) = v54;
  *(_QWORD *)((char *)v13 + 756) = 0LL;
  *((_DWORD *)v13 + 192) = v49;
  v55 = *((_BYTE *)v13 + 420) & 0xF7 | (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0);
  *((_BYTE *)v13 + 420) = v55;
  v56 = *(_BYTE *)(v5 + 163) != 0 ? v49 : 0;
  *((_DWORD *)v13 + 103) = -1;
  *((_BYTE *)v13 + 420) = v55 & 0xFD | v56;
  LODWORD(v57) = v49;
  *((_DWORD *)v13 + 246) = *(_DWORD *)(v5 + 224);
  v58 = (_DWORD *)(v5 + 64);
  v13[111] = v13 + 110;
  v13[110] = v13 + 110;
  do
  {
    v59 = (unsigned int)(v57 - 2);
    v60 = v57;
    v57 = (unsigned int)(v57 + 1);
    v61 = (v60 << 28) | *((_DWORD *)v13 + v59 + 194) & 0xFFFFFFF;
    *((_DWORD *)v13 + v59 + 194) = v61;
    v62 = *v58++ ^ v61;
    *((_DWORD *)v13 + v59 + 194) = v61 ^ v62 & 0xFFFFFFF;
  }
  while ( (int)v57 < 14 );
  if ( *(_DWORD *)(a3 + 20) != 24 )
    *((_DWORD *)v13 + 245) = *(_DWORD *)(a3 + 4);
  v63 = IppInitializeIpsServiceChain(v13, a3 + 280, v57, 0xFFFFFFFLL);
  v14 = v63;
  if ( v63 < 0 )
  {
LABEL_43:
    IoFreeWorkItem((PIO_WORKITEM)v13[93]);
LABEL_44:
    v66 = (void *)v13[92];
    RtlCleanupTimerWheel(v66);
    ExFreePoolWithTag(v66, 0);
    goto LABEL_45;
  }
  *((_BYTE *)v13 + 404) ^= (*((_BYTE *)v13 + 404) ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)a1))) & 2;
  if ( (*(_DWORD *)(a3 + 36) & 0x1000) != 0 )
    IppSetAoAcWolStateHelper((__int64)v13, (__int64 *)va, v64);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 17760), &LockHandle);
  while ( *(_DWORD *)(v9 + 17768) )
    ;
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              v13[109],
              64LL,
              1718177865LL,
              (unsigned int)dword_1C01E9F68,
              0LL,
              0LL,
              0LL) < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v65, L"per proc interface statistics");
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppCleanupIpsServiceChain(v13);
    IppUninitializeIpsServiceChain(v13);
    goto LABEL_43;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v74 = 1LL;
    v75 = MaximumProcessorCount - 1;
    do
    {
      v76 = (_QWORD *)v13[109];
      if ( !v76[v74] )
        v76[v74] = *v76;
      ++v74;
      --v75;
    }
    while ( v75 );
  }
  for ( i = *(_QWORD **)(v9 + 17776); i != (_QWORD *)(v9 + 17776) && memcmp(i - 17, v13 + 2, 8uLL) <= 0; i = (_QWORD *)*i )
    ;
  ++*(_DWORD *)(v9 + 17792);
  v78 = v13 + 19;
  v79 = (_QWORD *)i[1];
  if ( (_QWORD *)*v79 != i )
    __fastfail(3u);
  *v78 = i;
  v13[20] = v79;
  *v79 = v78;
  i[1] = v78;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 144), &LockHandle);
  while ( *(_DWORD *)(a1 + 152) )
    ;
  for ( j = *(_QWORD **)(a1 + 160); j != (_QWORD *)(a1 + 160) && memcmp(j - 19, v13 + 2, 8uLL) <= 0; j = (_QWORD *)*j )
    ;
  ++*(_DWORD *)(a1 + 176);
  v81 = v13 + 21;
  v82 = (_QWORD *)j[1];
  if ( (_QWORD *)*v82 != j )
    __fastfail(3u);
  v13[22] = v82;
  *v81 = j;
  *v82 = v81;
  j[1] = v81;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)a1,
      *(_WORD *)(v9 + 28),
      *(_DWORD *)(v13[5] + 28LL),
      v14);
  if ( (_BYTE)v88 )
    IppScheduleWolWorkItem(v13, 0LL);
  return v13;
}
