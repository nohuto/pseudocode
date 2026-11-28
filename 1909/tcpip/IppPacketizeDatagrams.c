/*
 * XREFs of IppPacketizeDatagrams @ 0x1C002EDC0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C017FBE4 (IpGetSessionInformationComplete.c)
 *     IppBatchDpcSendWorker @ 0x1C018A1A0 (IppBatchDpcSendWorker.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     IppDispatchSendPacketHelper @ 0x1C002F380 (IppDispatchSendPacketHelper.c)
 *     IppPreparePacketChecksum @ 0x1C002F870 (IppPreparePacketChecksum.c)
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     IppCleanupSendState @ 0x1C0066C64 (IppCleanupSendState.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     IppDiscardSendPackets @ 0x1C008EFDC (IppDiscardSendPackets.c)
 *     IppCopyNetBufferListInfo @ 0x1C00932E0 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppGetContiguousIpHeader @ 0x1C0180868 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C0180ADC (IppGetMtuFromNextHop.c)
 *     IppAuthenticatePacket @ 0x1C0196280 (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C019A0F8 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C023E3E4 (IpSecGetPacketInformation.c)
 *     IpSecGetSessionInformation @ 0x1C023E470 (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C024BB40 (IPSecIsInboundContextCryptoBypass.c)
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1, char a2)
{
  __int64 v2; // r10
  int ContiguousIpHeader; // r14d
  __int64 v4; // r9
  __int64 v6; // r8
  unsigned __int16 *v7; // r13
  __int64 v8; // r12
  __int64 v9; // rax
  unsigned int i; // ebx
  bool v11; // al
  int v12; // edi
  int v13; // esi
  unsigned int v14; // r11d
  unsigned int v15; // r11d
  unsigned int v16; // edx
  int v17; // ecx
  bool v18; // bl
  unsigned int v19; // r13d
  struct _NET_BUFFER *v20; // rdi
  char *v21; // rsi
  ULONGLONG v22; // r13
  unsigned int v23; // r12d
  unsigned int v24; // r14d
  unsigned int v25; // ebx
  ULONG v26; // ebx
  unsigned int CurrentMdlOffset; // eax
  ULONG v28; // r14d
  NDIS_STATUS v29; // r12d
  PMDL CurrentMdl; // rcx
  ULONG v31; // edx
  char *MappedSystemVa; // rax
  ULONG v33; // ecx
  ULONG v34; // ecx
  PMDL v35; // rcx
  char *v36; // rax
  unsigned int v37; // ebx
  void *v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  __int64 result; // rax
  _QWORD *v42; // r8
  __int64 v43; // rbx
  __int64 **v44; // r11
  char v45; // r9
  __int64 v46; // r10
  __int64 *v47; // rax
  __int64 v48; // rdx
  int v49; // eax
  __int64 *v50; // r8
  unsigned __int16 v51; // r8
  __int64 *v52; // rcx
  __int64 v53; // r13
  __int64 v54; // rax
  __int64 v55; // r14
  struct _NET_BUFFER *Alignment; // rax
  struct _NET_BUFFER *v57; // rcx
  __int64 v58; // r8
  PMDL v59; // rcx
  char *v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rcx
  char *v63; // rax
  __int64 v64; // rax
  int MtuFromNextHop; // eax
  bool v66; // cl
  unsigned int *v67; // rcx
  __int64 v68; // rdx
  int v69; // eax
  __int64 *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // r10
  __int64 v73; // r8
  int v74; // r9d
  __int64 v75; // rbx
  __int64 SecurityContext; // rax
  __int64 v77; // r9
  __int64 v78; // rdi
  __int64 v79; // rax
  _QWORD *v80; // rcx
  _QWORD *v81; // r9
  int v82; // r8d
  _QWORD *v83; // rdx
  __int64 v84; // rax
  _QWORD *v85; // rsi
  PMDL Mdl; // rax
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rbx
  unsigned int v90; // edx
  int v91; // eax
  ULONG v92; // r9d
  size_t v93; // rbx
  size_t v94; // r8
  void *v95; // rbx
  int v96; // ebx
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  bool v99; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v100; // [rsp+61h] [rbp-9Fh]
  unsigned int v102; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v103; // [rsp+68h] [rbp-98h]
  __int64 v104; // [rsp+70h] [rbp-90h]
  ULONG BufferSize[2]; // [rsp+78h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  struct _NET_BUFFER *v107; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v108; // [rsp+90h] [rbp-70h]
  void *v109; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v110; // [rsp+A0h] [rbp-60h]
  __int64 v111; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v112; // [rsp+B0h] [rbp-50h]
  __int64 v113; // [rsp+B8h] [rbp-48h]
  __int64 v114; // [rsp+C0h] [rbp-40h]
  __int64 v115; // [rsp+C8h] [rbp-38h] BYREF
  int v116; // [rsp+D0h] [rbp-30h]
  __int64 v117[5]; // [rsp+D8h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  ContiguousIpHeader = 0;
  v4 = *(_QWORD *)(a1 + 208);
  v6 = *(_QWORD *)(v2 + 160);
  v7 = *(unsigned __int16 **)(v4 + 8);
  v110 = v7;
  v8 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  v9 = *(_QWORD *)(v2 + 8);
  v104 = v8;
  if ( v6 || (v6 = *(_QWORD *)(v2 + 320)) != 0 )
  {
    LODWORD(v6) = v6 & 0xFFFFF;
    v9 = ((int)v6 + *(_DWORD *)(v9 + 84) - 1) / (unsigned int)v6;
    i = v9;
  }
  else
  {
    for ( i = 0; v9; ++i )
      v9 = *(_QWORD *)v9;
  }
  v11 = (*(_DWORD *)(v2 + 136) & 0x400000) != 0;
  v99 = v11;
  Src = 0LL;
  v12 = 0;
  v102 = 0;
  v13 = 0;
  v111 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v115 = 0LL;
  v116 = 0;
  if ( !v11 )
    goto LABEL_6;
  *(_BYTE *)(a1 + 89) |= 2u;
  v64 = *(_QWORD *)(a1 + 200);
  if ( v64 )
    MtuFromNextHop = *(_DWORD *)(v64 + 92);
  else
    MtuFromNextHop = IppGetMtuFromNextHop(v4);
  v66 = *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 44) > 0x14u;
  LOBYTE(v6) = *(_DWORD *)v4 == 1634496585;
  result = IpSecGetSessionInformation(
             v2,
             a1,
             v6,
             v66,
             *(_QWORD *)(v4 + 8),
             MtuFromNextHop,
             v4,
             &v111,
             (__int64)&v102,
             (__int64)v117);
  ContiguousIpHeader = result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
      goto LABEL_100;
    v9 = v102;
    if ( v102 )
    {
      v67 = (unsigned int *)v117 + 1;
      v68 = v102;
      do
      {
        v9 = *v67;
        v67 += 2;
        v12 += v9;
        v13 += v9;
        --v68;
      }
      while ( v68 );
    }
    *(_DWORD *)(a1 + 56) = v13;
    ContiguousIpHeader = 0;
LABEL_6:
    LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(v8 + 18216) + 192 * v9 + 32) += i;
    if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
    {
      v15 = *(_DWORD *)(a1 + 44);
      v16 = v102;
      v103 = v15;
      goto LABEL_9;
    }
    v14 = *(unsigned __int16 *)(v8 + 40);
    v103 = v14;
    if ( (char *)v8 == &Ipv4Global )
    {
      v15 = ((*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC) + v14;
      v16 = v102;
      v103 = v15;
LABEL_9:
      v17 = (unsigned __int16)(v15 + v12);
      *(_WORD *)(a1 + 60) = v17;
      v18 = v99;
      v19 = v17 + v7[61];
      v108 = v19;
      if ( !v99
        || ((v71 = *(_QWORD *)(a1 + 200), v72 = *(_QWORD *)(a1 + 8), v73 = *(_QWORD *)(a1 + 208), v71)
          ? (v74 = *(_DWORD *)(v71 + 92))
          : (v74 = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208))),
            result = IpSecNLFramedPacketIndication(
                       v72,
                       *(_DWORD *)(a1 + 32),
                       (unsigned int)v117,
                       *(_DWORD *)(v8 + 24),
                       *(_QWORD *)(v73 + 8) + 16LL,
                       v74,
                       v12 - v13,
                       v15,
                       (*(_BYTE *)(a1 + 88) & 4) != 0,
                       v16,
                       (__int64)v117),
            ContiguousIpHeader = result,
            (int)result >= 0) )
      {
        IppPreparePacketChecksum(v8, a1);
        if ( !v99 )
        {
LABEL_11:
          v20 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
          v107 = v20;
          if ( v20 )
          {
            v21 = (char *)v110;
            v22 = (ULONGLONG)v20;
            while ( 1 )
            {
              v23 = v108;
              v24 = v102;
              v100 = *(_BYTE *)(a1 + 32);
              if ( v18 && (_DWORD)v113 )
              {
                v88 = *(_QWORD *)(a1 + 8);
                v89 = *(_QWORD *)(v88 + 160);
                IpSecGetPacketInformation(v88, (unsigned int)(*(_DWORD *)(v22 + 24) - v113), &v115);
                v90 = v89 ? 0 : (unsigned __int8)v115 + v112 + 2;
                if ( (unsigned int)v113 > v90 )
                {
                  v91 = v113 - v90;
                  *(_DWORD *)(v22 + 24) -= v113 - v90;
                  *(_DWORD *)(v22 + 88) += v91;
                }
              }
              v25 = 0;
              if ( v24 )
              {
                v47 = v117;
                *(_QWORD *)BufferSize = v117;
                while ( 1 )
                {
                  v48 = *((unsigned int *)v47 + 1);
                  v23 -= v48;
                  if ( (int)NetioRetreatNetBuffer(v22, v48, v23) < 0 )
                    break;
                  if ( **(_DWORD **)BufferSize == 17 )
                    v49 = ((__int64 (__fastcall *)(__int64, __int64, ULONGLONG, _QWORD, __int64 *))off_1C0203870)(
                            a1,
                            v104,
                            v22,
                            v100,
                            &v111);
                  else
                    v49 = (*(__int64 (__fastcall **)(__int64, __int64, ULONGLONG, _QWORD, __int64 *))(((__int64)(int)**(_DWORD **)BufferSize << 6) + v104 + 520))(
                            a1,
                            v104,
                            v22,
                            v100,
                            &v111);
                  if ( v49 >= 0 )
                  {
                    ++v25;
                    v47 = (__int64 *)(*(_QWORD *)BufferSize + 8LL);
                    v100 = **(_BYTE **)BufferSize;
                    *(_QWORD *)BufferSize += 8LL;
                    if ( v25 < v24 )
                      continue;
                  }
                  goto LABEL_15;
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                  McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
              }
LABEL_15:
              v26 = v110[61];
              if ( Src )
              {
                v109 = 0LL;
                v92 = v26;
                v93 = v103;
                ContiguousIpHeader = IppGetContiguousIpHeader(
                                       a1,
                                       (unsigned int)&v107,
                                       v103,
                                       v92,
                                       (__int64)&v109,
                                       (__int64)&Src);
                if ( ContiguousIpHeader >= 0 )
                {
                  v94 = v93;
                  v95 = v109;
                  memmove(v109, Src, v94);
                  v8 = v104;
                  v20 = v107;
                  (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v104 + 240))(a1, v95, v107);
                  goto LABEL_33;
                }
                v20 = v107;
                goto LABEL_174;
              }
              CurrentMdlOffset = v20->CurrentMdlOffset;
              v28 = v26 + v103;
              if ( CurrentMdlOffset < v26 + v103 )
              {
                v29 = NdisRetreatNetBufferDataStart(v20, v28, 0, NetioAllocateMdl);
                if ( v29 < 0 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                  goto LABEL_29;
                }
              }
              else
              {
                v20->DataOffset -= v28;
                v20->DataLength += v28;
                v20->CurrentMdlOffset = CurrentMdlOffset - v28;
                v29 = 0;
              }
              CurrentMdl = v20->CurrentMdl;
              v31 = v20->CurrentMdlOffset;
              if ( CurrentMdl->ByteCount - v31 < v28 )
              {
                v21 = 0LL;
                v33 = v20->CurrentMdlOffset;
              }
              else
              {
                if ( (CurrentMdl->MdlFlags & 5) != 0 )
                {
                  MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
                }
                else
                {
                  MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
                  v31 = v20->CurrentMdlOffset;
                }
                v33 = v31;
                v21 = &MappedSystemVa[v31];
              }
              if ( v21 )
                break;
              v53 = *(_QWORD *)(a1 + 8);
              NetioAdvanceNetBuffer(v20, v28);
              v54 = NetioAllocateAndReferenceCloneNetBufferList(v53, 0LL);
              v55 = v54;
              if ( !v54 )
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                  McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                ContiguousIpHeader = -1073741670;
LABEL_174:
                v8 = v104;
                goto LABEL_84;
              }
              IppCopyNetBufferListInfo(v54, v53);
              *(_QWORD *)(a1 + 8) = v55;
              Alignment = *(struct _NET_BUFFER **)(v53 + 8);
              v57 = *(struct _NET_BUFFER **)(v55 + 8);
              if ( Alignment )
              {
                while ( v20 != Alignment )
                {
                  Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
                  v57 = (struct _NET_BUFFER *)v57->Link.Alignment;
                  if ( !Alignment )
                    goto LABEL_77;
                }
                v20 = v57;
              }
LABEL_77:
              NetioDereferenceNetBufferList(v53, 0LL);
              v58 = v26;
              v37 = v103;
              v29 = NetioRetreatNetBuffer(v20, v103, v58);
              if ( v29 >= 0 )
              {
                v59 = v20->CurrentMdl;
                if ( (v59->MdlFlags & 5) != 0 )
                  v60 = (char *)v59->MappedSystemVa;
                else
                  v60 = (char *)MmMapLockedPagesSpecifyCache(v59, 0, MmCached, 0LL, 0, 0x40000000u);
                v61 = *(_QWORD *)(v55 + 8);
                v21 = &v60[v20->CurrentMdlOffset];
                v62 = *(_QWORD *)(v61 + 8);
                if ( (*(_BYTE *)(v62 + 10) & 5) != 0 )
                  v63 = *(char **)(v62 + 24);
                else
                  v63 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v62, 0, MmCached, 0LL, 0, 0x40000000u);
                Src = &v63[*(unsigned int *)(v61 + 16)];
LABEL_29:
                v37 = v103;
                goto LABEL_30;
              }
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_30:
              ContiguousIpHeader = v29;
              if ( v29 < 0 )
                goto LABEL_174;
              if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
              {
                memmove(v21, *(const void **)(a1 + 64), v37);
                v8 = v104;
                LOBYTE(BugCheckOnFailure) = v100;
                (*(void (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v104 + 224))(
                  a1,
                  v21,
                  v20,
                  v37,
                  BugCheckOnFailure);
                Src = v21;
LABEL_33:
                ContiguousIpHeader = 0;
                goto LABEL_34;
              }
              v8 = v104;
              LOBYTE(BugCheckOnFailure) = v100;
              ContiguousIpHeader = (*(__int64 (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v104 + 232))(
                                     a1,
                                     v21,
                                     v20,
                                     v37,
                                     BugCheckOnFailure);
              if ( ContiguousIpHeader >= 0 )
                goto LABEL_33;
LABEL_84:
              if ( ContiguousIpHeader < 0 )
              {
                v96 = 264;
                goto LABEL_181;
              }
LABEL_34:
              v18 = v99;
              if ( v99 )
              {
                if ( (_BYTE)v116 )
                {
                  ContiguousIpHeader = IppAuthenticatePacket(v8, a1, v20, &v111);
                  if ( ContiguousIpHeader < 0 )
                    goto LABEL_101;
                }
              }
              v22 = v20->Link.Alignment;
              v107 = (struct _NET_BUFFER *)v22;
              v20 = (struct _NET_BUFFER *)v22;
              if ( !v22 )
                goto LABEL_36;
            }
            if ( v26 )
            {
              v34 = v26 + v33;
              if ( v34 >= *(_DWORD *)(v20->Link.Region + 40) )
              {
                NdisAdvanceNetBufferDataStart(v20, v26, 0, 0LL);
              }
              else
              {
                v20->DataOffset += v26;
                v20->DataLength -= v26;
                v20->CurrentMdlOffset = v34;
              }
            }
            v35 = v20->CurrentMdl;
            if ( (v35->MdlFlags & 5) != 0 )
              v36 = (char *)v35->MappedSystemVa;
            else
              v36 = (char *)MmMapLockedPagesSpecifyCache(v35, 0, MmCached, 0LL, 0, 0x40000000u);
            v21 = &v36[v20->CurrentMdlOffset];
            goto LABEL_29;
          }
LABEL_36:
          v38 = *(void **)(a1 + 64);
          if ( v38 )
          {
            ExFreePoolWithTag(v38, 0);
            *(_QWORD *)(a1 + 64) = 0LL;
          }
          v39 = *(void **)(a1 + 72);
          if ( v39 )
          {
            ExFreePoolWithTag(v39, 0);
            *(_QWORD *)(a1 + 72) = 0LL;
          }
          v40 = *(void **)(a1 + 80);
          if ( v40 )
          {
            ExFreePoolWithTag(v40, 0);
            *(_QWORD *)(a1 + 80) = 0LL;
          }
          if ( !a2 )
            IppDispatchSendPacketHelper(v8, a1);
          return (unsigned int)ContiguousIpHeader;
        }
        v75 = *(_QWORD *)(a1 + 8);
        if ( (_DWORD)v113 )
        {
          if ( !BYTE5(v111)
            || (SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8))) != 0
            && (unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
          {
            v79 = *(_QWORD *)(a1 + 200);
            if ( v79 )
            {
              *(_BYTE *)(v79 + 41) |= 1u;
              v80 = *(_QWORD **)(v75 + 8);
              if ( !v80 )
                goto LABEL_139;
              v81 = *(_QWORD **)(v75 + 8);
              while ( 1 )
              {
                v82 = v113;
                if ( (*((_DWORD *)v80 + 23) & 4) == 0 || *((_DWORD *)v80 + 22) < (unsigned int)v113 )
                  break;
                *((_DWORD *)v80 + 6) += v113;
                *((_DWORD *)v80 + 22) -= v113;
                v81 = (_QWORD *)*v80;
                v80 = v81;
                if ( !v81 )
                  goto LABEL_139;
              }
              v83 = *(_QWORD **)(v75 + 8);
              if ( v83 != v81 )
              {
                while ( 1 )
                {
                  *((_DWORD *)v80 + 6) -= v82;
                  *((_DWORD *)v80 + 22) += v113;
                  v83 = (_QWORD *)*v83;
                  if ( v83 == v80 )
                    break;
                  v82 = v113;
                }
              }
            }
            v84 = NetioAllocateAndReferenceCloneNetBufferListEx(v75, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
            v78 = v84;
            if ( !v84 )
              goto LABEL_123;
            v85 = *(_QWORD **)(v84 + 8);
            if ( v85 )
            {
              while ( 1 )
              {
                BufferSize[0] = v113;
                Mdl = NetioAllocateMdl(BufferSize);
                if ( !Mdl )
                  break;
                Mdl->ByteCount = v113;
                NetioExpandNetBuffer(v85, Mdl, (unsigned int)v113);
                NetioUpdateNetBufferListContext(v78, IppFreeCloneNetBufferListWithTrailer, 0LL);
                v85 = (_QWORD *)*v85;
                if ( !v85 )
                  goto LABEL_138;
              }
              NetioUpdateNetBufferListContext(v78, IppFreeCloneNetBufferListWithTrailer, v85);
              NetioDereferenceNetBufferList(v78, 0LL);
              v96 = 264;
              goto LABEL_180;
            }
          }
          else
          {
            if ( a2 )
              goto LABEL_139;
            LOBYTE(v77) = 1;
            LOBYTE(Priority) = 0;
            LOBYTE(BugCheckOnFailure) = 1;
            v78 = NetioAllocateAndReferenceVacantNetBufferList(
                    v75,
                    v19,
                    (unsigned int)v113,
                    v77,
                    BugCheckOnFailure,
                    Priority);
            if ( !v78 )
            {
LABEL_123:
              v96 = 264;
LABEL_180:
              ContiguousIpHeader = -1073741285;
LABEL_181:
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = ContiguousIpHeader;
              IppCleanupSendState(a1);
              IppDiscardSendPackets(v8, a1, v96, 0, 1, 0);
              return (unsigned int)ContiguousIpHeader;
            }
          }
LABEL_138:
          IppCopyNetBufferListInfo(v78, v75);
          NetioDereferenceNetBufferList(v75, 0LL);
          *(_QWORD *)(a1 + 8) = v78;
        }
LABEL_139:
        v18 = v99;
        if ( BYTE4(v114) )
        {
          v87 = *(_QWORD *)(a1 + 200);
          if ( v87 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v87 + 12);
            *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 184LL);
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = 0LL;
            *(_DWORD *)(a1 + 100) = 0;
          }
        }
        goto LABEL_11;
      }
LABEL_100:
      LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * result + *(_QWORD *)(v8 + 18216) + 180);
LABEL_101:
      v96 = 262;
      goto LABEL_181;
    }
    v42 = *(_QWORD **)(a1 + 8);
    if ( *(_QWORD *)(a1 + 80) )
    {
      v69 = *(unsigned __int16 *)(a1 + 50);
      v70 = &v117[v102];
      v16 = v102 + 1;
      *(_DWORD *)v70 = 43;
      v102 = v16;
      v12 += v69;
      *((_DWORD *)v70 + 1) = v69;
    }
    else
    {
      v16 = v102;
    }
    v43 = v42[20];
    v44 = (__int64 **)v42[1];
    if ( v43 || v42[40] || (unsigned int)(v12 + *((_DWORD *)v44 + 6)) <= 0xFFFF )
    {
      v45 = 0;
    }
    else
    {
      if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208)) <= 0xFFFF )
        goto LABEL_179;
      v45 = 1;
    }
    v46 = *(_QWORD *)(a1 + 72);
    if ( v46 )
    {
      if ( v45 )
        goto LABEL_179;
    }
    else if ( !v45 )
    {
LABEL_54:
      v15 = v103;
      goto LABEL_9;
    }
    if ( v43 && v42[40] || (v50 = *v44) == 0LL )
    {
LABEL_66:
      if ( v46 )
        v51 = *(_WORD *)(a1 + 48);
      else
        v51 = 8;
      if ( v45 )
        *(_WORD *)(a1 + 52) += v51;
      v52 = &v117[v16++];
      *(_DWORD *)v52 = 0;
      *((_DWORD *)v52 + 1) = v51;
      v12 += v51;
      v102 = v16;
      goto LABEL_54;
    }
    while ( (unsigned int)(v12 + *((_DWORD *)v50 + 6)) > 0xFFFF == v45 )
    {
      v50 = (__int64 *)*v50;
      if ( !v50 )
        goto LABEL_66;
    }
LABEL_179:
    v96 = 263;
    goto LABEL_180;
  }
  return result;
}
