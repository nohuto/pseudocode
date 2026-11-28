/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C0042A88
 * Callers:
 *     TcpTlProviderConnect @ 0x1C0042A70 (TcpTlProviderConnect.c)
 *     TcpTlProviderConnectAndSend @ 0x1C00FD4B0 (TcpTlProviderConnectAndSend.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C002EBC8 (IN6_IS_ADDR_V4MAPPED.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C005F698 (InetGetProcessTag.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     InetGetClientProcess @ 0x1C007A000 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C0087880 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00E89D8 (TcpipEtwTransferActivity.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0p @ 0x1C00F118C (McTemplateK0p.c)
 *     McTemplateK0pqpq @ 0x1C00F1580 (McTemplateK0pqpq.c)
 *     McTemplateK0pqz @ 0x1C00F19B0 (McTemplateK0pqz.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 *     TcpTraceConnectWithListener @ 0x1C00F8E70 (TcpTraceConnectWithListener.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     TcpInitializeOptions @ 0x1C01120A4 (TcpInitializeOptions.c)
 *     InetInheritSessionInformationAf @ 0x1C01A41C4 (InetInheritSessionInformationAf.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  unsigned __int16 *v3; // rcx
  _OWORD *v5; // r9
  __int64 v6; // rdx
  int v7; // r8d
  __int64 v8; // rbx
  __int64 v9; // rdi
  bool v10; // zf
  __int64 v11; // r12
  __int64 v12; // r8
  unsigned int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r13
  PSLIST_ENTRY v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  _SLIST_ENTRY *v24; // rcx
  _SLIST_ENTRY *Next; // rdx
  __int64 v26; // rcx
  _SLIST_ENTRY *v27; // rax
  __int64 v28; // rdx
  unsigned __int8 v29; // al
  __int64 v30; // r8
  int v31; // ecx
  char v32; // dl
  _OWORD *v33; // rcx
  char v34; // al
  __int64 v35; // rax
  void *v36; // rcx
  _WORD *v37; // rdx
  UCHAR v38; // cl
  char *v39; // rdi
  KIRQL v40; // al
  void *v41; // rdx
  KIRQL v42; // r15
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  _SLIST_ENTRY *v46; // rdx
  const GUID *v48; // r8
  const GUID *v49; // r9
  struct _KPROCESS *v50; // rax
  ADDRESS_FAMILY *v51; // r8
  ADDRESS_FAMILY *v52; // r10
  UCHAR v53; // al
  int v54; // edx
  __int64 v55; // r8
  __int64 v56; // r10
  char v57; // r11
  __int64 v58; // r8
  const wchar_t *v59; // r9
  unsigned int v60; // r8d
  unsigned int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rdi
  _SLIST_ENTRY *ClientProcess; // rax
  __int64 ProcessTag; // rax
  _SLIST_ENTRY *v67; // rcx
  __int64 v68; // r8
  _SLIST_ENTRY *v69; // rcx
  _SLIST_ENTRY *v70; // rcx
  __int64 v71; // rdx
  char v72; // al
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  UCHAR v76; // al
  int cData; // [rsp+20h] [rbp-E0h]
  int pData; // [rsp+28h] [rbp-D8h]
  char v79; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v80; // [rsp+60h] [rbp-A0h] BYREF
  char v81; // [rsp+61h] [rbp-9Fh]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v83; // [rsp+68h] [rbp-98h]
  _OWORD *v84; // [rsp+70h] [rbp-90h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v86[3]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int8 v87; // [rsp+98h] [rbp-68h]
  _QWORD v88[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v89[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v90[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v91[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v92[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v93[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v94[32]; // [rsp+100h] [rbp+0h] BYREF

  v83 = a1;
  v3 = *(unsigned __int16 **)(a2 + 88);
  v5 = a3;
  v84 = a3;
  v80 = 0;
  v6 = *v3;
  if ( !v3[1] )
    return 3221225991LL;
  v7 = *(_DWORD *)(a2 + 16);
  v81 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( v7 < 0 )
  {
    v8 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v8 + 12) & 8) != 0 && (_WORD)v6 == 23 && !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 4)) )
      return 3221226044LL;
    v10 = (*(_BYTE *)(v8 + 181) & 0x20) == 0;
    v81 = v7 & 1;
    if ( !v10 )
      return 3221225860LL;
    if ( (*(_BYTE *)(v8 + 180) & 8) == 0 && (*(_BYTE *)(v8 + 182) & 1) != 0 )
    {
      if ( !v5 || !(unsigned __int8)KfdIsTfoIncompatibleFilterPresent(v3, v6) )
      {
LABEL_8:
        v11 = *(_QWORD *)(v8 + 24);
        v12 = *(_QWORD *)(v11 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v12
                                          + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
        goto LABEL_10;
      }
      if ( !dword_1C01ED6CC
        && !_InterlockedCompareExchange(&dword_1C01ED6CC, 1, 0)
        && hProvider > 5u
        && (qword_1C01E18A0 & 0x400000000000LL) != 0
        && (qword_1C01E18A8 & 0x400000000000LL) == qword_1C01E18A8 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B6A02, v48, v49, 2u, (EVENT_DATA_DESCRIPTOR *)v94);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x2000000) != 0 )
      {
        v88[0] = v8;
        v88[1] = 0LL;
        McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, v88, v8);
      }
    }
    else if ( !v5 )
    {
      goto LABEL_8;
    }
    return 3221226029LL;
  }
  if ( (v7 & 0x40000000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v9 + 28) & 8) != 0 && (_WORD)v6 == 23 && !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 4)) )
      return 3221226044LL;
    v11 = *(_QWORD *)(v9 + 40);
    CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 16), 1LL);
    TcpTraceConnectWithListener(*(_QWORD *)(v9 + 48));
LABEL_10:
    v13 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v14 = *(_DWORD *)TcpEndpointPool - 1;
    if ( v13 < *(_DWORD *)TcpEndpointPool )
      v14 = v13;
    v15 = v14;
    v16 = *((_QWORD *)TcpEndpointPool + 4);
    v17 = *(_QWORD *)(v16 + 8 * v15);
    if ( !*(_BYTE *)(v17 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v16 + 8 * v15));
    ++*(_DWORD *)(v17 + 20);
    v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
    if ( !v18 )
    {
      ++*(_DWORD *)(v17 + 24);
      v18 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v17 + 48))(
                            *(unsigned int *)(v17 + 36),
                            *(unsigned int *)(v17 + 44),
                            *(unsigned int *)(v17 + 40),
                            v17);
    }
    if ( v18 )
    {
      memset(v18, 0, 0x348uLL);
      v19 = TcbConnectRequestPool;
      *((_WORD *)&v18[38].Next + 5) |= 0x200u;
      *((_DWORD *)&v18[33].Next + 2) = -1;
      v20 = FsbAllocate(v19);
      *((_QWORD *)&v18[31].Next + 1) = v20;
      if ( v20 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v90[0] = v18;
          v90[1] = 0LL;
          cData = 7;
          EtwEx_tidActivityInfo(v21, &ActivityStart, v90);
        }
        memset(*((void **)&v18[31].Next + 1), 0, 0x148uLL);
        KeInitializeSpinLock((PKSPIN_LOCK)v18);
        v22 = v83;
        *((_QWORD *)&v18->Next + 1) = v83;
        *((_DWORD *)&v18[6].Next + 2) = 1;
        *((_DWORD *)&v18[6].Next + 3) = 2;
        v18[1].Next = (_SLIST_ENTRY *)v11;
        _InterlockedAdd((volatile signed __int32 *)(v22 + 16), 1u);
        HIDWORD(v18[7].Next) |= 1u;
        *((_WORD *)&v18[38].Next + 5) |= 1u;
        *((_WORD *)&v18[7].Next + 4) |= 1u;
        *((_QWORD *)&v18[27].Next + 1) = v18 + 26;
        v23 = *((_DWORD *)&v18[38].Next + 3) ^ (*((_DWORD *)&v18[38].Next + 3) ^ (BYTE2(v18[1].Next[10].Next) << 14)) & 0x4000u;
        *((_DWORD *)&v18[38].Next + 3) = v23;
        if ( (v23 & 0x4000) != 0 )
        {
          v23 = (unsigned int)v23 | 0x18000;
          *((_DWORD *)&v18[38].Next + 3) = v23;
        }
        if ( v8 )
        {
          if ( !v9 )
          {
            v24 = *(_SLIST_ENTRY **)(v8 + 32);
            v18[40].Next = v24;
            ObfReferenceObject(v24);
            Next = v18[1].Next;
            v18[41].Next = *(_SLIST_ENTRY **)(v8 + 56);
            *((_QWORD *)&v18[41].Next + 1) = *(_QWORD *)(v8 + 64);
            if ( *(_SLIST_ENTRY **)(v8 + 24) == Next )
            {
              v26 = *(_QWORD *)(v8 + 184);
            }
            else if ( Next == *(_SLIST_ENTRY **)(v8 + 208) )
            {
              v26 = *(_QWORD *)(v8 + 200);
            }
            else
            {
              v26 = 0LL;
            }
            v86[0] = *((_QWORD *)&Next[2].Next + 1);
            v27 = Next[3].Next;
            v86[1] = v26;
            if ( ((int (__fastcall *)(_QWORD *))v27[19].Next)(v86) < 0 )
            {
              *((_QWORD *)&v18[42].Next + 1) = 0LL;
              v29 = 0;
            }
            else
            {
              *((_QWORD *)&v18[42].Next + 1) = v86[2];
              v29 = v87;
            }
            v80 = v29;
            *((_DWORD *)&v18[38].Next + 3) ^= (*((_DWORD *)&v18[38].Next + 3) ^ (v29 << 19)) & 0x80000;
            v18[36] = *(PSLIST_ENTRY)(v8 + 144);
            v18[37] = *(PSLIST_ENTRY)(v8 + 160);
            v18[38].Next = *(_SLIST_ENTRY **)(v8 + 176);
            v30 = *(_QWORD *)(v8 + 272);
            if ( v30 )
            {
              v72 = NetioNrtAssociateContext(v18, 0LL, v30, &v18[47].Next + 1, cData);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x10000) != 0 )
              {
                v79 = v72;
                v73 = *(_QWORD *)(v8 + 272);
                v91[1] = 0LL;
                v91[0] = v18;
                McTemplateK0pqpq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v28,
                  (unsigned int)v91,
                  (_DWORD)v18,
                  1,
                  v73,
                  v79);
              }
            }
            if ( !Microsoft_Windows_Networking_CorrelationEnabled )
              goto LABEL_30;
            v68 = 6LL;
            v28 = v8;
            goto LABEL_128;
          }
        }
        else if ( !v9 )
        {
          ClientProcess = *(_SLIST_ENTRY **)(a2 + 40);
          if ( !ClientProcess )
            ClientProcess = (_SLIST_ENTRY *)InetGetClientProcess(v23);
          v18[40].Next = ClientProcess;
          ObfReferenceObject(ClientProcess);
          v18[41].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000014];
          ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
          v67 = v18[1].Next;
          *((_QWORD *)&v18[41].Next + 1) = ProcessTag;
          TcpInitializeOptions(v67, &v18[36]);
          if ( !Microsoft_Windows_Networking_CorrelationEnabled || (v28 = *(_QWORD *)(a2 + 32)) == 0 )
          {
LABEL_30:
            v31 = *((_DWORD *)&v18[35].Next + 3) ^ (*((_DWORD *)&v18[35].Next + 3) ^ TcpGlobalDefaultTemplate) & 0xFFFFFF;
            *((_DWORD *)&v18[35].Next + 3) = v31;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              if ( TcpipTraceFiltersExist && (*((_WORD *)&v18[38].Next + 5) & 0x200) == 0
                || (dword_1C01E9F14 & 0x80000) == 0
                || (v92[1] = 0LL,
                    v92[0] = v18,
                    McTemplateK0pqz(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v28,
                      (unsigned int)v92,
                      (_DWORD)v18,
                      v31,
                      (__int64)L"Initializing Template Connect TCB"),
                    *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
              {
                if ( (!TcpipTraceFiltersExist || (*((_WORD *)&v18[38].Next + 5) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
                {
                  v93[1] = 0LL;
                  pData = (int)v18[8].Next;
                  v93[0] = v18;
                  McTemplateK0qqqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v28,
                    (unsigned int)v93,
                    0,
                    2,
                    pData,
                    (char)v18);
                }
              }
            }
            v32 = v81;
            **((_QWORD **)&v18[31].Next + 1) = *(_QWORD *)a2;
            *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
            *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 56LL) = v18;
            *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 64LL) = v8;
            *(_BYTE *)(*((_QWORD *)&v18[31].Next + 1) + 80LL) = v32;
            *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 72LL) = v9;
            *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
            *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
            *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
            v33 = v84;
            if ( v84 )
            {
              v74 = *((_QWORD *)&v18[31].Next + 1);
              *(_OWORD *)(v74 + 248) = *v84;
              *(_OWORD *)(v74 + 264) = v33[1];
              *(_OWORD *)(v74 + 280) = v33[2];
              *(_OWORD *)(v74 + 296) = v33[3];
              *(_OWORD *)(v74 + 312) = v33[4];
              *((_WORD *)&v18[7].Next + 5) |= 0x600u;
            }
            else
            {
              v34 = BYTE6(v18[38].Next);
              if ( (v34 & 1) != 0 )
                BYTE6(v18[38].Next) = v34 & 0xFE;
            }
            if ( v8 )
            {
              if ( !v9 )
              {
                v35 = 0LL;
                if ( !v32 )
                  v35 = *(_QWORD *)(v8 + 48);
                *((_QWORD *)&v18[40].Next + 1) = v35;
                *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 88LL) = *(_QWORD *)(v8 + 40);
                goto LABEL_44;
              }
            }
            else if ( !v9 )
            {
              *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
              *((_QWORD *)&v18[40].Next + 1) = *(_QWORD *)(a2 + 56);
LABEL_44:
              v36 = *(void **)(*((_QWORD *)&v18[31].Next + 1) + 88LL);
              if ( v36 )
                ObfReferenceObject(v36);
              if ( !v9 && (!v8 || (*(_DWORD *)(v8 + 12) & 1) == 0) )
              {
                v76 = SOCKADDR_SIZE(*((_WORD *)&v18[1].Next[1].Next + 4));
                memmove((void *)(*((_QWORD *)&v18[31].Next + 1) + 128LL), *(const void **)(a2 + 64), v76);
              }
              v37 = *(_WORD **)(a2 + 88);
              if ( *v37 >= 0x23u )
                v38 = 0;
              else
                v38 = sockaddr_size[(unsigned __int16)*v37];
              memmove((void *)(*((_QWORD *)&v18[31].Next + 1) + 156LL), v37, v38);
              LODWORD(v18[31].Next) = HIDWORD(KeGetPcr()[1].LockArray);
              *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 48LL) = 0LL;
              *(_DWORD *)(*((_QWORD *)&v18[31].Next + 1) + 48LL) = v18[31].Next;
              v39 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v18[31].Next);
              *(_DWORD *)(*((_QWORD *)&v18[31].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                                     (volatile signed __int64 *)v39 + 1,
                                                                     1uLL)
                                                                 + 1;
              *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v18[31].Next + 1) + 48LL);
              v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v39);
              v41 = (void *)(*((_QWORD *)&v18[31].Next + 1) + 48LL);
              BYTE4(v18[31].Next) = 0;
              v42 = v40;
              RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v39 + 16), v41, &NodeOrParent, &SearchResult);
              RtlInsertElementGenericTableBasicAvl(
                v39 + 16,
                *((_QWORD *)&v18[31].Next + 1) + 16LL,
                NodeOrParent,
                (unsigned int)SearchResult);
              KeReleaseSpinLock((PKSPIN_LOCK)v39, v42);
              v18[6].Next = (PSLIST_ENTRY)((char *)v18 + 88);
              *((_QWORD *)&v18[5].Next + 1) = (char *)v18 + 88;
              *((_QWORD *)&v18[11].Next + 1) = v18 + 11;
              v18[11].Next = v18 + 11;
              v43 = *((_QWORD *)&v18[31].Next + 1);
              v44 = *(_QWORD *)(v43 + 72);
              if ( v44 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v44 + 24), 1u);
                *(_BYTE *)(*((_QWORD *)&v18[31].Next + 1) + 82LL) = 1;
              }
              else
              {
                v45 = *(_QWORD *)(v43 + 64);
                if ( v45 )
                {
                  _InterlockedAdd((volatile signed __int32 *)(v45 + 8), 1u);
                  *(_BYTE *)(*((_QWORD *)&v18[31].Next + 1) + 81LL) = 1;
                }
              }
              v46 = v18 + 32;
              if ( v42 )
              {
                NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v46);
              }
              else
              {
                v46->Next = 0LL;
                TcpCreateAndConnectTcbWorkQueueRoutine(&v18[32]);
              }
              return 259LL;
            }
            v75 = *((_QWORD *)&v18[31].Next + 1);
            *((_QWORD *)&v18[40].Next + 1) = 0LL;
            *(_QWORD *)(v75 + 88) = 0LL;
            goto LABEL_44;
          }
          v68 = 4LL;
