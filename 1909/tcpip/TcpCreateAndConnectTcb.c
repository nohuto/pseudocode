/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C00023F8
 * Callers:
 *     TcpTlProviderConnect @ 0x1C00023E0 (TcpTlProviderConnect.c)
 *     TcpTlProviderConnectAndSend @ 0x1C0142C40 (TcpTlProviderConnectAndSend.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C0022E34 (InetGetProcessTag.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0065CA4 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetGetClientProcess @ 0x1C00668A4 (InetGetClientProcess.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 *     TcpCloseEndpoint @ 0x1C0094514 (TcpCloseEndpoint.c)
 *     _TlgWrite @ 0x1C00AEDCC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0131D9C (TcpipEtwTransferActivity.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     EtwEx_tidActivityInfo @ 0x1C01386B4 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0p @ 0x1C0138818 (McTemplateK0p.c)
 *     McTemplateK0pqpq @ 0x1C0138C0C (McTemplateK0pqpq.c)
 *     McTemplateK0pqz @ 0x1C013903C (McTemplateK0pqz.c)
 *     McTemplateK0qqqp @ 0x1C013988C (McTemplateK0qqqp.c)
 *     TcpInitializeOptions @ 0x1C014E0B8 (TcpInitializeOptions.c)
 *     InetInheritSessionInformationAf @ 0x1C01BE9D4 (InetInheritSessionInformationAf.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  unsigned __int16 *v3; // rcx
  _OWORD *v5; // r9
  __int64 v6; // rdx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rdi
  char v11; // al
  const GUID *v12; // r8
  const GUID *v13; // r9
  char v14; // al
  __int64 v15; // r12
  __int64 v16; // r8
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r13
  PSLIST_ENTRY v22; // rsi
  struct _KPROCESS *v23; // r12
  unsigned __int8 ProcessId; // al
  ADDRESS_FAMILY *v25; // rbx
  ADDRESS_FAMILY *v26; // rsi
  char v27; // di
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
  int v40; // ecx
  _SLIST_ENTRY *ClientProcess; // rax
  __int64 ProcessTag; // rax
  _SLIST_ENTRY *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  _SLIST_ENTRY *v46; // rcx
  _SLIST_ENTRY *v47; // rcx
  __int64 v48; // rdx
  _SLIST_ENTRY *v49; // rcx
  _SLIST_ENTRY *Next; // rdx
  __int64 v51; // rcx
  _SLIST_ENTRY *v52; // rax
  unsigned __int8 v53; // al
  __int64 v54; // r8
  char v55; // al
  int v56; // ecx
  char v57; // r12
  _OWORD *v58; // rcx
  __int64 v59; // rax
  char v60; // al
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rdx
  void *v64; // rcx
  __int64 v65; // rcx
  UCHAR v66; // al
  __int64 v67; // rdx
  unsigned __int16 v68; // ax
  UCHAR v69; // dl
  char *v70; // rdi
  KIRQL v71; // al
  void *v72; // rdx
  KIRQL v73; // r15
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rax
  _QWORD *v77; // rdx
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  char pDataa; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v80; // [rsp+60h] [rbp-A0h] BYREF
  char v81; // [rsp+61h] [rbp-9Fh]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v83; // [rsp+68h] [rbp-98h]
  _OWORD *v84; // [rsp+70h] [rbp-90h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v86[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v87; // [rsp+90h] [rbp-70h]
  __int64 v88; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-58h]
  PSLIST_ENTRY v90; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v91; // [rsp+B8h] [rbp-48h]
  PSLIST_ENTRY v92; // [rsp+C0h] [rbp-40h]
  __int64 v93; // [rsp+C8h] [rbp-38h]
  PSLIST_ENTRY v94; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v95; // [rsp+D8h] [rbp-28h]
  PSLIST_ENTRY v96; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v97; // [rsp+E8h] [rbp-18h]
  _QWORD v98[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v99[2]; // [rsp+100h] [rbp+0h] BYREF
  char v100[32]; // [rsp+110h] [rbp+10h] BYREF

  v83 = a1;
  v3 = *(unsigned __int16 **)(a2 + 88);
  v5 = a3;
  v84 = a3;
  v80 = 0;
  v6 = *v3;
  if ( !v3[1] )
    return 3221225991LL;
  v8 = *(unsigned int *)(a2 + 16);
  v81 = 0;
  v9 = 0LL;
  v10 = 0LL;
  if ( (int)v8 < 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v9 + 12) & 8) == 0 || (_WORD)v6 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 4)) )
    {
      v11 = *(_BYTE *)(v9 + 189);
      v81 = v8 & 1;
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
        if ( !dword_1C020AD5C
          && !_InterlockedCompareExchange(&dword_1C020AD5C, 1, 0)
          && hProvider > 5u
          && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2842, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)v100);
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 1) != 0 )
        {
          v98[1] = 0LL;
          v98[0] = v9;
          McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, v98, v9);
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
      v17 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v18 = *(_DWORD *)TcpEndpointPool - 1;
      if ( v17 < *(_DWORD *)TcpEndpointPool )
        v18 = v17;
      v19 = v18;
      v20 = *((_QWORD *)TcpEndpointPool + 4);
      v21 = *(_QWORD *)(v20 + 8 * v19);
      if ( !*(_BYTE *)(v21 + 112) )
        PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v20 + 8 * v19));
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
        if ( v9 && !v81 )
          TcpCloseEndpoint((PKSPIN_LOCK)v9);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
          return 3221225495LL;
        goto LABEL_66;
      }
      memset(v22, 0, 0x3F0uLL);
      RtlInitializeBitMap((PRTL_BITMAP)(&v22[47].Next + 1), (PULONG)&v22[48].Next + 2, 0x10u);
      v31 = TcbConnectRequestPool;
      WORD1(v22[40].Next) |= 0x200u;
      LODWORD(v22[35].Next) = -1;
      v32 = FsbAllocate(v31);
      *((_QWORD *)&v22[32].Next + 1) = v32;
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
          PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v37 + 8 * v36));
        ++*(_DWORD *)(v38 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v38) < *(_WORD *)(v38 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, v22);
        }
        else
        {
          ++*(_DWORD *)(v38 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v38 + 56))(v22, v38);
        }
        InetDereferenceAf(v15);
        if ( v9 && !v81 )
          TcpCloseEndpoint((PKSPIN_LOCK)v9);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
          return 3221225495LL;
