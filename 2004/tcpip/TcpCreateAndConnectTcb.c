/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C0052BA8
 * Callers:
 *     TcpTlProviderConnect @ 0x1C0053270 (TcpTlProviderConnect.c)
 *     TcpTlProviderConnectAndSend @ 0x1C009DCF0 (TcpTlProviderConnectAndSend.c)
 * Callees:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C000EF20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C000F9D4 (InetGetProcessTag.c)
 *     InetFindAndReferenceAf @ 0x1C0022B24 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007E318 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetInheritSessionInformationAf @ 0x1C007FAF8 (InetInheritSessionInformationAf.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     InetGetClientProcess @ 0x1C0081710 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C008EF8C (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF004 (TcpipEtwTransferActivity.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FCD84 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01003CC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0100538 (McTemplateK0p_EtwWriteTransfer.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C010089C (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0100CCC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x1C011A060 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v3; // rcx
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rdi
  void *v9; // rcx
  bool v10; // zf
  __int64 v11; // r12
  __int64 v12; // r8
  unsigned int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rdx
  PSLIST_ENTRY v19; // rsi
  _QWORD *v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  _SLIST_ENTRY *Next; // rax
  __int64 v29; // rcx
  void *v30; // rcx
  _SLIST_ENTRY *v31; // rdx
  __int64 v32; // rcx
  _SLIST_ENTRY *v33; // rax
  __int64 v34; // rdx
  unsigned __int8 v35; // al
  __int64 v36; // r8
  char v37; // r12
  _OWORD *v38; // rcx
  char v39; // al
  _SLIST_ENTRY *v40; // rax
  __int64 v41; // rdx
  void *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  UCHAR v45; // dl
  char *v46; // rdi
  KIRQL v47; // al
  void *v48; // rdx
  KIRQL v49; // r15
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  _QWORD *v53; // rdx
  char v55; // al
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  struct _KPROCESS *ClientProcess; // r12
  unsigned __int8 ProcessId; // al
  ADDRESS_FAMILY *v63; // rdi
  ADDRESS_FAMILY *v64; // rsi
  char v65; // bl
  UCHAR v66; // al
  char v67; // dl
  int v68; // r8d
  __int64 v69; // r8
  const wchar_t *v70; // r9
  unsigned int v71; // r8d
  unsigned int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rdi
  __int64 v76; // rdx
  void *v77; // rax
  __int64 ProcessTag; // rax
  _SLIST_ENTRY *v79; // rcx
  __int64 v80; // r8
  void *v81; // rcx
  _SLIST_ENTRY *v82; // rcx
  __int64 v83; // rdx
  char v84; // al
  __int64 v85; // rax
  __int64 v86; // rax
  UCHAR v87; // al
  __int64 v88; // rdx
  int v89; // [rsp+20h] [rbp-E0h]
  char v90; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v91; // [rsp+28h] [rbp-D8h]
  char v92; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v93; // [rsp+60h] [rbp-A0h] BYREF
  char v94; // [rsp+61h] [rbp-9Fh]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID NodeOrParent; // [rsp+68h] [rbp-98h] BYREF
  __int64 v97; // [rsp+70h] [rbp-90h]
  _OWORD *v98; // [rsp+78h] [rbp-88h]
  _QWORD v99[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v100; // [rsp+90h] [rbp-70h]
  __int128 v101; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v102; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v103; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v104; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v105[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v106; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v107[2]; // [rsp+100h] [rbp+0h] BYREF
  char v108[32]; // [rsp+110h] [rbp+10h] BYREF

  v97 = a1;
  v3 = *(_QWORD *)(a2 + 88);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v98 = a3;
  v93 = 0;
  if ( !*(_WORD *)(v3 + 2) )
    return 3221225991LL;
  v6 = *(_DWORD *)(a2 + 16);
  v94 = 0;
  v7 = 0LL;
  v8 = 0LL;
  if ( v6 >= 0 )
  {
    if ( (v6 & 0x40000000) == 0 )
    {
      v11 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
      if ( v11 )
        goto LABEL_12;
      ClientProcess = *(struct _KPROCESS **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v58, v57, v59, v60);
      if ( dword_1C01FECA4 == 1 )
      {
        v106 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
          v63 = *(ADDRESS_FAMILY **)(a2 + 88);
          v64 = *(ADDRESS_FAMILY **)(a2 + 64);
          v65 = ProcessId;
          *((_QWORD *)&v106 + 1) = 0LL;
          PsGetProcessStartKey(ClientProcess);
          SOCKADDR_SIZE(*v63);
          v66 = SOCKADDR_SIZE(*v64);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
            (unsigned int)&v106,
            v66,
            (__int64)v64,
            v68,
            (__int64)v63,
            0,
            v65,
            0,
            0,
            v67);
        }
      }
      return 3221225488LL;
    }
    v8 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v8 + 28) & 8) == 0 || *(_WORD *)v3 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 8)) )
    {
      v11 = *(_QWORD *)(v8 + 40);
      CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 16), 1LL);
      goto LABEL_12;
    }
    return 3221226044LL;
  }
  v7 = *(_QWORD *)(a2 + 24);
  v9 = *(void **)(v7 + 288);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0x49546354u);
    *(_QWORD *)(v7 + 288) = 0LL;
  }
  if ( (*(_DWORD *)(v7 + 12) & 8) != 0 )
  {
    v56 = *(_QWORD *)(a2 + 88);
    if ( *(_WORD *)v56 == 23 && !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v56 + 8)) )
      return 3221226044LL;
  }
  v10 = (*(_BYTE *)(v7 + 197) & 0x20) == 0;
  v94 = *(_BYTE *)(a2 + 16) & 1;
  if ( !v10 )
    return 3221225860LL;
  if ( (*(_BYTE *)(v7 + 196) & 2) == 0 && (*(_BYTE *)(v7 + 198) & 1) != 0 )
  {
    if ( !a3 || !(unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
    {
LABEL_10:
      v11 = *(_QWORD *)(v7 + 24);
      v12 = *(_QWORD *)(v11 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v12
                                        + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
LABEL_12:
      v13 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v14 = *(_DWORD *)TcpEndpointPool - 1;
      if ( v13 < *(_DWORD *)TcpEndpointPool )
        v14 = v13;
      v15 = v14;
      v16 = *((_QWORD *)TcpEndpointPool + 4);
      v17 = *(_QWORD *)(v16 + 8 * v15);
      if ( !*(_BYTE *)(v17 + 112) )
        PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v16 + 8 * v15));
      ++*(_DWORD *)(v17 + 20);
      v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
      if ( !v19 )
      {
        ++*(_DWORD *)(v17 + 24);
        v19 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v17 + 48))(
                              *(unsigned int *)(v17 + 36),
                              *(unsigned int *)(v17 + 44),
                              *(unsigned int *)(v17 + 40),
                              v17);
      }
      if ( v19 )
      {
        memset(v19, 0, 0x438uLL);
        *((_DWORD *)&v19[6].Next + 2) = 1;
        RtlInitializeBitMap((PRTL_BITMAP)(&v19[51].Next + 1), (PULONG)&v19[52].Next + 2, 0x10u);
        LODWORD(v19[38].Next) = -1;
        HIDWORD(v19[24].Next) = 3;
        KeInitializeSpinLock((PKSPIN_LOCK)v19);
        *((_WORD *)&v19[7].Next + 4) |= 1u;
        *((_QWORD *)&v19[31].Next + 1) = v19 + 30;
        v20 = &v19[46].Next + 1;
        HIDWORD(v19[40].Next) ^= (HIDWORD(v19[40].Next) ^ TcpGlobalDefaultTemplate) & 0xFFFFFF;
        KeQuerySystemTimePrecise(&v19[46].Next + 1);
        v21 = TcbConnectRequestPool;
        WORD1(v19[43].Next) |= 0x201u;
        v22 = FsbAllocate(v21);
        *((_QWORD *)&v19[35].Next + 1) = v22;
        if ( v22 )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v107[1] = 0LL;
            v107[0] = v19;
            v89 = 7;
            EtwEx_tidActivityInfo(v23, &ActivityStart, v107);
          }
          memset(*((void **)&v19[35].Next + 1), 0, 0x148uLL);
          v27 = v97;
          *((_QWORD *)&v19->Next + 1) = v97;
          *((_DWORD *)&v19[6].Next + 3) = 2;
          v19[1].Next = (_SLIST_ENTRY *)v11;
          _InterlockedAdd((volatile signed __int32 *)(v27 + 16), 1u);
          Next = v19[1].Next;
          HIDWORD(v19[7].Next) |= 1u;
          v29 = HIDWORD(v19[43].Next) ^ (HIDWORD(v19[43].Next) ^ (BYTE2(Next[10].Next) << 13)) & 0x2000u;
          HIDWORD(v19[43].Next) = v29;
          if ( (v29 & 0x2000) != 0 )
          {
            v29 = (unsigned int)v29 | 0xC000;
            HIDWORD(v19[43].Next) = v29;
          }
          if ( v7 )
          {
            if ( !v8 )
            {
              v30 = *(void **)(v7 + 32);
              *((_QWORD *)&v19[45].Next + 1) = v30;
              ObfReferenceObject(v30);
              v31 = v19[1].Next;
              *v20 = *(_QWORD *)(v7 + 56);
              v19[47].Next = *(_SLIST_ENTRY **)(v7 + 64);
              if ( *(_SLIST_ENTRY **)(v7 + 24) == v31 )
              {
                v32 = *(_QWORD *)(v7 + 200);
              }
              else if ( v31 == *(_SLIST_ENTRY **)(v7 + 224) )
              {
                v32 = *(_QWORD *)(v7 + 216);
              }
              else
              {
                v32 = 0LL;
              }
              v99[0] = *((_QWORD *)&v31[2].Next + 1);
              v33 = v31[3].Next;
              v99[1] = v32;
              v100 = 0LL;
              if ( ((int (__fastcall *)(_QWORD *))v33[17].Next)(v99) < 0 )
              {
                v35 = v93;
                v19[48].Next = 0LL;
              }
              else
              {
                v19[48].Next = (_SLIST_ENTRY *)v100;
                v35 = BYTE8(v100);
                v93 = BYTE8(v100);
              }
              HIDWORD(v19[43].Next) ^= (HIDWORD(v19[43].Next) ^ (v35 << 18)) & 0x40000;
              *(PSLIST_ENTRY)((char *)v19 + 648) = *(PSLIST_ENTRY)(v7 + 160);
              *(PSLIST_ENTRY)((char *)v19 + 664) = *(PSLIST_ENTRY)(v7 + 176);
              *((_QWORD *)&v19[42].Next + 1) = *(_QWORD *)(v7 + 192);
              v36 = *(_QWORD *)(v7 + 280);
              if ( v36 )
              {
                v84 = NetioNrtAssociateContext(v19, 0LL, v36, &v19[62]);
                if ( dword_1C01FECA4 == 1 )
                {
                  v101 = 0LL;
                  if ( byte_1C0206D49 < 0 )
                  {
                    v91 = *(PEVENT_DATA_DESCRIPTOR *)(v7 + 280);
                    v101 = (unsigned __int64)v19;
                    McTemplateK0pqpq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v34,
                      (unsigned int)&v101,
                      (_DWORD)v19,
                      1,
                      (char)v91,
                      v84);
                  }
                }
              }
              if ( !Microsoft_Windows_Networking_CorrelationEnabled )
                goto LABEL_32;
              v80 = 6LL;
              v34 = v7;
              goto LABEL_132;
            }
          }
          else if ( !v8 )
          {
            v77 = *(void **)(a2 + 40);
            if ( !v77 )
              v77 = (void *)InetGetClientProcess(v29, v24, v25, v26);
            *((_QWORD *)&v19[45].Next + 1) = v77;
            ObfReferenceObject(v77);
            ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
            v79 = v19[1].Next;
            v19[47].Next = (_SLIST_ENTRY *)ProcessTag;
            TcpInitializeOptions(v79, &v19[40].Next + 1);
            LODWORD(v34) = Microsoft_Windows_Networking_CorrelationEnabled;
            if ( !Microsoft_Windows_Networking_CorrelationEnabled || (v34 = *(_QWORD *)(a2 + 32)) == 0 )
            {
LABEL_32:
              if ( dword_1C01FECA4 == 1 )
              {
                if ( TcpipTraceFiltersExist && (WORD1(v19[43].Next) & 0x200) == 0
                  || (v102 = 0LL, (byte_1C0206D46 & 8) == 0)
                  || (v90 = BYTE4(v19[40].Next),
                      v102 = (unsigned __int64)v19,
                      McTemplateK0pqz_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        v34,
                        (unsigned int)&v102,
                        (_DWORD)v19,
                        v90,
                        (__int64)L"Initializing Template Connect TCB"),
                      dword_1C01FECA4 == 1) )
                {
                  if ( !TcpipTraceFiltersExist || (WORD1(v19[43].Next) & 0x200) != 0 )
                  {
                    v103 = 0LL;
                    if ( (byte_1C0206D41 & 4) != 0 )
                    {
                      v92 = (char)v19[8].Next;
                      v103 = (unsigned __int64)v19;
                      McTemplateK0qqqp_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        v34,
                        (unsigned int)&v103,
                        0,
                        2,
                        v92,
                        (char)v19);
                    }
                  }
                }
              }
              v37 = v94;
              **((_QWORD **)&v19[35].Next + 1) = *(_QWORD *)a2;
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 56LL) = v19;
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 64LL) = v7;
              *(_BYTE *)(*((_QWORD *)&v19[35].Next + 1) + 80LL) = v37;
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 72LL) = v8;
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
              *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
              v38 = v98;
              if ( v98 )
              {
                v85 = *((_QWORD *)&v19[35].Next + 1);
                *(_OWORD *)(v85 + 248) = *v98;
                *(_OWORD *)(v85 + 264) = v38[1];
                *(_OWORD *)(v85 + 280) = v38[2];
                *(_OWORD *)(v85 + 296) = v38[3];
                *(_OWORD *)(v85 + 312) = v38[4];
                *((_WORD *)&v19[7].Next + 5) |= 0x300u;
                if ( (*((_BYTE *)&v19[42].Next + 14) & 1) != 0
                  && dword_1C01FECA4 == 1
                  && (!TcpipTraceFiltersExist || (WORD1(v19[43].Next) & 0x200) != 0) )
                {
                  v104 = 0LL;
                  if ( (byte_1C0206D4B & 1) != 0 )
                  {
                    v104 = (unsigned __int64)v19;
                    McTemplateK0p_EtwWriteTransfer(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_FASTOPEN_REQUESTED,
                      &v104,
                      v19);
                  }
                }
              }
              else
              {
                v39 = *((_BYTE *)&v19[42].Next + 14);
                if ( (v39 & 1) != 0 )
                  *((_BYTE *)&v19[42].Next + 14) = v39 & 0xFE;
              }
              if ( v7 )
              {
                if ( !v8 )
                {
                  v40 = 0LL;
                  if ( !v37 )
                    v40 = *(_SLIST_ENTRY **)(v7 + 48);
                  v19[46].Next = v40;
                  *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 88LL) = *(_QWORD *)(v7 + 40);
                  goto LABEL_46;
                }
              }
              else if ( !v8 )
              {
                *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
                v19[46].Next = *(_SLIST_ENTRY **)(a2 + 56);
LABEL_46:
                v41 = *((_QWORD *)&v19[35].Next + 1);
                v42 = *(void **)(v41 + 88);
                if ( v42 )
                {
                  ObfReferenceObject(v42);
                  v41 = *((_QWORD *)&v19[35].Next + 1);
                }
                v43 = v41;
                if ( !v8 && (!v7 || (*(_DWORD *)(v7 + 12) & 1) == 0) )
                {
                  v87 = SOCKADDR_SIZE(*((_WORD *)&v19[1].Next[1].Next + 4));
                  memmove((void *)(v88 + 128), *(const void **)(a2 + 64), v87);
                  v43 = *((_QWORD *)&v19[35].Next + 1);
                }
                v44 = **(unsigned __int16 **)(a2 + 88);
                if ( (unsigned int)v44 >= 0x23 )
                  v45 = 0;
                else
                  v45 = sockaddr_size[v44];
                memmove((void *)(v43 + 156), *(const void **)(a2 + 88), v45);
                LODWORD(v19[35].Next) = HIDWORD(KeGetPcr()[1].LockArray);
                *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 48LL) = 0LL;
                *(_DWORD *)(*((_QWORD *)&v19[35].Next + 1) + 48LL) = v19[35].Next;
                v46 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v19[35].Next);
                *(_DWORD *)(*((_QWORD *)&v19[35].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                                       (volatile signed __int64 *)v46 + 1,
                                                                       1uLL)
                                                                   + 1;
                *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v19[35].Next + 1) + 48LL);
                v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v46);
                v48 = (void *)(*((_QWORD *)&v19[35].Next + 1) + 48LL);
                BYTE4(v19[35].Next) = 0;
                v49 = v47;
                RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v46 + 16), v48, &NodeOrParent, &SearchResult);
                RtlInsertElementGenericTableBasicAvl(
                  v46 + 16,
                  *((_QWORD *)&v19[35].Next + 1) + 16LL,
                  NodeOrParent,
                  (unsigned int)SearchResult,
                  v89);
                KeReleaseSpinLock((PKSPIN_LOCK)v46, v49);
                v19[6].Next = (PSLIST_ENTRY)((char *)v19 + 88);
                *((_QWORD *)&v19[5].Next + 1) = (char *)v19 + 88;
                *((_QWORD *)&v19[11].Next + 1) = v19 + 11;
                v19[11].Next = v19 + 11;
                v50 = *((_QWORD *)&v19[35].Next + 1);
                v51 = *(_QWORD *)(v50 + 72);
                if ( v51 )
                {
                  _InterlockedAdd((volatile signed __int32 *)(v51 + 24), 1u);
                  *(_BYTE *)(*((_QWORD *)&v19[35].Next + 1) + 82LL) = 1;
                }
                else
                {
                  v52 = *(_QWORD *)(v50 + 64);
                  if ( v52 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v52 + 8), 1u);
                    *(_BYTE *)(*((_QWORD *)&v19[35].Next + 1) + 81LL) = 1;
                  }
                }
                v53 = &v19[36].Next + 1;
                if ( v49 )
                {
                  NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v53);
                }
                else
                {
                  *v53 = 0LL;
                  TcpCreateAndConnectTcbWorkQueueRoutine((_QWORD *)&v19[36].Next + 1);
                }
                return 259LL;
              }
              v86 = *((_QWORD *)&v19[35].Next + 1);
              v19[46].Next = 0LL;
              *(_QWORD *)(v86 + 88) = 0LL;
              goto LABEL_46;
            }
            v80 = 4LL;