LABEL_128:
          TcpipEtwTransferActivity(v18, v28, v68);
          goto LABEL_30;
        }
        v69 = *(_SLIST_ENTRY **)(v9 + 48);
        v18[40].Next = v69;
        ObfReferenceObject(v69);
        v70 = v18[1].Next;
        v18[41].Next = *(_SLIST_ENTRY **)(v9 + 64);
        *((_QWORD *)&v18[41].Next + 1) = *(_QWORD *)(v9 + 72);
        if ( *(_SLIST_ENTRY **)(v9 + 40) == v70 )
        {
          v71 = *(_QWORD *)(v9 + 256);
        }
        else if ( v70 == *(_SLIST_ENTRY **)(v9 + 280) )
        {
          v71 = *(_QWORD *)(v9 + 272);
        }
        else
        {
          v71 = 0LL;
        }
        InetInheritSessionInformationAf(v70, v71, &v18[42].Next + 1, &v80);
        *((_DWORD *)&v18[38].Next + 3) ^= (*((_DWORD *)&v18[38].Next + 3) ^ (v80 << 19)) & 0x80000;
        v18[36] = *(PSLIST_ENTRY)(v9 + 216);
        v18[37] = *(PSLIST_ENTRY)(v9 + 232);
        v18[38].Next = *(_SLIST_ENTRY **)(v9 + 248);
        if ( !Microsoft_Windows_Networking_CorrelationEnabled )
          goto LABEL_30;
        v68 = 5LL;
        v28 = v9;
        goto LABEL_128;
      }
      v60 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v61 = *(_DWORD *)TcpEndpointPool - 1;
      if ( v60 < *(_DWORD *)TcpEndpointPool )
        v61 = v60;
      v62 = v61;
      v63 = *((_QWORD *)TcpEndpointPool + 4);
      v64 = *(_QWORD *)(v63 + 8 * v62);
      if ( !*(_BYTE *)(v64 + 112) )
        PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v63 + 8 * v62));
      ++*(_DWORD *)(v64 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v64) < *(_WORD *)(v64 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v64, v18);
      }
      else
      {
        ++*(_DWORD *)(v64 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v64 + 56))(v18, v64);
      }
      InetDereferenceAf(v11);
      if ( v8 && !v81 )
        TcpCloseEndpoint((PKSPIN_LOCK)v8);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      {
        return 3221225495LL;
      }
      v59 = L"TCB Connect Request Pool (TCP)";
    }
    else
    {
      InetDereferenceAf(v11);
      if ( v8 && !v81 )
        TcpCloseEndpoint((PKSPIN_LOCK)v8);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      {
        return 3221225495LL;
      }
      v59 = L"TCB allocation (TCP)";
    }
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v58, v59);
    return 3221225495LL;
  }
  v11 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v11 )
    goto LABEL_10;
  v50 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v50 )
    v50 = (struct _KPROCESS *)((__int64 (*)(void))InetGetClientProcess)();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    PsGetProcessId(v50);
    v51 = *(ADDRESS_FAMILY **)(a2 + 88);
    v89[1] = 0LL;
    v89[0] = 0LL;
    SOCKADDR_SIZE(*v51);
    v53 = SOCKADDR_SIZE(*v52);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
      (unsigned int)v89,
      v53,
      v56,
      v54,
      v55,
      0,
      v57,
      0,
      0);
  }
  return 3221225488LL;
}