LABEL_66:
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        return 3221225495LL;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v99[1] = 0LL;
        v99[0] = v22;
        EtwEx_tidActivityInfo(v33, &ActivityStart, v99);
      }
      memset(*((void **)&v22[32].Next + 1), 0, 0x148uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)v22);
      v39 = v83;
      *((_QWORD *)&v22->Next + 1) = v83;
      *((_DWORD *)&v22[6].Next + 2) = 1;
      *((_DWORD *)&v22[6].Next + 3) = 2;
      v22[1].Next = (_SLIST_ENTRY *)v15;
      _InterlockedAdd((volatile signed __int32 *)(v39 + 16), 1u);
      HIDWORD(v22[7].Next) |= 1u;
      WORD1(v22[40].Next) |= 1u;
      *((_WORD *)&v22[7].Next + 4) |= 1u;
      *((_QWORD *)&v22[28].Next + 1) = v22 + 27;
      v40 = HIDWORD(v22[40].Next) ^ (HIDWORD(v22[40].Next) ^ (BYTE2(v22[1].Next[10].Next) << 13)) & 0x2000;
      HIDWORD(v22[40].Next) = v40;
      if ( (v40 & 0x2000) != 0 )
        HIDWORD(v22[40].Next) = v40 | 0xC000;
      if ( v9 )
      {
        if ( !v10 )
        {
          v49 = *(_SLIST_ENTRY **)(v9 + 32);
          v22[42].Next = v49;
          ObfReferenceObject(v49);
          Next = v22[1].Next;
          v22[43].Next = *(_SLIST_ENTRY **)(v9 + 56);
          *((_QWORD *)&v22[43].Next + 1) = *(_QWORD *)(v9 + 64);
          if ( *(_SLIST_ENTRY **)(v9 + 24) == Next )
          {
            v51 = *(_QWORD *)(v9 + 192);
          }
          else if ( Next == *(_SLIST_ENTRY **)(v9 + 216) )
          {
            v51 = *(_QWORD *)(v9 + 208);
          }
          else
          {
            v51 = 0LL;
          }
          v86[0] = *((_QWORD *)&Next[2].Next + 1);
          v52 = Next[3].Next;
          v86[1] = v51;
          v87 = 0LL;
          if ( (*((int (__fastcall **)(_QWORD *))&v52[17].Next + 1))(v86) < 0 )
          {
            v53 = v80;
            *((_QWORD *)&v22[44].Next + 1) = 0LL;
          }
          else
          {
            *((_QWORD *)&v22[44].Next + 1) = v87;
            v53 = BYTE8(v87);
            v80 = BYTE8(v87);
          }
          HIDWORD(v22[40].Next) ^= (HIDWORD(v22[40].Next) ^ (v53 << 18)) & 0x40000;
          *(PSLIST_ENTRY)((char *)v22 + 600) = *(PSLIST_ENTRY)(v9 + 152);
          *(PSLIST_ENTRY)((char *)v22 + 616) = *(PSLIST_ENTRY)(v9 + 168);
          *((_QWORD *)&v22[39].Next + 1) = *(_QWORD *)(v9 + 184);
          v54 = *(_QWORD *)(v9 + 272);
          if ( v54 )
          {
            v55 = NetioNrtAssociateContext(v22, 0LL, v54, &v22[58]);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v90 = 0LL;
              v91 = 0LL;
              if ( byte_1C020ACB9 < 0 )
              {
                pData = *(EVENT_DATA_DESCRIPTOR **)(v9 + 272);
                v91 = 0LL;
                v90 = v22;
                McTemplateK0pqpq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v44,
                  (unsigned int)&v90,
                  (_DWORD)v22,
                  1,
                  (char)pData,
                  v55);
              }
            }
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v45 = 6LL;
            v44 = v9;
            goto LABEL_101;
          }