LABEL_132:
            TcpipEtwTransferActivity(v19, v34, v80);
            goto LABEL_32;
          }
          v81 = *(void **)(v8 + 48);
          *((_QWORD *)&v19[45].Next + 1) = v81;
          ObfReferenceObject(v81);
          v82 = v19[1].Next;
          *v20 = *(_QWORD *)(v8 + 64);
          v19[47].Next = *(_SLIST_ENTRY **)(v8 + 72);
          if ( *(_SLIST_ENTRY **)(v8 + 40) == v82 )
          {
            v83 = *(_QWORD *)(v8 + 272);
          }
          else if ( v82 == *(_SLIST_ENTRY **)(v8 + 296) )
          {
            v83 = *(_QWORD *)(v8 + 288);
          }
          else
          {
            v83 = 0LL;
          }
          InetInheritSessionInformationAf(v82, v83, &v19[48], &v93);
          HIDWORD(v19[43].Next) ^= (HIDWORD(v19[43].Next) ^ (v93 << 18)) & 0x40000;
          *(PSLIST_ENTRY)((char *)v19 + 648) = *(PSLIST_ENTRY)(v8 + 232);
          *(PSLIST_ENTRY)((char *)v19 + 664) = *(PSLIST_ENTRY)(v8 + 248);
          *((_QWORD *)&v19[42].Next + 1) = *(_QWORD *)(v8 + 264);
          if ( !Microsoft_Windows_Networking_CorrelationEnabled )
            goto LABEL_32;
          v80 = 5LL;
          v34 = v8;
          goto LABEL_132;
        }
        v71 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v72 = *(_DWORD *)TcpEndpointPool - 1;
        if ( v71 < *(_DWORD *)TcpEndpointPool )
          v72 = v71;
        v73 = v72;
        v74 = *((_QWORD *)TcpEndpointPool + 4);
        v75 = *(_QWORD *)(v74 + 8 * v73);
        if ( !*(_BYTE *)(v75 + 112) )
          PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v74 + 8 * v73));
        ++*(_DWORD *)(v75 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v75) < *(_WORD *)(v75 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v75, v19);
        }
        else
        {
          ++*(_DWORD *)(v75 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v75 + 56))(v19, v75);
        }
        InetDereferenceAf(v11, v76);
        if ( v7 && !v94 )
          TcpCloseEndpoint((PKSPIN_LOCK)v7);
        if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
          return 3221225495LL;
        v70 = L"TCB Connect Request Pool (TCP)";
      }
      else
      {
        InetDereferenceAf(v11, v18);
        if ( v7 && !v94 )
          TcpCloseEndpoint((PKSPIN_LOCK)v7);
        if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
          return 3221225495LL;
        v70 = L"TCB allocation (TCP)";
      }
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v69, v70);
      return 3221225495LL;
    }
    if ( !dword_1C020A604
      && !_InterlockedCompareExchange(&dword_1C020A604, 1, 0)
      && (unsigned int)dword_1C01FECD0 > 5
      && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (int)&dword_1C01FECD0,
        (int)&dword_1C01CF077,
        0,
        0,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v108);
    }
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D4B & 1) != 0 )
    {
      v105[1] = 0LL;
      v105[0] = v7;
      McTemplateK0p_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, v105, v7);
    }
  }
  else if ( !a3 )
  {
    goto LABEL_10;
  }
  v55 = *(_BYTE *)(v7 + 198);
  if ( (v55 & 1) != 0 )
    *(_BYTE *)(v7 + 198) = v55 & 0xFE;
  return 3221226029LL;
}
