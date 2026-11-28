/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C0058C88
 * Callers:
 *     TcpTlProviderConnect @ 0x1C0058C70 (TcpTlProviderConnect.c)
 *     TcpTlProviderConnectAndSend @ 0x1C01412F0 (TcpTlProviderConnectAndSend.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     InetGetProcessTag @ 0x1C00913C0 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C009147C (InetGetClientProcess.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009A3AC (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C00B23B8 (TcpCloseEndpoint.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C012FB4C (TcpipEtwTransferActivity.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     McTemplateK0p @ 0x1C01362E0 (McTemplateK0p.c)
 *     McTemplateK0pqpq @ 0x1C01366D4 (McTemplateK0pqpq.c)
 *     McTemplateK0pqz @ 0x1C0136B04 (McTemplateK0pqz.c)
 *     McTemplateK0qqqp @ 0x1C0137354 (McTemplateK0qqqp.c)
 *     TcpInitializeOptions @ 0x1C014B618 (TcpInitializeOptions.c)
 *     InetInheritSessionInformationAf @ 0x1C01BAF48 (InetInheritSessionInformationAf.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int16 *v3; // rcx
  _OWORD *v5; // r9
  __int16 v6; // dx
  int v7; // r8d
  __int64 v8; // rbx
  __int64 v9; // rdi
  bool v10; // zf
  const GUID *v12; // r8
  const GUID *v13; // r9
  __int64 v14; // r12
  __int64 v15; // r8
  unsigned int v16; // r8d
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r13
  PSLIST_ENTRY v21; // rsi
  __int64 v22; // rcx
  struct _KPROCESS *v23; // r12
  unsigned __int8 ProcessId; // al
  ADDRESS_FAMILY *v25; // rbx
  ADDRESS_FAMILY *v26; // rdi
  char v27; // si
  UCHAR v28; // al
  char v29; // dl
  int v30; // r8d
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // r8d
  unsigned int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rcx
  void *ClientProcess; // rax
  __int64 ProcessTag; // rax
  _SLIST_ENTRY *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  void *v46; // rcx
  _SLIST_ENTRY *v47; // rcx
  __int64 v48; // rdx
  void *v49; // rcx
  _SLIST_ENTRY *Next; // rdx
  __int64 v51; // rcx
  _SLIST_ENTRY *v52; // rax
  unsigned __int8 v53; // al
  __int64 v54; // r8
  char v55; // al
  __int64 v56; // rax
  int v57; // ecx
  char v58; // r12
  _OWORD *v59; // rcx
  __int64 v60; // rax
  char v61; // al
  __int64 v62; // rax
  _SLIST_ENTRY *v63; // rax
  void *v64; // rcx
  UCHAR v65; // al
  _WORD *v66; // rdx
  UCHAR v67; // cl
  char *v68; // rdi
  KIRQL v69; // al
  void *v70; // rdx
  KIRQL v71; // r15
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rax
  _QWORD *v75; // rdx
  int cData; // [rsp+20h] [rbp-E0h]
  int pData; // [rsp+28h] [rbp-D8h]
  char v78; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v79; // [rsp+60h] [rbp-A0h] BYREF
  char v80; // [rsp+61h] [rbp-9Fh]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v82; // [rsp+68h] [rbp-98h]
  _OWORD *v83; // [rsp+70h] [rbp-90h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v85[3]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int8 v86; // [rsp+98h] [rbp-68h]
  _QWORD v87[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v88[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v89[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v90[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v91[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v92[2]; // [rsp+100h] [rbp+0h] BYREF
  char v93[32]; // [rsp+110h] [rbp+10h] BYREF

  v82 = a1;
  v3 = *(__int16 **)(a2 + 88);
  v5 = a3;
  v83 = a3;
  v79 = 0;
  v6 = *v3;
  if ( !v3[1] || v6 != 2 && v6 != 23 )
    return 3221225991LL;
  v7 = *(_DWORD *)(a2 + 16);
  v8 = 0LL;
  v80 = 0;
  v9 = 0LL;
  if ( v7 < 0 )
  {
    v8 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v8 + 12) & 8) == 0 || v6 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 4)) )
    {
      v10 = (*(_BYTE *)(v8 + 181) & 0x20) == 0;
      v80 = v7 & 1;
      if ( !v10 )
        return 3221225860LL;
      if ( (*(_BYTE *)(v8 + 180) & 2) != 0 || (*(_BYTE *)(v8 + 182) & 1) == 0 )
      {
        if ( v5 )
          return 3221226029LL;
      }
      else if ( v5 && (unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
      {
        if ( !dword_1C0206FA4
          && !_InterlockedCompareExchange(&dword_1C0206FA4, 1, 0)
          && hProvider > 5u
          && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D026A, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)v93);
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 1) != 0 )
        {
          v87[0] = v8;
          v87[1] = 0LL;
          McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, v87, v8, cData);
        }
        return 3221226029LL;
      }
      v14 = *(_QWORD *)(v8 + 24);
      v15 = *(_QWORD *)(v14 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v15
                                        + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 2uLL);
LABEL_26:
      v16 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v17 = *(_DWORD *)TcpEndpointPool - 1;
      if ( v16 < *(_DWORD *)TcpEndpointPool )
        v17 = v16;
      v18 = v17;
      v19 = *((_QWORD *)TcpEndpointPool + 4);
      v20 = *(_QWORD *)(v19 + 8 * v18);
      if ( !*(_BYTE *)(v20 + 112) )
        PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v19 + 8 * v18));
      ++*(_DWORD *)(v20 + 20);
      v21 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v20);
      if ( !v21 )
      {
        ++*(_DWORD *)(v20 + 24);
        v21 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v20 + 48))(
                              *(unsigned int *)(v20 + 36),
                              *(unsigned int *)(v20 + 44),
                              *(unsigned int *)(v20 + 40),
                              v20);
      }
      if ( !v21 )
      {
        InetDereferenceAf(v14);
        if ( v8 && !v80 )
          TcpCloseEndpoint((PKSPIN_LOCK)v8);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
          return 3221225495LL;
        goto LABEL_65;
      }
      memset(v21, 0, 0x418uLL);
      RtlInitializeBitMap((PRTL_BITMAP)&v21[50], (PULONG)&v21[51], 0x10u);
      v31 = TcbConnectRequestPool;
      WORD1(v21[43].Next) |= 0x200u;
      LODWORD(v21[38].Next) = -1;
      HIDWORD(v21[24].Next) = 3;
      v32 = FsbAllocate(v31);
      *((_QWORD *)&v21[35].Next + 1) = v32;
      if ( !v32 )
      {
        v34 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v35 = *(_DWORD *)TcpEndpointPool - 1;
        if ( v34 < *(_DWORD *)TcpEndpointPool )
          v35 = v34;
        v36 = v35;
        v37 = *((_QWORD *)TcpEndpointPool + 4);
        v38 = *(_QWORD *)(v37 + 8 * v36);
        if ( !*(_BYTE *)(v38 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v37 + 8 * v36));
        ++*(_DWORD *)(v38 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v38) < *(_WORD *)(v38 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, v21);
        }
        else
        {
          ++*(_DWORD *)(v38 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v38 + 56))(v21, v38);
        }
        InetDereferenceAf(v14);
        if ( v8 && !v80 )
          TcpCloseEndpoint((PKSPIN_LOCK)v8);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
          return 3221225495LL;
