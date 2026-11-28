/*
 * XREFs of IppPacketizeDatagrams @ 0x1C0035F50
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C015BE78 (IpGetSessionInformationComplete.c)
 *     IppBatchDpcSendWorker @ 0x1C016B010 (IppBatchDpcSendWorker.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0020D98 (IpSecGetSecurityContext.c)
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     IppDispatchSendPacketHelper @ 0x1C00364F4 (IppDispatchSendPacketHelper.c)
 *     IppPreparePacketChecksum @ 0x1C0036A30 (IppPreparePacketChecksum.c)
 *     IppCleanupSendState @ 0x1C0081748 (IppCleanupSendState.c)
 *     IppCopyNetBufferListInfo @ 0x1C0093084 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetContiguousIpHeader @ 0x1C015CB68 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C015CDE0 (IppGetMtuFromNextHop.c)
 *     IppDiscardSendPackets @ 0x1C015E89C (IppDiscardSendPackets.c)
 *     IppAuthenticatePacket @ 0x1C017A020 (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C017F6E8 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C023AD4C (IpSecGetPacketInformation.c)
 *     IpSecGetSessionInformation @ 0x1C023ADD8 (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C0249250 (IPSecIsInboundContextCryptoBypass.c)
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1, char a2, __int16 a3)
{
  __int64 v3; // r9
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // r15
  __int64 *v8; // rax
  unsigned int i; // esi
  bool v10; // r13
  __int64 v11; // rax
  int v12; // r14d
  int v13; // r12d
  ULONG v14; // r8d
  __int64 v15; // rdx
  int v16; // ecx
  int ContiguousIpHeader; // edi
  ULONG v18; // r12d
  struct _NET_BUFFER *v19; // rsi
  ULONGLONG Alignment; // r14
  unsigned __int8 v21; // dl
  ULONG v22; // eax
  unsigned int v23; // r12d
  unsigned int v24; // edi
  ULONG v25; // edi
  char *v26; // r14
  ULONG CurrentMdlOffset; // eax
  ULONG v28; // r12d
  signed int v29; // r8d
  PMDL CurrentMdl; // rcx
  ULONG v31; // edx
  char *MappedSystemVa; // rax
  ULONG v33; // ecx
  ULONG v34; // ecx
  PMDL v35; // rcx
  char *v36; // rax
  ULONG v37; // r12d
  void *v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  __int64 result; // rax
  _QWORD *v42; // r9
  __int64 v43; // rsi
  __int64 **v44; // rdi
  char v45; // r10
  __int64 v46; // r11
  __int64 *v47; // r9
  unsigned __int16 v48; // r9
  _DWORD *v49; // rcx
  char *v50; // rcx
  ULONG v51; // edx
  __int64 v52; // r8
  __int64 v53; // rcx
  int v54; // eax
  _QWORD *v55; // r12
  void *v56; // rax
  __int64 v57; // r8
  __int64 v58; // r11
  struct _NET_BUFFER *v59; // rax
  struct _NET_BUFFER *v60; // rcx
  PMDL v61; // rcx
  char *v62; // rax
  __int64 v63; // rdi
  __int64 v64; // rcx
  char *v65; // rax
  __int64 v66; // rax
  int MtuFromNextHop; // eax
  bool v68; // cl
  char *v69; // rcx
  __int64 v70; // rdx
  int v71; // esi
  int v72; // eax
  _DWORD *v73; // rcx
  __int64 v74; // rax
  __int64 v75; // r11
  __int64 v76; // r9
  int v77; // r10d
  __int64 v78; // rsi
  __int64 SecurityContext; // rax
  __int64 v80; // r9
  __int64 v81; // rax
  __int64 v82; // r14
  __int64 v83; // rax
  _QWORD *v84; // rcx
  _QWORD *v85; // r9
  int v86; // r8d
  _QWORD *v87; // rdx
  __int64 v88; // rax
  __int64 v89; // r14
  _QWORD *v90; // r12
  PMDL v91; // rax
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rdi
  unsigned int v95; // edx
  int v96; // eax
  size_t v97; // r12
  int BugCheckOnFailure; // [rsp+20h] [rbp-A9h]
  int Priority; // [rsp+28h] [rbp-A1h]
  unsigned __int8 v100; // [rsp+60h] [rbp-69h]
  ULONG BufferSize; // [rsp+64h] [rbp-65h] BYREF
  char v102; // [rsp+68h] [rbp-61h]
  unsigned int v103; // [rsp+6Ch] [rbp-5Dh] BYREF
  ULONG Size; // [rsp+70h] [rbp-59h]
  ULONG Size_4; // [rsp+74h] [rbp-55h]
  void *v106; // [rsp+78h] [rbp-51h] BYREF
  void *Src; // [rsp+80h] [rbp-49h] BYREF
  struct _NET_BUFFER *v108; // [rsp+88h] [rbp-41h] BYREF
  unsigned __int16 *v109; // [rsp+90h] [rbp-39h]
  __int128 v110; // [rsp+98h] [rbp-31h] BYREF
  __int128 v111; // [rsp+A8h] [rbp-21h]
  __int64 v112; // [rsp+B8h] [rbp-11h] BYREF
  int v113; // [rsp+C0h] [rbp-9h]
  _BYTE v114[4]; // [rsp+C8h] [rbp-1h] BYREF
  char v115; // [rsp+CCh] [rbp+3h] BYREF

  v3 = *(_QWORD *)(a1 + 208);
  v5 = *(_QWORD *)(a1 + 8);
  v102 = a2;
  v6 = *(_QWORD *)(v5 + 160);
  v109 = *(unsigned __int16 **)(v3 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v109 + 40LL);
  v8 = *(__int64 **)(v5 + 8);
  if ( v6 || (v6 = *(_QWORD *)(v5 + 320)) != 0 )
  {
    i = (((unsigned int)v6 & 0xFFFFF) + *((_DWORD *)v8 + 21) - 1) / ((unsigned int)v6 & 0xFFFFF);
  }
  else
  {
    for ( i = 0; v8; ++i )
      v8 = (__int64 *)*v8;
  }
  v10 = (*(_DWORD *)(v5 + 136) & 0x400000) != 0;
  HIDWORD(v11) = 0;
  Src = 0LL;
  v103 = 0;
  v12 = 0;
  v112 = 0LL;
  v13 = 0;
  v113 = 0;
  v110 = 0LL;
  v111 = 0LL;
  if ( !v10 )
    goto LABEL_6;
  *(_BYTE *)(a1 + 89) |= 2u;
  v66 = *(_QWORD *)(a1 + 200);
  if ( v66 )
    MtuFromNextHop = *(_DWORD *)(v66 + 92);
  else
    MtuFromNextHop = IppGetMtuFromNextHop(v3, 0LL);
  v68 = *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 44) > 0x14u;
  LOBYTE(a3) = *(_DWORD *)v3 == 1634496585;
  result = IpSecGetSessionInformation(
             v5,
             a1,
             a3,
             v68,
             *(_QWORD *)(v3 + 8),
             MtuFromNextHop,
             v3,
             (__int64)&v110,
             (__int64)&v103,
             (__int64)v114);
  ContiguousIpHeader = result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
      goto LABEL_100;
    v11 = v103;
    if ( v103 )
    {
      v69 = &v115;
      v70 = v103;
      do
      {
        v11 = *(unsigned int *)v69;
        v69 += 8;
        v12 += v11;
        v13 += v11;
        --v70;
      }
      while ( v70 );
    }
    *(_DWORD *)(a1 + 56) = v13;
LABEL_6:
    LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(v7 + 18216) + 192 * v11 + 32) += i;
    if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
    {
      v14 = *(_DWORD *)(a1 + 44);
      v15 = v103;
      Size = v14;
      goto LABEL_9;
    }
    v14 = *(unsigned __int16 *)(v7 + 40);
    Size = v14;
    if ( (char *)v7 == &Ipv4Global )
    {
      v14 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
      v15 = v103;
      Size = v14;
      goto LABEL_9;
    }
    v42 = *(_QWORD **)(a1 + 8);
    if ( *(_QWORD *)(a1 + 80) )
    {
      v72 = *(unsigned __int16 *)(a1 + 50);
      v73 = &v114[8 * v103];
      v15 = v103 + 1;
      *v73 = 43;
      v103 = v15;
      v12 += v72;
      v73[1] = v72;
    }
    else
    {
      v15 = v103;
    }
    v43 = v42[20];
    v44 = (__int64 **)v42[1];
    if ( v43 || v42[40] || (unsigned int)(v12 + *((_DWORD *)v44 + 6)) <= 0xFFFF )
    {
      v45 = 0;
    }
    else
    {
      if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208), v15) <= 0xFFFF )
        goto LABEL_183;
      v45 = 1;
    }
    v46 = *(_QWORD *)(a1 + 72);
    if ( v46 )
    {
      if ( v45 )
        goto LABEL_183;
    }
    else if ( !v45 )
    {
      goto LABEL_9;
    }
    if ( v43 && v42[40] || (v47 = *v44) == 0LL )
    {
LABEL_61:
      if ( v46 )
        v48 = *(_WORD *)(a1 + 48);
      else
        v48 = 8;
      if ( v45 )
        *(_WORD *)(a1 + 52) += v48;
      v49 = &v114[8 * (unsigned int)v15];
      v15 = (unsigned int)(v15 + 1);
      *v49 = 0;
      v49[1] = v48;
      v12 += v48;
      v103 = v15;
LABEL_9:
      v16 = (unsigned __int16)(v12 + v14);
      *(_WORD *)(a1 + 60) = v16;
      ContiguousIpHeader = 0;
      Size_4 = v16 + v109[65];
      if ( !v10
        || ((v74 = *(_QWORD *)(a1 + 200), v75 = *(_QWORD *)(a1 + 8), v76 = *(_QWORD *)(a1 + 208), v74)
          ? (v77 = *(_DWORD *)(v74 + 92))
          : (v77 = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208), v15)),
            result = IpSecNLFramedPacketIndication(
                       v75,
                       *(_DWORD *)(a1 + 32),
                       v14,
                       *(_DWORD *)(v7 + 24),
                       *(_QWORD *)(v76 + 8) + 16LL,
                       v77,
                       v12 - v13,
                       v14,
                       (*(_BYTE *)(a1 + 88) & 4) != 0,
                       v15,
                       (__int64)v114),
            ContiguousIpHeader = result,
            (int)result >= 0) )
      {
        IppPreparePacketChecksum(v7, a1);
        if ( !v10 )
        {
          v18 = Size_4;
LABEL_12:
          v19 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
          v108 = v19;
          if ( v19 )
          {
            Alignment = (ULONGLONG)v19;
            while ( 1 )
            {
              v21 = *(_BYTE *)(a1 + 32);
              v22 = v18;
              v23 = v103;
              BufferSize = v22;
              v100 = v21;
              if ( v10 && (_DWORD)v111 )
              {
                v93 = *(_QWORD *)(a1 + 8);
                v94 = *(_QWORD *)(v93 + 160);
                IpSecGetPacketInformation(v93, (unsigned int)(*(_DWORD *)(Alignment + 24) - v111), &v112);
                if ( v94 )
                  v95 = 0;
                else
                  v95 = (unsigned __int8)v112 + DWORD2(v110) + 2;
                if ( (unsigned int)v111 > v95 )
                {
                  v96 = v111 - v95;
                  *(_DWORD *)(Alignment + 24) -= v111 - v95;
                  *(_DWORD *)(Alignment + 88) += v96;
                }
                v22 = BufferSize;
              }
              v24 = 0;
              if ( v23 )
              {
                v50 = v114;
                v106 = v114;
                while ( 1 )
                {
                  v51 = *((_DWORD *)v50 + 1);
                  BufferSize = v22 - v51;
                  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)Alignment, v51, v22 - v51) < 0 )
                    break;
                  v53 = *(int *)v106;
                  if ( (_DWORD)v53 == 17 )
                    v54 = ((__int64 (__fastcall *)(__int64, __int64, ULONGLONG, _QWORD, __int128 *))off_1C01FE4A0)(
                            a1,
                            v7,
                            Alignment,
                            v100,
                            &v110);
                  else
                    v54 = (*(__int64 (__fastcall **)(__int64, __int64, ULONGLONG, _QWORD, __int128 *))((v53 << 6) + v7 + 520))(
                            a1,
                            v7,
                            Alignment,
                            v100,
                            &v110);
                  if ( v54 >= 0 )
                  {
                    ++v24;
                    v50 = (char *)v106 + 8;
                    v100 = *(_BYTE *)v106;
                    v22 = BufferSize;
                    v106 = (char *)v106 + 8;
                    if ( v24 < v23 )
                      continue;
                  }
                  goto LABEL_16;
                }
                if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
                  McTemplateK0z_EtwWriteTransfer(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v52,
                    L"retreat extension header (IPNG)");
              }
LABEL_16:
              v25 = v109[65];
              if ( !Src )
                break;
              v97 = Size;
              v106 = 0LL;
              ContiguousIpHeader = IppGetContiguousIpHeader(
                                     a1,
                                     (unsigned int)&v108,
                                     Size,
                                     v25,
                                     (__int64)&v106,
                                     (__int64)&Src);
              if ( ContiguousIpHeader >= 0 )
              {
                memmove(v106, Src, v97);
                v19 = v108;
                (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v7 + 240))(a1, v106, v108);
                goto LABEL_34;
              }
              v19 = v108;
LABEL_177:
              if ( ContiguousIpHeader < 0 )
              {
                v71 = 264;
                goto LABEL_185;
              }
LABEL_35:
              if ( v10 )
              {
                if ( (_BYTE)v113 )
                {
                  ContiguousIpHeader = IppAuthenticatePacket(v7, a1, v19, &v110);
                  if ( ContiguousIpHeader < 0 )
                    goto LABEL_101;
                }
              }
              Alignment = v19->Link.Alignment;
              v108 = (struct _NET_BUFFER *)Alignment;
              v19 = (struct _NET_BUFFER *)Alignment;
              if ( !Alignment )
                goto LABEL_37;
              v18 = Size_4;
            }
            v26 = 0LL;
            CurrentMdlOffset = v19->CurrentMdlOffset;
            v28 = v25 + Size;
            if ( CurrentMdlOffset < v25 + Size )
            {
              BufferSize = NdisRetreatNetBufferDataStart(v19, v28, 0, NetioAllocateMdl);
              v29 = BufferSize;
              if ( (BufferSize & 0x80000000) != 0 )
              {
                if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    BufferSize,
                    L"retreat contiguous header (IPNG)");
                  v29 = BufferSize;
                }
                goto LABEL_30;
              }
            }
            else
            {
              v19->DataOffset -= v28;
              v19->DataLength += v28;
              v29 = 0;
              v19->CurrentMdlOffset = CurrentMdlOffset - v28;
              BufferSize = 0;
            }
            CurrentMdl = v19->CurrentMdl;
            v31 = v19->CurrentMdlOffset;
            if ( CurrentMdl->ByteCount - v31 < v28 )
            {
              v33 = v19->CurrentMdlOffset;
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
                v31 = v19->CurrentMdlOffset;
                v29 = BufferSize;
              }
              v33 = v31;
              v26 = &MappedSystemVa[v31];
            }
            if ( !v26 )
            {
              v106 = *(void **)(a1 + 8);
              NetioAdvanceNetBuffer(v19, v28);
              v55 = v106;
              v56 = (void *)NetioAllocateAndReferenceCloneNetBufferList(v106, 0LL);
              v106 = v56;
              if ( !v56 )
              {
                if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
                  McTemplateK0z_EtwWriteTransfer(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v57,
                    L"clone for contiguous header (IPNG)");
                ContiguousIpHeader = -1073741670;
                goto LABEL_177;
              }
              IppCopyNetBufferListInfo(v56, v55);
              *(_QWORD *)(a1 + 8) = v58;
              v59 = (struct _NET_BUFFER *)v55[1];
              v60 = *(struct _NET_BUFFER **)(v58 + 8);
              if ( v59 )
              {
                while ( v19 != v59 )
                {
                  v59 = (struct _NET_BUFFER *)v59->Link.Alignment;
                  v60 = (struct _NET_BUFFER *)v60->Link.Alignment;
                  if ( !v59 )
                    goto LABEL_80;
                }
                v19 = v60;
              }
LABEL_80:
              NetioDereferenceNetBufferList(v55, 0LL);
              v37 = Size;
              BufferSize = NetioRetreatNetBuffer(v19, Size, v25);
              v29 = BufferSize;
              if ( (BufferSize & 0x80000000) != 0 )
              {
                if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    BufferSize,
                    L"retreat contiguous header (IPNG)");
                  v29 = BufferSize;
                }
              }
              else
              {
                v61 = v19->CurrentMdl;
                if ( (v61->MdlFlags & 5) != 0 )
                {
                  v62 = (char *)v61->MappedSystemVa;
                }
                else
                {
                  v62 = (char *)MmMapLockedPagesSpecifyCache(v61, 0, MmCached, 0LL, 0, 0x40000000u);
                  v29 = BufferSize;
                }
                v26 = &v62[v19->CurrentMdlOffset];
                v63 = *((_QWORD *)v106 + 1);
                v64 = *(_QWORD *)(v63 + 8);
                if ( (*(_BYTE *)(v64 + 10) & 5) != 0 )
                {
                  v65 = *(char **)(v64 + 24);
                }
                else
                {
                  v65 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v64, 0, MmCached, 0LL, 0, 0x40000000u);
                  v29 = BufferSize;
                }
                Src = &v65[*(unsigned int *)(v63 + 16)];
              }
              goto LABEL_31;
            }
            if ( v25 )
            {
              v34 = v25 + v33;
              if ( v34 >= *(_DWORD *)(v19->Link.Region + 40) )
              {
                NdisAdvanceNetBufferDataStart(v19, v25, 0, 0LL);
                v29 = BufferSize;
              }
              else
              {
                v19->DataOffset += v25;
                v19->DataLength -= v25;
                v19->CurrentMdlOffset = v34;
              }
            }
            v35 = v19->CurrentMdl;
            if ( (v35->MdlFlags & 5) != 0 )
            {
              v36 = (char *)v35->MappedSystemVa;
            }
            else
            {
              v36 = (char *)MmMapLockedPagesSpecifyCache(v35, 0, MmCached, 0LL, 0, 0x40000000u);
              v29 = BufferSize;
            }
            v26 = &v36[v19->CurrentMdlOffset];
LABEL_30:
            v37 = Size;
LABEL_31:
            ContiguousIpHeader = v29;
            if ( v29 >= 0 )
            {
              if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
              {
                memmove(v26, *(const void **)(a1 + 64), v37);
                LOBYTE(BugCheckOnFailure) = v100;
                (*(void (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v7 + 224))(
                  a1,
                  v26,
                  v19,
                  v37,
                  BugCheckOnFailure);
                Src = v26;
LABEL_34:
                ContiguousIpHeader = 0;
                goto LABEL_35;
              }
              LOBYTE(BugCheckOnFailure) = v100;
              ContiguousIpHeader = (*(__int64 (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v7 + 232))(
                                     a1,
                                     v26,
                                     v19,
                                     v37,
                                     BugCheckOnFailure);
              if ( ContiguousIpHeader >= 0 )
                goto LABEL_34;
            }
            goto LABEL_177;
          }
LABEL_37:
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
          if ( !v102 )
            IppDispatchSendPacketHelper(v7, a1);
          return (unsigned int)ContiguousIpHeader;
        }
        v78 = *(_QWORD *)(a1 + 8);
        if ( !(_DWORD)v111 )
          goto LABEL_139;
        if ( BYTE5(v110) )
        {
          SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8));
          if ( !SecurityContext || !(unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
          {
            if ( !v102 )
            {
              v18 = Size_4;
              LOBYTE(v80) = 1;
              LOBYTE(Priority) = 0;
              LOBYTE(BugCheckOnFailure) = 1;
              v81 = NetioAllocateAndReferenceVacantNetBufferList(
                      v78,
                      Size_4,
                      (unsigned int)v111,
                      v80,
                      BugCheckOnFailure,
                      Priority);
              v82 = v81;
              if ( v81 )
              {
                IppCopyNetBufferListInfo(v81, v78);
                NetioDereferenceNetBufferList(v78, 0LL);
                *(_QWORD *)(a1 + 8) = v82;
                goto LABEL_140;
              }
              goto LABEL_144;
            }
LABEL_139:
            v18 = Size_4;
LABEL_140:
            if ( BYTE12(v111) )
            {
              v92 = *(_QWORD *)(a1 + 200);
              if ( v92 )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v92 + 12);
                *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 184LL);
              }
              else
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = 0LL;
                *(_DWORD *)(a1 + 100) = 0;
              }
            }
            goto LABEL_12;
          }
        }
        v83 = *(_QWORD *)(a1 + 200);
        if ( v83 )
        {
          *(_BYTE *)(v83 + 41) |= 1u;
          v84 = *(_QWORD **)(v78 + 8);
          if ( !v84 )
            goto LABEL_139;
          v85 = *(_QWORD **)(v78 + 8);
          while ( 1 )
          {
            v86 = v111;
            if ( (*((_DWORD *)v84 + 23) & 4) == 0 || *((_DWORD *)v84 + 22) < (unsigned int)v111 )
              break;
            *((_DWORD *)v84 + 6) += v111;
            *((_DWORD *)v84 + 22) -= v111;
            v85 = (_QWORD *)*v84;
            v84 = v85;
            if ( !v85 )
              goto LABEL_139;
          }
          v87 = *(_QWORD **)(v78 + 8);
          if ( v87 != v85 )
          {
            while ( 1 )
            {
              *((_DWORD *)v84 + 6) -= v86;
              *((_DWORD *)v84 + 22) += v111;
              v87 = (_QWORD *)*v87;
              if ( v87 == v84 )
                break;
              v86 = v111;
            }
          }
        }
        v88 = NetioAllocateAndReferenceCloneNetBufferListEx(v78, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
        v89 = v88;
        if ( v88 )
        {
          v90 = *(_QWORD **)(v88 + 8);
          if ( !v90 )
          {
LABEL_138:
            IppCopyNetBufferListInfo(v89, v78);
            NetioDereferenceNetBufferList(v78, 0LL);
            *(_QWORD *)(a1 + 8) = v89;
            goto LABEL_139;
          }
          while ( 1 )
          {
            BufferSize = v111;
            v91 = NetioAllocateMdl(&BufferSize);
            if ( !v91 )
              break;
            v91->ByteCount = v111;
            NetioExpandNetBuffer(v90, v91, (unsigned int)v111);
            NetioUpdateNetBufferListContext(v89, IppFreeCloneNetBufferListWithTrailer, 0LL);
            v90 = (_QWORD *)*v90;
            if ( !v90 )
              goto LABEL_138;
          }
          NetioUpdateNetBufferListContext(v89, IppFreeCloneNetBufferListWithTrailer, v90);
          NetioDereferenceNetBufferList(v89, 0LL);
        }
LABEL_144:
        v71 = 264;
LABEL_184:
        ContiguousIpHeader = -1073741285;
LABEL_185:
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = ContiguousIpHeader;
        IppCleanupSendState(a1);
        IppDiscardSendPackets(v7, a1, v71, 0, 1, 0);
        return (unsigned int)ContiguousIpHeader;
      }
LABEL_100:
      LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * result + *(_QWORD *)(v7 + 18216) + 180);
LABEL_101:
      v71 = 262;
      goto LABEL_185;
    }
    while ( (unsigned int)(v12 + *((_DWORD *)v47 + 6)) > 0xFFFF == v45 )
    {
      v47 = (__int64 *)*v47;
      if ( !v47 )
        goto LABEL_61;
    }
LABEL_183:
    v71 = 263;
    goto LABEL_184;
  }
  return result;
}
