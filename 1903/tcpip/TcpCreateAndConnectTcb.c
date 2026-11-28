/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C004DFD8
 * Callers:
 *     TcpTlProviderConnect @ 0x1C004DFC0 (TcpTlProviderConnect.c)
 *     TcpTlProviderConnectAndSend @ 0x1C01432B0 (TcpTlProviderConnectAndSend.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C00134D4 (InetGetProcessTag.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0040BD4 (IN6_IS_ADDR_V4MAPPED.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C004ED20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C008D60C (InetFindAndReferenceAf.c)
 *     TcpCloseEndpoint @ 0x1C0092E44 (TcpCloseEndpoint.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     InetGetClientProcess @ 0x1C00D376C (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C013242C (TcpipEtwTransferActivity.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     EtwEx_tidActivityInfo @ 0x1C0138D24 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0p @ 0x1C0138E88 (McTemplateK0p.c)
 *     McTemplateK0pqpq @ 0x1C013927C (McTemplateK0pqpq.c)
 *     McTemplateK0pqz @ 0x1C01396AC (McTemplateK0pqz.c)
 *     McTemplateK0qqqp @ 0x1C0139EFC (McTemplateK0qqqp.c)
 *     TcpInitializeOptions @ 0x1C014E6E8 (TcpInitializeOptions.c)
 *     InetInheritSessionInformationAf @ 0x1C01BEF14 (InetInheritSessionInformationAf.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  unsigned __int16 *v3; // rcx
  _OWORD *v5; // r9
  __int64 v6; // rdx
  int v8; // r8d
  __int64 v9; // rbx
  __int64 v10; // rdi
  char v11; // al
  const GUID *v12; // r8
  const GUID *v13; // r9
  char v14; // al
  __int64 v15; // r12
  __int64 v16; // r8
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r13
  PSLIST_ENTRY v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  struct _KPROCESS *v26; // r12
  unsigned __int8 ProcessId; // al
  ADDRESS_FAMILY *v28; // rbx
  ADDRESS_FAMILY *v29; // rsi
  char v30; // di
  UCHAR v31; // al
  char v32; // dl
  int v33; // r8d
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // r8
  unsigned int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // rcx
  _SLIST_ENTRY *ClientProcess; // rax
  PVOID ProcessTag; // rax
  _SLIST_ENTRY *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r8
  _SLIST_ENTRY *v54; // rcx
  _SLIST_ENTRY *v55; // rcx
  __int64 v56; // rdx
  _SLIST_ENTRY *v57; // rcx
  _SLIST_ENTRY *Next; // rdx
  __int64 v59; // rcx
  _SLIST_ENTRY *v60; // rax
  unsigned __int8 v61; // al
  __int64 v62; // r8
  char v63; // al
  int v64; // ecx
  char v65; // r12
  _OWORD *v66; // rcx
  __int64 v67; // rax
  char v68; // al
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rdx
  void *v72; // rcx
  __int64 v73; // rcx
  UCHAR v74; // al
  __int64 v75; // rdx
  unsigned __int16 v76; // ax
  UCHAR v77; // dl
  char *v78; // rdi
  KIRQL v79; // al
  void *v80; // rdx
  KIRQL v81; // r15
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rax
  _QWORD *v85; // rdx
  int cData; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  char pDataa; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v89; // [rsp+60h] [rbp-A0h] BYREF
  char v90; // [rsp+61h] [rbp-9Fh]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v92; // [rsp+68h] [rbp-98h]
  _OWORD *v93; // [rsp+70h] [rbp-90h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v95[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v96; // [rsp+90h] [rbp-70h]
  __int64 v97; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v98; // [rsp+A8h] [rbp-58h]
  PSLIST_ENTRY v99; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v100; // [rsp+B8h] [rbp-48h]
  PSLIST_ENTRY v101; // [rsp+C0h] [rbp-40h]
  __int64 v102; // [rsp+C8h] [rbp-38h]
  PSLIST_ENTRY v103; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v104; // [rsp+D8h] [rbp-28h]
  PSLIST_ENTRY v105; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v106; // [rsp+E8h] [rbp-18h]
  _QWORD v107[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v108[2]; // [rsp+100h] [rbp+0h] BYREF
  char v109[32]; // [rsp+110h] [rbp+10h] BYREF

  v92 = a1;
  v3 = *(unsigned __int16 **)(a2 + 88);
  v5 = a3;
  v93 = a3;
  v89 = 0;
  v6 = *v3;
  if ( !v3[1] )
    return 3221225991LL;
  v8 = *(_DWORD *)(a2 + 16);
  v90 = 0;
  v9 = 0LL;
  v10 = 0LL;
  if ( v8 < 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v9 + 12) & 8) == 0 || (_WORD)v6 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 4)) )
    {
      v11 = *(_BYTE *)(v9 + 189);
      v90 = v8 & 1;
      if ( (v11 & 0x20) != 0 )
        return 3221225860LL;
      if ( (*(_BYTE *)(v9 + 188) & 2) != 0 || (*(_BYTE *)(v9 + 190) & 1) == 0 )
      {
        if ( v5 )
        {
LABEL_22:
          v14 = *(_BYTE *)(v9 + 190);
          if ( (v14 & 1) != 0 )
            *(_BYTE *)(v9 + 190) = v14 & 0xFE;
          return 3221226029LL;
        }
      }
      else if ( v5 && (unsigned __int8)KfdIsTfoIncompatibleFilterPresent(v3, v6) )
      {
        if ( !dword_1C020AD34
          && !_InterlockedCompareExchange(&dword_1C020AD34, 1, 0)
          && hProvider > 5u
          && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D23B2, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)v109);
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 1) != 0 )
        {
          v107[1] = 0LL;
          v107[0] = v9;
          McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, v107, v9);
        }
        goto LABEL_22;
      }
      v15 = *(_QWORD *)(v9 + 24);
      v16 = *(_QWORD *)(v15 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v16
                                        + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
LABEL_27:
      v17 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v18 = *(_DWORD *)TcpEndpointPool - 1;
      if ( (unsigned int)v17 < *(_DWORD *)TcpEndpointPool )
        v18 = v17;
      v19 = v18;
      v20 = *((_QWORD *)TcpEndpointPool + 4);
      v21 = *(_QWORD *)(v20 + 8 * v19);
      if ( !*(_BYTE *)(v21 + 112) )
        PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v20 + 8 * v19), v17, v5);
      ++*(_DWORD *)(v21 + 20);
      v22 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v21);
      if ( !v22 )
      {
        ++*(_DWORD *)(v21 + 24);
        v22 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v21 + 48))(
                              *(unsigned int *)(v21 + 36),
                              *(unsigned int *)(v21 + 44),
                              *(unsigned int *)(v21 + 40),
                              v21);
      }
      if ( !v22 )
      {
        InetDereferenceAf(v15);
        if ( v9 && !v90 )
          TcpCloseEndpoint((PKSPIN_LOCK)v9);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
          return 3221225495LL;
        goto LABEL_66;
      }
      memset(v22, 0, 0x3F0uLL);
      RtlInitializeBitMap((PRTL_BITMAP)(&v22[47].Next + 1), (PULONG)&v22[48].Next + 2, 0x10u);
      v34 = TcbConnectRequestPool;
      WORD1(v22[40].Next) |= 0x200u;
      LODWORD(v22[35].Next) = -1;
      v36 = FsbAllocate(v34, v35);
      *((_QWORD *)&v22[32].Next + 1) = v36;
      if ( !v36 )
      {
        v39 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        v40 = *(_DWORD *)TcpEndpointPool - 1;
        if ( (unsigned int)v39 < *(_DWORD *)TcpEndpointPool )
          v40 = v39;
        v41 = v40;
        v42 = *((_QWORD *)TcpEndpointPool + 4);
        v43 = *(_QWORD *)(v42 + 8 * v41);
        if ( !*(_BYTE *)(v43 + 112) )
          PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v42 + 8 * v41), v39, v38);
        ++*(_DWORD *)(v43 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v43) < *(_WORD *)(v43 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v43, v22);
        }
        else
        {
          ++*(_DWORD *)(v43 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v43 + 56))(v22, v43);
        }
        InetDereferenceAf(v15);
        if ( v9 && !v90 )
          TcpCloseEndpoint((PKSPIN_LOCK)v9);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
          return 3221225495LL;