LABEL_65:
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        return 3221225495LL;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v89[0] = v21;
        v89[1] = 0LL;
        cData = 7;
        EtwEx_tidActivityInfo(v33, &ActivityStart, v89);
      }
      memset(*((void **)&v21[35].Next + 1), 0, 0x148uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)v21);
      v39 = v82;
      *((_QWORD *)&v21->Next + 1) = v82;
      *((_DWORD *)&v21[6].Next + 2) = 1;
      *((_DWORD *)&v21[6].Next + 3) = 2;
      v21[1].Next = (_SLIST_ENTRY *)v14;
      _InterlockedAdd((volatile signed __int32 *)(v39 + 16), 1u);
      HIDWORD(v21[7].Next) |= 1u;
      WORD1(v21[43].Next) |= 1u;
      *((_WORD *)&v21[7].Next + 4) |= 1u;
      *((_QWORD *)&v21[31].Next + 1) = v21 + 30;
      v40 = HIDWORD(v21[43].Next) ^ (HIDWORD(v21[43].Next) ^ (BYTE2(v21[1].Next[10].Next) << 13)) & 0x2000u;
      HIDWORD(v21[43].Next) = v40;
      if ( (v40 & 0x2000) != 0 )
      {
        v40 = (unsigned int)v40 | 0xC000;
        HIDWORD(v21[43].Next) = v40;
      }
      if ( v8 )
      {
        if ( !v9 )
        {
          v49 = *(void **)(v8 + 32);
          *((_QWORD *)&v21[44].Next + 1) = v49;
          ObfReferenceObject(v49);
          Next = v21[1].Next;
          *((_QWORD *)&v21[45].Next + 1) = *(_QWORD *)(v8 + 56);
          v21[46].Next = *(_SLIST_ENTRY **)(v8 + 64);
          if ( *(_SLIST_ENTRY **)(v8 + 24) == Next )
          {
            v51 = *(_QWORD *)(v8 + 184);
          }
          else if ( Next == *(_SLIST_ENTRY **)(v8 + 208) )
          {
            v51 = *(_QWORD *)(v8 + 200);
          }
          else
          {
            v51 = 0LL;
          }
          v85[0] = *((_QWORD *)&Next[2].Next + 1);
          v52 = Next[3].Next;
          v85[1] = v51;
          if ( (*((int (__fastcall **)(_QWORD *))&v52[17].Next + 1))(v85) < 0 )
          {
            v21[47].Next = 0LL;
            v53 = 0;
          }
          else
          {
            v21[47].Next = (_SLIST_ENTRY *)v85[2];
            v53 = v86;
          }
          v79 = v53;
          HIDWORD(v21[43].Next) ^= (HIDWORD(v21[43].Next) ^ (v53 << 18)) & 0x40000;
          *(PSLIST_ENTRY)((char *)v21 + 648) = *(PSLIST_ENTRY)(v8 + 144);
          *(PSLIST_ENTRY)((char *)v21 + 664) = *(PSLIST_ENTRY)(v8 + 160);
          *((_QWORD *)&v21[42].Next + 1) = *(_QWORD *)(v8 + 176);
          v54 = *(_QWORD *)(v8 + 264);
          if ( v54 )
          {
            v55 = NetioNrtAssociateContext(v21, 0LL, v54, &v21[60].Next + 1);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F39 < 0 )
            {
              v78 = v55;
              v56 = *(_QWORD *)(v8 + 264);
              v90[1] = 0LL;
              v90[0] = v21;
              McTemplateK0pqpq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v44,
                (unsigned int)v90,
                (_DWORD)v21,
                1,
                v56,
                v78);
            }
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v45 = 6LL;
            v44 = v8;
            goto LABEL_100;
          }