LABEL_102:
          v56 = HIDWORD(v22[37].Next) ^ (TcpGlobalDefaultTemplate ^ HIDWORD(v22[37].Next)) & 0xFFFFFF;
          HIDWORD(v22[37].Next) = v56;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            if ( TcpipTraceFiltersExist && (WORD1(v22[40].Next) & 0x200) == 0
              || (v92 = 0LL, v93 = 0LL, (byte_1C020ACB6 & 8) == 0)
              || (v93 = 0LL,
                  v92 = v22,
                  McTemplateK0pqz(
                    (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v56,
                    (__int64)L"Initializing Template Connect TCB"),
                  *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
            {
              if ( !TcpipTraceFiltersExist || (WORD1(v22[40].Next) & 0x200) != 0 )
              {
                v94 = 0LL;
                v95 = 0LL;
                if ( (byte_1C020ACB1 & 4) != 0 )
                {
                  pDataa = (char)v22[8].Next;
                  v95 = 0LL;
                  v94 = v22;
                  McTemplateK0qqqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v44,
                    (unsigned int)&v94,
                    0,
                    2,
                    pDataa,
                    (char)v22);
                }
              }
            }
          }
          v57 = v81;
          **((_QWORD **)&v22[32].Next + 1) = *(_QWORD *)a2;
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 56LL) = v22;
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 64LL) = v9;
          *(_BYTE *)(*((_QWORD *)&v22[32].Next + 1) + 80LL) = v57;
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 72LL) = v10;
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
          *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
          v58 = v84;
          if ( v84 )
          {
            v59 = *((_QWORD *)&v22[32].Next + 1);
            *(_OWORD *)(v59 + 248) = *v84;
            *(_OWORD *)(v59 + 264) = v58[1];
            *(_OWORD *)(v59 + 280) = v58[2];
            *(_OWORD *)(v59 + 296) = v58[3];
            *(_OWORD *)(v59 + 312) = v58[4];
            *((_WORD *)&v22[7].Next + 5) |= 0x300u;
            if ( (*((_BYTE *)&v22[39].Next + 14) & 1) != 0
              && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (WORD1(v22[40].Next) & 0x200) != 0) )
            {
              v96 = 0LL;
              v97 = 0LL;
              if ( (byte_1C020ACBB & 1) != 0 )
              {
                v97 = 0LL;
                v96 = v22;
                McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_REQUESTED, &v96, v22);
              }
            }
          }
          else
          {
            v60 = *((_BYTE *)&v22[39].Next + 14);
            if ( (v60 & 1) != 0 )
              *((_BYTE *)&v22[39].Next + 14) = v60 & 0xFE;
          }
          if ( v9 )
          {
            if ( !v10 )
            {
              v62 = 0LL;
              if ( !v57 )
                v62 = *(_QWORD *)(v9 + 48);
              *((_QWORD *)&v22[42].Next + 1) = v62;
              *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 88LL) = *(_QWORD *)(v9 + 40);
              goto LABEL_128;
            }
          }
          else if ( !v10 )
          {
            *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
            *((_QWORD *)&v22[42].Next + 1) = *(_QWORD *)(a2 + 56);
LABEL_128:
            v63 = *((_QWORD *)&v22[32].Next + 1);
            v64 = *(void **)(v63 + 88);
            if ( v64 )
            {
              ObfReferenceObject(v64);
              v63 = *((_QWORD *)&v22[32].Next + 1);
            }
            v65 = v63;
            if ( !v10 && (!v9 || (*(_DWORD *)(v9 + 12) & 1) == 0) )
            {
              v66 = SOCKADDR_SIZE(*((_WORD *)&v22[1].Next[1].Next + 4));
              memmove((void *)(v67 + 128), *(const void **)(a2 + 64), v66);
              v65 = *((_QWORD *)&v22[32].Next + 1);
            }
            v68 = **(_WORD **)(a2 + 88);
            if ( v68 >= 0x23u )
              v69 = 0;
            else
              v69 = sockaddr_size[v68];
            memmove((void *)(v65 + 156), *(const void **)(a2 + 88), v69);
            LODWORD(v22[32].Next) = HIDWORD(KeGetPcr()[1].LockArray);
            *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 48LL) = 0LL;
            *(_DWORD *)(*((_QWORD *)&v22[32].Next + 1) + 48LL) = v22[32].Next;
            v70 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v22[32].Next);
            *(_DWORD *)(*((_QWORD *)&v22[32].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                                   (volatile signed __int64 *)v70 + 1,
                                                                   1uLL)
                                                               + 1;
            *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v22[32].Next + 1) + 48LL);
            v71 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v70);
            v72 = (void *)(*((_QWORD *)&v22[32].Next + 1) + 48LL);
            BYTE4(v22[32].Next) = 0;
            v73 = v71;
            RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v70 + 16), v72, &NodeOrParent, &SearchResult);
            RtlInsertElementGenericTableBasicAvl(
              v70 + 16,
              *((_QWORD *)&v22[32].Next + 1) + 16LL,
              NodeOrParent,
              (unsigned int)SearchResult);
            KeReleaseSpinLock((PKSPIN_LOCK)v70, v73);
            v22[6].Next = (PSLIST_ENTRY)((char *)v22 + 88);
            *((_QWORD *)&v22[5].Next + 1) = (char *)v22 + 88;
            *((_QWORD *)&v22[11].Next + 1) = v22 + 11;
            v22[11].Next = v22 + 11;
            v74 = *((_QWORD *)&v22[32].Next + 1);
            v75 = *(_QWORD *)(v74 + 72);
            if ( v75 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v75 + 24), 1u);
              *(_BYTE *)(*((_QWORD *)&v22[32].Next + 1) + 82LL) = 1;
            }
            else
            {
              v76 = *(_QWORD *)(v74 + 64);
              if ( v76 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v76 + 8), 1u);
                *(_BYTE *)(*((_QWORD *)&v22[32].Next + 1) + 81LL) = 1;
              }
            }
            v77 = &v22[33].Next + 1;
            if ( v73 )
            {
              NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v77);
            }
            else
            {
              *v77 = 0LL;
              TcpCreateAndConnectTcbWorkQueueRoutine(&v22[33].Next + 1);
            }
            return 259LL;
          }
          v61 = *((_QWORD *)&v22[32].Next + 1);
          *((_QWORD *)&v22[42].Next + 1) = 0LL;
          *(_QWORD *)(v61 + 88) = 0LL;
          goto LABEL_128;
        }
      }
      else if ( !v10 )
      {
        ClientProcess = *(_SLIST_ENTRY **)(a2 + 40);
        if ( !ClientProcess )
          ClientProcess = (_SLIST_ENTRY *)InetGetClientProcess();
        v22[42].Next = ClientProcess;
        ObfReferenceObject(ClientProcess);
        v22[43].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000014];
        ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
        v43 = v22[1].Next;
        *((_QWORD *)&v22[43].Next + 1) = ProcessTag;
        TcpInitializeOptions(v43, &v22[37].Next + 1);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v44 = *(_QWORD *)(a2 + 32);
          if ( v44 )
          {
            v45 = 4LL;
LABEL_101:
            TcpipEtwTransferActivity(v22, v44, v45);
            goto LABEL_102;
          }
        }
        goto LABEL_102;
      }
      v46 = *(_SLIST_ENTRY **)(v10 + 48);
      v22[42].Next = v46;
      ObfReferenceObject(v46);
      v47 = v22[1].Next;
      v22[43].Next = *(_SLIST_ENTRY **)(v10 + 64);
      *((_QWORD *)&v22[43].Next + 1) = *(_QWORD *)(v10 + 72);
      if ( *(_SLIST_ENTRY **)(v10 + 40) == v47 )
      {
        v48 = *(_QWORD *)(v10 + 264);
      }
      else if ( v47 == *(_SLIST_ENTRY **)(v10 + 288) )
      {
        v48 = *(_QWORD *)(v10 + 280);
      }
      else
      {
        v48 = 0LL;
      }
      InetInheritSessionInformationAf(v47, v48, &v22[44].Next + 1, &v80);
      HIDWORD(v22[40].Next) ^= (HIDWORD(v22[40].Next) ^ (v80 << 18)) & 0x40000;
      *(PSLIST_ENTRY)((char *)v22 + 600) = *(PSLIST_ENTRY)(v10 + 224);
      *(PSLIST_ENTRY)((char *)v22 + 616) = *(PSLIST_ENTRY)(v10 + 240);
      *((_QWORD *)&v22[39].Next + 1) = *(_QWORD *)(v10 + 256);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_102;
      v45 = 5LL;
      v44 = v10;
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
      CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 16), 1LL, v8, v5);
      goto LABEL_27;
    }
    return 3221226044LL;
  }
  v15 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64), v8, v5);
  if ( v15 )
    goto LABEL_27;
  v23 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v23 )
    v23 = (struct _KPROCESS *)InetGetClientProcess();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v88 = 0LL;
    v89 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(v23);
      v25 = *(ADDRESS_FAMILY **)(a2 + 88);
      v26 = *(ADDRESS_FAMILY **)(a2 + 64);
      v27 = ProcessId;
      v89 = 0LL;
      v88 = 0LL;
      PsGetProcessStartKey(v23);
      SOCKADDR_SIZE(*v25);
      v28 = SOCKADDR_SIZE(*v26);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
        (unsigned int)&v88,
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
  }
  return 3221225488LL;
}