LABEL_66:
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        return 3221225495LL;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v108[1] = 0LL;
        v108[0] = v22;
        cData = 7;
        EtwEx_tidActivityInfo(v37, &ActivityStart, v108);
      }
      memset(*((void **)&v22[32].Next + 1), 0, 0x148uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)v22);
      v47 = v92;
      *((_QWORD *)&v22->Next + 1) = v92;
      *((_DWORD *)&v22[6].Next + 2) = 1;
      *((_DWORD *)&v22[6].Next + 3) = 2;
      v22[1].Next = (_SLIST_ENTRY *)v15;
      _InterlockedAdd((volatile signed __int32 *)(v47 + 16), 1u);
      HIDWORD(v22[7].Next) |= 1u;
      WORD1(v22[40].Next) |= 1u;
      *((_WORD *)&v22[7].Next + 4) |= 1u;
      *((_QWORD *)&v22[28].Next + 1) = v22 + 27;
      v48 = HIDWORD(v22[40].Next) ^ (HIDWORD(v22[40].Next) ^ (BYTE2(v22[1].Next[10].Next) << 13)) & 0x2000u;
      HIDWORD(v22[40].Next) = v48;
      if ( (v48 & 0x2000) != 0 )
      {
        v48 = (unsigned int)v48 | 0xC000;
        HIDWORD(v22[40].Next) = v48;
      }
      if ( v9 )
      {
        if ( !v10 )
        {
          v57 = *(_SLIST_ENTRY **)(v9 + 32);
          v22[42].Next = v57;
          ObfReferenceObject(v57);
          Next = v22[1].Next;
          v22[43].Next = *(_SLIST_ENTRY **)(v9 + 56);
          *((_QWORD *)&v22[43].Next + 1) = *(_QWORD *)(v9 + 64);
          if ( *(_SLIST_ENTRY **)(v9 + 24) == Next )
          {
            v59 = *(_QWORD *)(v9 + 192);
          }
          else if ( Next == *(_SLIST_ENTRY **)(v9 + 216) )
          {
            v59 = *(_QWORD *)(v9 + 208);
          }
          else
          {
            v59 = 0LL;
          }
          v95[0] = *((_QWORD *)&Next[2].Next + 1);
          v60 = Next[3].Next;
          v95[1] = v59;
          v96 = 0LL;
          if ( (*((int (__fastcall **)(_QWORD *))&v60[17].Next + 1))(v95) < 0 )
          {
            v61 = v89;
            *((_QWORD *)&v22[44].Next + 1) = 0LL;
          }
          else
          {
            *((_QWORD *)&v22[44].Next + 1) = v96;
            v61 = BYTE8(v96);
            v89 = BYTE8(v96);
          }
          HIDWORD(v22[40].Next) ^= (HIDWORD(v22[40].Next) ^ (v61 << 18)) & 0x40000;
          *(PSLIST_ENTRY)((char *)v22 + 600) = *(PSLIST_ENTRY)(v9 + 152);
          *(PSLIST_ENTRY)((char *)v22 + 616) = *(PSLIST_ENTRY)(v9 + 168);
          *((_QWORD *)&v22[39].Next + 1) = *(_QWORD *)(v9 + 184);
          v62 = *(_QWORD *)(v9 + 272);
          if ( v62 )
          {
            v63 = NetioNrtAssociateContext(v22, 0LL, v62, &v22[58]);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v99 = 0LL;
              v100 = 0LL;
              if ( byte_1C020AC99 < 0 )
              {
                pData = *(EVENT_DATA_DESCRIPTOR **)(v9 + 272);
                v100 = 0LL;
                v99 = v22;
                McTemplateK0pqpq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v52,
                  (unsigned int)&v99,
                  (_DWORD)v22,
                  1,
                  (char)pData,
                  v63);
              }
            }
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v53 = 6LL;
            v52 = v9;
            goto LABEL_101;
          }