LABEL_101:
          v57 = HIDWORD(v21[40].Next) ^ (TcpGlobalDefaultTemplate ^ HIDWORD(v21[40].Next)) & 0xFFFFFF;
          HIDWORD(v21[40].Next) = v57;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            if ( TcpipTraceFiltersExist && (WORD1(v21[43].Next) & 0x200) == 0
              || (byte_1C0206F36 & 8) == 0
              || (v90[3] = 0LL,
                  v90[2] = v21,
                  McTemplateK0pqz(
                    (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v57,
                    (__int64)L"Initializing Template Connect TCB"),
                  *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
            {
              if ( (!TcpipTraceFiltersExist || (WORD1(v21[43].Next) & 0x200) != 0) && (byte_1C0206F31 & 4) != 0 )
              {
                v91[1] = 0LL;
                pData = (int)v21[8].Next;
                v91[0] = v21;
                McTemplateK0qqqp(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v44,
                  (unsigned int)v91,
                  0,
                  2,
                  pData,
                  (char)v21);
              }
            }
          }
          v58 = v80;
          **((_QWORD **)&v21[35].Next + 1) = *(_QWORD *)a2;
          *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
          *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 56LL) = v21;
          *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 64LL) = v8;
          *(_BYTE *)(*((_QWORD *)&v21[35].Next + 1) + 80LL) = v58;
          *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 72LL) = v9;
          *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
          *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
          *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
          v59 = v83;
          if ( v83 )
          {
            v60 = *((_QWORD *)&v21[35].Next + 1);
            *(_OWORD *)(v60 + 248) = *v83;
            *(_OWORD *)(v60 + 264) = v59[1];
            *(_OWORD *)(v60 + 280) = v59[2];
            *(_OWORD *)(v60 + 296) = v59[3];
            *(_OWORD *)(v60 + 312) = v59[4];
            *((_WORD *)&v21[7].Next + 5) |= 0x300u;
            if ( (*((_BYTE *)&v21[42].Next + 14) & 1) != 0
              && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (WORD1(v21[43].Next) & 0x200) != 0)
              && (byte_1C0206F3B & 1) != 0 )
            {
              v92[0] = v21;
              v92[1] = 0LL;
              McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_REQUESTED, v92, v21, cData);
            }
          }
          else
          {
            v61 = *((_BYTE *)&v21[42].Next + 14);
            if ( (v61 & 1) != 0 )
              *((_BYTE *)&v21[42].Next + 14) = v61 & 0xFE;
          }
          if ( v8 )
          {
            if ( !v9 )
            {
              v63 = 0LL;
              if ( !v58 )
                v63 = *(_SLIST_ENTRY **)(v8 + 48);
              v21[45].Next = v63;
              *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 88LL) = *(_QWORD *)(v8 + 40);
              goto LABEL_127;
            }
          }
          else if ( !v9 )
          {
            *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
            v21[45].Next = *(_SLIST_ENTRY **)(a2 + 56);
LABEL_127:
            v64 = *(void **)(*((_QWORD *)&v21[35].Next + 1) + 88LL);
            if ( v64 )
              ObfReferenceObject(v64);
            if ( !v9 && (!v8 || (*(_DWORD *)(v8 + 12) & 1) == 0) )
            {
              v65 = SOCKADDR_SIZE(*((_WORD *)&v21[1].Next[1].Next + 4));
              memmove((void *)(*((_QWORD *)&v21[35].Next + 1) + 128LL), *(const void **)(a2 + 64), v65);
            }
            v66 = *(_WORD **)(a2 + 88);
            if ( *v66 >= 0x23u )
              v67 = 0;
            else
              v67 = sockaddr_size[(unsigned __int16)*v66];
            memmove((void *)(*((_QWORD *)&v21[35].Next + 1) + 156LL), v66, v67);
            LODWORD(v21[35].Next) = HIDWORD(KeGetPcr()[1].LockArray);
            *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 48LL) = 0LL;
            *(_DWORD *)(*((_QWORD *)&v21[35].Next + 1) + 48LL) = v21[35].Next;
            v68 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v21[35].Next);
            *(_DWORD *)(*((_QWORD *)&v21[35].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                                   (volatile signed __int64 *)v68 + 1,
                                                                   1uLL)
                                                               + 1;
            *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v21[35].Next + 1) + 48LL);
            v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v68);
            v70 = (void *)(*((_QWORD *)&v21[35].Next + 1) + 48LL);
            BYTE4(v21[35].Next) = 0;
            v71 = v69;
            RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v68 + 16), v70, &NodeOrParent, &SearchResult);
            RtlInsertElementGenericTableBasicAvl(
              v68 + 16,
              *((_QWORD *)&v21[35].Next + 1) + 16LL,
              NodeOrParent,
              (unsigned int)SearchResult);
            KeReleaseSpinLock((PKSPIN_LOCK)v68, v71);
            v21[6].Next = (PSLIST_ENTRY)((char *)v21 + 88);
            *((_QWORD *)&v21[5].Next + 1) = (char *)v21 + 88;
            *((_QWORD *)&v21[11].Next + 1) = v21 + 11;
            v21[11].Next = v21 + 11;
            v72 = *((_QWORD *)&v21[35].Next + 1);
            v73 = *(_QWORD *)(v72 + 72);
            if ( v73 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v73 + 24), 1u);
              *(_BYTE *)(*((_QWORD *)&v21[35].Next + 1) + 82LL) = 1;
            }
            else
            {
              v74 = *(_QWORD *)(v72 + 64);
              if ( v74 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v74 + 8), 1u);
                *(_BYTE *)(*((_QWORD *)&v21[35].Next + 1) + 81LL) = 1;
              }
            }
            v75 = &v21[36].Next + 1;
            if ( v71 )
            {
              NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v75);
            }
            else
            {
              *v75 = 0LL;
              TcpCreateAndConnectTcbWorkQueueRoutine(&v21[36].Next + 1);
            }
            return 259LL;
          }
          v62 = *((_QWORD *)&v21[35].Next + 1);
          v21[45].Next = 0LL;
          *(_QWORD *)(v62 + 88) = 0LL;
          goto LABEL_127;
        }
      }
      else if ( !v9 )
      {
        ClientProcess = *(void **)(a2 + 40);
        if ( !ClientProcess )
          ClientProcess = (void *)InetGetClientProcess(v40);
        *((_QWORD *)&v21[44].Next + 1) = ClientProcess;
        ObfReferenceObject(ClientProcess);
        *((_QWORD *)&v21[45].Next + 1) = MEMORY[0xFFFFF78000000014];
        ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
        v43 = v21[1].Next;
        v21[46].Next = (_SLIST_ENTRY *)ProcessTag;
        TcpInitializeOptions(v43, &v21[40].Next + 1);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v44 = *(_QWORD *)(a2 + 32);
          if ( v44 )
          {
            v45 = 4LL;
LABEL_100:
            TcpipEtwTransferActivity(v21, v44, v45);
            goto LABEL_101;
          }
        }
        goto LABEL_101;
      }
      v46 = *(void **)(v9 + 48);
      *((_QWORD *)&v21[44].Next + 1) = v46;
      ObfReferenceObject(v46);
      v47 = v21[1].Next;
      *((_QWORD *)&v21[45].Next + 1) = *(_QWORD *)(v9 + 64);
      v21[46].Next = *(_SLIST_ENTRY **)(v9 + 72);
      if ( *(_SLIST_ENTRY **)(v9 + 40) == v47 )
      {
        v48 = *(_QWORD *)(v9 + 256);
      }
      else if ( v47 == *(_SLIST_ENTRY **)(v9 + 280) )
      {
        v48 = *(_QWORD *)(v9 + 272);
      }
      else
      {
        v48 = 0LL;
      }
      InetInheritSessionInformationAf(v47, v48, &v21[47], &v79);
      HIDWORD(v21[43].Next) ^= (HIDWORD(v21[43].Next) ^ (v79 << 18)) & 0x40000;
      *(PSLIST_ENTRY)((char *)v21 + 648) = *(PSLIST_ENTRY)(v9 + 216);
      *(PSLIST_ENTRY)((char *)v21 + 664) = *(PSLIST_ENTRY)(v9 + 232);
      *((_QWORD *)&v21[42].Next + 1) = *(_QWORD *)(v9 + 248);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_101;
      v45 = 5LL;
      v44 = v9;
      goto LABEL_100;
    }
    return 3221226044LL;
  }
  if ( (v7 & 0x40000000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v9 + 28) & 8) == 0 || v6 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 4)) )
    {
      v14 = *(_QWORD *)(v9 + 40);
      CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 16), 1LL);
      goto LABEL_26;
    }
    return 3221226044LL;
  }
  v14 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v14 )
    goto LABEL_26;
  v23 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v23 )
    v23 = (struct _KPROCESS *)InetGetClientProcess(v22);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(v23);
    v25 = *(ADDRESS_FAMILY **)(a2 + 88);
    v26 = *(ADDRESS_FAMILY **)(a2 + 64);
    v27 = ProcessId;
    v88[0] = 0LL;
    v88[1] = 0LL;
    PsGetProcessStartKey(v23);
    SOCKADDR_SIZE(*v25);
    v28 = SOCKADDR_SIZE(*v26);
    McTemplateK0qbr0qbr2qqqpx(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
      (unsigned int)v88,
      v28,
      (__int64)v26,
      v30,
      (__int64)v25,
      0,
      v27,
      0,
      0,
      v29);
  }
  return 3221225488LL;
}