LABEL_102:
          v64 = HIDWORD(v22[37].Next) ^ (TcpGlobalDefaultTemplate ^ HIDWORD(v22[37].Next)) & 0xFFFFFF;
          HIDWORD(v22[37].Next) = v64;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            if ( TcpipTraceFiltersExist && (WORD1(v22[40].Next) & 0x200) == 0
              || (v101 = 0LL, v102 = 0LL, (byte_1C020AC96 & 8) == 0)
              || (v102 = 0LL,
                  v101 = v22,
                  McTemplateK0pqz(
                    (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v64,
                    (__int64)L"Initializing Template Connect TCB"),
                  *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
            {
              if ( !TcpipTraceFiltersExist || (WORD1(v22[40].Next) & 0x200) != 0 )
              {
                v103 = 0LL;
                v104 = 0LL;
                if ( (byte_1C020AC91 & 4) != 0 )
                {
                  pDataa = (char)v22[8].Next;
                  v104 = 0LL;
                  v103 = v22;
                  McTemplateK0qqqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v52,
                    (unsigned int)&v103,
                    0,
                    2,
                    pDataa,
                    (char)v22);
                }
              }
            }
          }
          v65 = v90;
          **((_QWORD **)&v22[32].Next + 1) = *(_QWORD *)a2;
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 56LL) = v22;
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 64LL) = v9;
          *(_BYTE *)(*((_QWORD *)&v22[32].Next + 1) + 80LL) = v65;
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 72LL) = v10;
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
          v66 = v93;
          if ( v93 )
          {
            v67 = *((_QWORD *)&v22[32].Next + 1);
            *(_OWORD *)(v67 + 248) = *v93;
            *(_OWORD *)(v67 + 264) = v66[1];
            *(_OWORD *)(v67 + 280) = v66[2];
            *(_OWORD *)(v67 + 296) = v66[3];
            *(_OWORD *)(v67 + 312) = v66[4];
            *((_WORD *)&v22[7].Next + 5) |= 0x300u;
            if ( (*((_BYTE *)&v22[39].Next + 14) & 1) != 0
              && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (WORD1(v22[40].Next) & 0x200) != 0) )
            {
              v105 = 0LL;
              v106 = 0LL;
              if ( (byte_1C020AC9B & 1) != 0 )
              {
                v106 = 0LL;
                v105 = v22;
                McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_REQUESTED, &v105, v22);
              }
            }
          }
          else
          {
            v68 = *((_BYTE *)&v22[39].Next + 14);
            if ( (v68 & 1) != 0 )
              *((_BYTE *)&v22[39].Next + 14) = v68 & 0xFE;
          }
          if ( v9 )
          {
            if ( !v10 )
            {
              v70 = 0LL;
              if ( !v65 )
                v70 = *(_QWORD *)(v9 + 48);
              *((_QWORD *)&v22[42].Next + 1) = v70;
              *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 88LL) = *(_QWORD *)(v9 + 40);
              goto LABEL_128;
            }
          }
          else if ( !v10 )
          {
            *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
            *((_QWORD *)&v22[42].Next + 1) = *(_QWORD *)(a2 + 56);
LABEL_128:
            v71 = *((_QWORD *)&v22[32].Next + 1);
            v72 = *(void **)(v71 + 88);
            if ( v72 )
            {
              ObfReferenceObject(v72);
              v71 = *((_QWORD *)&v22[32].Next + 1);
            }
            v73 = v71;
            if ( !v10 && (!v9 || (*(_DWORD *)(v9 + 12) & 1) == 0) )
            {
              v74 = SOCKADDR_SIZE(*((_WORD *)&v22[1].Next[1].Next + 4));
              memmove((void *)(v75 + 128), *(const void **)(a2 + 64), v74);
              v73 = *((_QWORD *)&v22[32].Next + 1);
            }
            v76 = **(_WORD **)(a2 + 88);
            if ( v76 >= 0x23u )
              v77 = 0;
            else
              v77 = sockaddr_size[v76];
            memmove((void *)(v73 + 156), *(const void **)(a2 + 88), v77);
            LODWORD(v22[32].Next) = HIDWORD(KeGetPcr()[1].LockArray);
            *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 48LL) = 0LL;
            *(_DWORD *)(*((_QWORD *)&v22[32].Next + 1) + 48LL) = v22[32].Next;
            v78 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v22[32].Next);
            *(_DWORD *)(*((_QWORD *)&v22[32].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                                   (volatile signed __int64 *)v78 + 1,
                                                                   1uLL)
                                                               + 1;
            *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 48LL);
            v79 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v78);
            v80 = (void *)(*((_QWORD *)&v22[32].Next + 1) + 48LL);
            BYTE4(v22[32].Next) = 0;
            v81 = v79;
            RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v78 + 16), v80, &NodeOrParent, &SearchResult);
            RtlInsertElementGenericTableBasicAvl(
              v78 + 16,
              *((_QWORD *)&v22[32].Next + 1) + 16LL,
              NodeOrParent,
              (unsigned int)SearchResult);
            KeReleaseSpinLock((PKSPIN_LOCK)v78, v81);
            v22[6].Next = (PSLIST_ENTRY)((char *)v22 + 88);
            *((_QWORD *)&v22[5].Next + 1) = (char *)v22 + 88;
            *((_QWORD *)&v22[11].Next + 1) = v22 + 11;
            v22[11].Next = v22 + 11;
            v82 = *((_QWORD *)&v22[32].Next + 1);
            v83 = *(_QWORD *)(v82 + 72);
            if ( v83 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v83 + 24), 1u);
              *(_BYTE *)(*((_QWORD *)&v22[32].Next + 1) + 82LL) = 1;
            }
            else
            {
              v84 = *(_QWORD *)(v82 + 64);
              if ( v84 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v84 + 8), 1u);
                *(_BYTE *)(*((_QWORD *)&v22[32].Next + 1) + 81LL) = 1;
              }
            }
            v85 = &v22[33].Next + 1;
            if ( v81 )
            {
              NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v85);
            }
            else
            {
              *v85 = 0LL;
              TcpCreateAndConnectTcbWorkQueueRoutine(&v22[33].Next + 1);
            }
            return 259LL;
          }
          v69 = *((_QWORD *)&v22[32].Next + 1);
          *((_QWORD *)&v22[42].Next + 1) = 0LL;
          *(_QWORD *)(v69 + 88) = 0LL;
          goto LABEL_128;
        }
      }
      else if ( !v10 )
      {
        ClientProcess = *(_SLIST_ENTRY **)(a2 + 40);
        if ( !ClientProcess )
          ClientProcess = (_SLIST_ENTRY *)InetGetClientProcess(v48, v44, v45, v46);
        v22[42].Next = ClientProcess;
        ObfReferenceObject(ClientProcess);
        v22[43].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000014];
        ProcessTag = InetGetProcessTag(*(struct _KPROCESS **)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
        v51 = v22[1].Next;
        *((_QWORD *)&v22[43].Next + 1) = ProcessTag;
        TcpInitializeOptions(v51, &v22[37].Next + 1);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v52 = *(_QWORD *)(a2 + 32);
          if ( v52 )
          {
            v53 = 4LL;
LABEL_101:
            TcpipEtwTransferActivity(v22, v52, v53);
            goto LABEL_102;
          }
        }
        goto LABEL_102;
      }
      v54 = *(_SLIST_ENTRY **)(v10 + 48);
      v22[42].Next = v54;
      ObfReferenceObject(v54);
      v55 = v22[1].Next;
      v22[43].Next = *(_SLIST_ENTRY **)(v10 + 64);
      *((_QWORD *)&v22[43].Next + 1) = *(_QWORD *)(v10 + 72);
      if ( *(_SLIST_ENTRY **)(v10 + 40) == v55 )
      {
        v56 = *(_QWORD *)(v10 + 264);
      }
      else if ( v55 == *(_SLIST_ENTRY **)(v10 + 288) )
      {
        v56 = *(_QWORD *)(v10 + 280);
      }
      else
      {
        v56 = 0LL;
      }
      InetInheritSessionInformationAf(v55, v56, &v22[44].Next + 1, &v89, cData);
      HIDWORD(v22[40].Next) ^= (HIDWORD(v22[40].Next) ^ (v89 << 18)) & 0x40000;
      *(PSLIST_ENTRY)((char *)v22 + 600) = *(PSLIST_ENTRY)(v10 + 224);
      *(PSLIST_ENTRY)((char *)v22 + 616) = *(PSLIST_ENTRY)(v10 + 240);
      *((_QWORD *)&v22[39].Next + 1) = *(_QWORD *)(v10 + 256);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_102;
      v53 = 5LL;
      v52 = v10;
      goto LABEL_101;
    }
    return 3221226044LL;
  }
  if ( (v8 & 0x40000000) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v10 + 28) & 8) == 0 || (_WORD)v6 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 4)) )
    {
      v15 = *(_QWORD *)(v10 + 40);
      CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 16), 1);
      goto LABEL_27;
    }
    return 3221226044LL;
  }
  v15 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v15 )
    goto LABEL_27;
  v26 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v26 )
    v26 = (struct _KPROCESS *)InetGetClientProcess(v24, v23, v25, v5);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v97 = 0LL;
    v98 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(v26);
      v28 = *(ADDRESS_FAMILY **)(a2 + 88);
      v29 = *(ADDRESS_FAMILY **)(a2 + 64);
      v30 = ProcessId;
      v98 = 0LL;
      v97 = 0LL;
      PsGetProcessSequenceNumber(v26);
      SOCKADDR_SIZE(*v28);
      v31 = SOCKADDR_SIZE(*v29);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
        (unsigned int)&v97,
        v31,
        (__int64)v29,
        v33,
        (__int64)v28,
        0,
        v30,
        0,
        0,
        v32);
    }
  }
  return 3221225488LL;
}
