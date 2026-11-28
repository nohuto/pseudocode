/*
 * XREFs of IppPacketizeDatagrams @ 0x1C00743D0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C017E96C (IpGetSessionInformationComplete.c)
 *     IppBatchDpcSendWorker @ 0x1C0188FE0 (IppBatchDpcSendWorker.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppPreparePacketChecksum @ 0x1C0075080 (IppPreparePacketChecksum.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     IppCleanupSendState @ 0x1C009B0AC (IppCleanupSendState.c)
 *     IppCopyNetBufferListInfo @ 0x1C00B082C (IppCopyNetBufferListInfo.c)
 *     IppDiscardSendPackets @ 0x1C00CCCF0 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppGetContiguousIpHeader @ 0x1C017F4C8 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C017F6D8 (IppGetMtuFromNextHop.c)
 *     IppAuthenticatePacket @ 0x1C01951E0 (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C019904C (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C023A2F8 (IpSecGetPacketInformation.c)
 *     IpSecGetSessionInformation @ 0x1C023A384 (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C02478A0 (IPSecIsInboundContextCryptoBypass.c)
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1, char a2)
{
  __int64 v2; // r15
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r13
  __int64 *v7; // rax
  unsigned int i; // esi
  bool v9; // r12
  int v10; // r14d
  unsigned __int64 v11; // rax
  int v12; // r11d
  ULONG v13; // r15d
  ULONG v14; // r15d
  ULONG v15; // edx
  int v16; // esi
  int ContiguousIpHeader; // edi
  ULONG v18; // esi
  struct _NET_BUFFER *v19; // rsi
  char *v20; // r14
  ULONGLONG Alignment; // r15
  ULONG v22; // edi
  ULONG v23; // edi
  ULONG CurrentMdlOffset; // eax
  ULONG v25; // r15d
  PMDL CurrentMdl; // r10
  __int64 v27; // rcx
  char *MappedSystemVa; // rax
  PMDL v29; // rcx
  char *v30; // rax
  signed int v31; // edx
  ULONG v32; // r15d
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  __int64 result; // rax
  __int64 v37; // rdx
  __int64 v38; // r10
  __int64 **v39; // r9
  char v40; // dl
  __int64 v41; // r8
  NDIS_STATUS v42; // eax
  ULONG v43; // r12d
  int *v44; // rcx
  unsigned __int8 v45; // si
  ULONG v46; // edx
  unsigned int v47; // eax
  __int64 v48; // rax
  int v49; // eax
  __int64 *v50; // r10
  unsigned __int16 v51; // r8
  __int64 *v52; // rcx
  struct _NET_BUFFER *v53; // r15
  __int64 v54; // rax
  __int64 v55; // r11
  struct _NET_BUFFER *v56; // rax
  struct _NET_BUFFER *v57; // rcx
  ULONG v58; // eax
  NDIS_STATUS v59; // eax
  PMDL v60; // rcx
  char *v61; // rax
  PMDL v62; // rdi
  __int64 v63; // rcx
  char *v64; // rax
  int v65; // r8d
  int v66; // r9d
  __int64 v67; // rax
  int MtuFromNextHop; // eax
  unsigned int *v69; // rcx
  __int64 v70; // rdx
  int v71; // eax
  __int64 *v72; // rcx
  __int64 v73; // rax
  __int64 v74; // r10
  __int64 v75; // r8
  int v76; // r9d
  __int64 v77; // r14
  __int64 SecurityContext; // rax
  __int64 v79; // r9
  __int64 v80; // rsi
  __int64 v81; // rax
  _QWORD *v82; // rcx
  _QWORD *v83; // r9
  int v84; // r8d
  _QWORD *v85; // rdx
  __int64 v86; // rax
  _QWORD *v87; // r15
  PMDL v88; // rax
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rdi
  unsigned int v92; // edx
  unsigned int v93; // eax
  size_t v94; // r15
  int v95; // esi
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v98; // [rsp+60h] [rbp-A0h]
  ULONG BufferSize; // [rsp+64h] [rbp-9Ch] BYREF
  bool v100; // [rsp+68h] [rbp-98h]
  char v101; // [rsp+69h] [rbp-97h]
  ULONG v102; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG v103; // [rsp+70h] [rbp-90h]
  struct _NET_BUFFER *v104; // [rsp+78h] [rbp-88h]
  void *v105; // [rsp+80h] [rbp-80h] BYREF
  void *Src; // [rsp+88h] [rbp-78h] BYREF
  struct _NET_BUFFER *v107; // [rsp+90h] [rbp-70h] BYREF
  ULONG v108; // [rsp+98h] [rbp-68h]
  ULONG v109; // [rsp+9Ch] [rbp-64h]
  unsigned __int16 *v110; // [rsp+A0h] [rbp-60h]
  __int64 v111[6]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v112[5]; // [rsp+D8h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  v4 = *(_QWORD *)(a1 + 8);
  v101 = a2;
  v5 = *(_QWORD *)(v4 + 160);
  v110 = *(unsigned __int16 **)(v2 + 8);
  v6 = *(_QWORD *)(*(_QWORD *)v110 + 40LL);
  v7 = *(__int64 **)(v4 + 8);
  if ( v5 )
  {
    i = (((unsigned int)v5 & 0xFFFFF) + *((_DWORD *)v7 + 21) - 1) / ((unsigned int)v5 & 0xFFFFF);
  }
  else
  {
    for ( i = 0; v7; ++i )
      v7 = (__int64 *)*v7;
  }
  v9 = (*(_DWORD *)(v4 + 136) & 0x400000) != 0;
  Src = 0LL;
  v10 = 0;
  v102 = 0;
  v100 = v9;
  v11 = (unsigned __int64)memset(v111, 0, 0x2CuLL);
  if ( !v9 )
  {
    v12 = 0;
    goto LABEL_6;
  }
  *(_BYTE *)(a1 + 89) |= 2u;
  memset(v111, 0, 0x2CuLL);
  v67 = *(_QWORD *)(a1 + 200);
  if ( v67 )
    MtuFromNextHop = *(_DWORD *)(v67 + 92);
  else
    MtuFromNextHop = IppGetMtuFromNextHop(v2);
  LOBYTE(v66) = *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 44) > 0x14u;
  LOBYTE(v65) = *(_DWORD *)v2 == 1634496585;
  result = IpSecGetSessionInformation(
             v4,
             a1,
             v65,
             v66,
             *(_QWORD *)(v2 + 8),
             MtuFromNextHop,
             v2,
             v111,
             (__int64)&v102,
             (__int64)v112);
  ContiguousIpHeader = result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
      goto LABEL_102;
    v11 = v102;
    v12 = 0;
    if ( v102 )
    {
      v69 = (unsigned int *)v112 + 1;
      v70 = v102;
      do
      {
        v11 = *v69;
        v69 += 2;
        v10 += v11;
        v12 += v11;
        --v70;
      }
      while ( v70 );
    }
    *(_DWORD *)(a1 + 56) = v12;
LABEL_6:
    LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(v6 + 20320) + 192 * v11 + 32) += i;
    if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
    {
      v14 = v102;
      v103 = *(_DWORD *)(a1 + 44);
      goto LABEL_9;
    }
    v13 = *(unsigned __int16 *)(v6 + 40);
    v103 = v13;
    if ( (char *)v6 == &Ipv4Global )
    {
      v103 = ((*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC) + v13;
      v14 = v102;
      goto LABEL_9;
    }
    v37 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(a1 + 80) )
    {
      v71 = *(unsigned __int16 *)(a1 + 50);
      v72 = &v112[v102];
      v14 = v102 + 1;
      *(_DWORD *)v72 = 43;
      v102 = v14;
      v10 += v71;
      *((_DWORD *)v72 + 1) = v71;
    }
    else
    {
      v14 = v102;
    }
    v38 = *(_QWORD *)(v37 + 160);
    v39 = *(__int64 ***)(v37 + 8);
    if ( v38 || (unsigned int)(v10 + *((_DWORD *)v39 + 6)) <= 0xFFFF )
    {
      v40 = 0;
    }
    else
    {
      if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208)) <= 0xFFFF )
        goto LABEL_169;
      v40 = 1;
    }
    v41 = *(_QWORD *)(a1 + 72);
    if ( v41 )
    {
      if ( v40 )
        goto LABEL_169;
    }
    else if ( !v40 )
    {
      goto LABEL_9;
    }
    if ( v38 || (v50 = *v39) == 0LL )
    {
LABEL_67:
      if ( v41 )
        v51 = *(_WORD *)(a1 + 48);
      else
        v51 = 8;
      if ( v40 )
        *(_WORD *)(a1 + 52) += v51;
      v52 = &v112[v14++];
      *(_DWORD *)v52 = 0;
      *((_DWORD *)v52 + 1) = v51;
      v10 += v51;
      v102 = v14;
LABEL_9:
      v15 = v103;
      v16 = (unsigned __int16)(v103 + v10);
      *(_WORD *)(a1 + 60) = v16;
      ContiguousIpHeader = 0;
      v18 = v110[61] + v16;
      v108 = v18;
      if ( !v9
        || ((v73 = *(_QWORD *)(a1 + 200), v74 = *(_QWORD *)(a1 + 8), v75 = *(_QWORD *)(a1 + 208), v73)
          ? (v76 = *(_DWORD *)(v73 + 92))
          : (v76 = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208))),
            result = IpSecNLFramedPacketIndication(
                       v74,
                       *(_DWORD *)(a1 + 32),
                       (unsigned int)v112,
                       *(_DWORD *)(v6 + 24),
                       *(_QWORD *)(v75 + 8) + 16LL,
                       v76,
                       v10 - v12,
                       v15,
                       (*(_BYTE *)(a1 + 88) & 4) != 0,
                       v14,
                       (__int64)v112),
            ContiguousIpHeader = result,
            (int)result >= 0) )
      {
        IppPreparePacketChecksum(v6, a1);
        if ( !v9 )
        {
LABEL_11:
          v19 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
          v104 = v19;
          v107 = v19;
          if ( v19 )
          {
            v20 = (char *)v104;
            Alignment = (ULONGLONG)v19;
            while ( 1 )
            {
              v22 = v102;
              v109 = v108;
              v98 = *(_BYTE *)(a1 + 32);
              BufferSize = v102;
              if ( v9 && LODWORD(v111[2]) )
              {
                v90 = *(_QWORD *)(a1 + 8);
                v91 = *(_QWORD *)(v90 + 160);
                IpSecGetPacketInformation(v90, (unsigned int)(*(_DWORD *)(Alignment + 24) - LODWORD(v111[2])), &v111[4]);
                v92 = v91 ? 0 : LOBYTE(v111[4]) + LODWORD(v111[1]) + 2;
                v22 = BufferSize;
                if ( LODWORD(v111[2]) > v92 )
                {
                  v93 = LODWORD(v111[2]) - v92;
                  *(_DWORD *)(Alignment + 24) -= LODWORD(v111[2]) - v92;
                  *(_DWORD *)(Alignment + 88) += v93;
                }
              }
              BufferSize = 0;
              if ( v22 )
              {
                v43 = v109;
                v44 = (int *)v112;
                v45 = v98;
                v105 = v112;
                do
                {
                  v46 = v44[1];
                  v43 -= v46;
                  v47 = *(_DWORD *)(Alignment + 16);
                  if ( v47 < v46 )
                  {
                    if ( NdisRetreatNetBufferDataStart((PNET_BUFFER)Alignment, v46, v43, NetioAllocateMdl) < 0 )
                      break;
                    v44 = (int *)v105;
                  }
                  else
                  {
                    *(_DWORD *)(Alignment + 40) -= v46;
                    *(_DWORD *)(Alignment + 24) += v46;
                    *(_DWORD *)(Alignment + 16) = v47 - v46;
                  }
                  v48 = *v44;
                  if ( (_DWORD)v48 == 17 )
                    v49 = ((__int64 (__fastcall *)(__int64, __int64, ULONGLONG, _QWORD, __int64 *))off_1C01FF828)(
                            a1,
                            v6,
                            Alignment,
                            v45,
                            v111);
                  else
                    v49 = (*(__int64 (__fastcall **)(__int64, __int64, ULONGLONG, _QWORD, __int64 *))(v6 + 72 * v48 + 536))(
                            a1,
                            v6,
                            Alignment,
                            v45,
                            v111);
                  if ( v49 < 0 )
                    break;
                  ++BufferSize;
                  v45 = *(_BYTE *)v105;
                  v44 = (int *)((char *)v105 + 8);
                  v98 = *(_BYTE *)v105;
                  v105 = (char *)v105 + 8;
                }
                while ( BufferSize < v22 );
                v19 = v104;
                v9 = v100;
              }
              v23 = v110[61];
              if ( !Src )
                break;
              v94 = v103;
              v105 = 0LL;
              ContiguousIpHeader = IppGetContiguousIpHeader(
                                     a1,
                                     (unsigned int)&v107,
                                     v103,
                                     v23,
                                     (__int64)&v105,
                                     (__int64)&Src);
              if ( ContiguousIpHeader >= 0 )
              {
                memmove(v105, Src, v94);
                v19 = v107;
                (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v6 + 248))(a1, v105, v107);
                goto LABEL_33;
              }
              v19 = v107;
LABEL_85:
              if ( ContiguousIpHeader < 0 )
              {
                v95 = 264;
                goto LABEL_171;
              }
LABEL_34:
              if ( v9 )
              {
                if ( LOBYTE(v111[5]) )
                {
                  ContiguousIpHeader = IppAuthenticatePacket(v6, a1, v19, v111);
                  if ( ContiguousIpHeader < 0 )
                    goto LABEL_103;
                }
              }
              Alignment = v19->Link.Alignment;
              v104 = (struct _NET_BUFFER *)Alignment;
              v19 = (struct _NET_BUFFER *)Alignment;
              v107 = (struct _NET_BUFFER *)Alignment;
              if ( !Alignment )
                goto LABEL_36;
            }
            CurrentMdlOffset = v19->CurrentMdlOffset;
            v25 = v23 + v103;
            if ( CurrentMdlOffset < v23 + v103 )
            {
              v42 = NdisRetreatNetBufferDataStart(v19, v25, 0, NetioAllocateMdl);
              BufferSize = v42;
              v31 = v42;
              if ( v42 < 0 )
              {
                v32 = v103;
                ContiguousIpHeader = v42;
                goto LABEL_30;
              }
            }
            else
            {
              v19->DataOffset -= v25;
              v19->DataLength += v25;
              v19->CurrentMdlOffset = CurrentMdlOffset - v25;
              BufferSize = 0;
            }
            CurrentMdl = v19->CurrentMdl;
            v27 = v19->CurrentMdlOffset;
            if ( CurrentMdl->ByteCount - (int)v27 < v25 )
            {
              v20 = 0LL;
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
                v27 = v19->CurrentMdlOffset;
              }
              v20 = &MappedSystemVa[v27];
            }
            if ( v20 )
            {
              if ( v23 )
              {
                if ( (unsigned int)v27 + v23 >= *(_DWORD *)(v19->Link.Region + 40) )
                {
                  NdisAdvanceNetBufferDataStart(v19, v23, 0, 0LL);
                }
                else
                {
                  v19->CurrentMdlOffset = v27 + v23;
                  v19->DataOffset += v23;
                  v19->DataLength -= v23;
                }
              }
              v29 = v19->CurrentMdl;
              if ( (v29->MdlFlags & 5) != 0 )
                v30 = (char *)v29->MappedSystemVa;
              else
                v30 = (char *)MmMapLockedPagesSpecifyCache(v29, 0, MmCached, 0LL, 0, 0x40000000u);
              v31 = BufferSize;
              v20 = &v30[v19->CurrentMdlOffset];
              v32 = v103;
              goto LABEL_29;
            }
            v104 = *(struct _NET_BUFFER **)(a1 + 8);
            NetioAdvanceNetBuffer(v19, v25);
            v53 = v104;
            v54 = NetioAllocateAndReferenceCloneNetBufferList(v104, 0LL);
            v104 = (struct _NET_BUFFER *)v54;
            if ( !v54 )
            {
              ContiguousIpHeader = -1073741670;
              goto LABEL_85;
            }
            IppCopyNetBufferListInfo(v54, v53);
            *(_QWORD *)(a1 + 8) = v55;
            v56 = (struct _NET_BUFFER *)v53->CurrentMdl;
            v57 = *(struct _NET_BUFFER **)(v55 + 8);
            if ( v56 )
            {
              while ( v19 != v56 )
              {
                v56 = (struct _NET_BUFFER *)v56->Link.Alignment;
                v57 = (struct _NET_BUFFER *)v57->Link.Alignment;
                if ( !v56 )
                  goto LABEL_77;
              }
              v19 = v57;
            }
LABEL_77:
            NetioDereferenceNetBufferList(v53, 0LL);
            v58 = v19->CurrentMdlOffset;
            v32 = v103;
            if ( v58 >= v103 )
            {
              v19->DataOffset -= v103;
              v19->DataLength += v32;
              v31 = 0;
              v19->CurrentMdlOffset = v58 - v32;
              BufferSize = 0;
              goto LABEL_79;
            }
            v59 = NdisRetreatNetBufferDataStart(v19, v103, v23, NetioAllocateMdl);
            BufferSize = v59;
            v31 = v59;
            if ( v59 >= 0 )
            {
LABEL_79:
              v60 = v19->CurrentMdl;
              if ( (v60->MdlFlags & 5) != 0 )
              {
                v61 = (char *)v60->MappedSystemVa;
              }
              else
              {
                v61 = (char *)MmMapLockedPagesSpecifyCache(v60, 0, MmCached, 0LL, 0, 0x40000000u);
                v31 = BufferSize;
              }
              v20 = &v61[v19->CurrentMdlOffset];
              v62 = v104->CurrentMdl;
              v63 = *(_QWORD *)&v62->Size;
              if ( (*(_BYTE *)(v63 + 10) & 5) != 0 )
              {
                v64 = *(char **)(v63 + 24);
              }
              else
              {
                v64 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v63, 0, MmCached, 0LL, 0, 0x40000000u);
                v31 = BufferSize;
              }
              Src = &v64[LODWORD(v62->Process)];
LABEL_29:
              ContiguousIpHeader = v31;
              goto LABEL_30;
            }
            ContiguousIpHeader = v59;
LABEL_30:
            if ( v31 >= 0 )
            {
              if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
              {
                memmove(v20, *(const void **)(a1 + 64), v32);
                LOBYTE(BugCheckOnFailure) = v98;
                (*(void (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v6 + 232))(
                  a1,
                  v20,
                  v19,
                  v32,
                  BugCheckOnFailure);
                Src = v20;
LABEL_33:
                ContiguousIpHeader = 0;
                goto LABEL_34;
              }
              LOBYTE(BugCheckOnFailure) = v98;
              ContiguousIpHeader = (*(__int64 (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v6 + 240))(
                                     a1,
                                     v20,
                                     v19,
                                     v32,
                                     BugCheckOnFailure);
              if ( ContiguousIpHeader >= 0 )
                goto LABEL_33;
            }
            goto LABEL_85;
          }
LABEL_36:
          v33 = *(void **)(a1 + 64);
          if ( v33 )
          {
            ExFreePoolWithTag(v33, 0);
            *(_QWORD *)(a1 + 64) = 0LL;
          }
          v34 = *(void **)(a1 + 72);
          if ( v34 )
          {
            ExFreePoolWithTag(v34, 0);
            *(_QWORD *)(a1 + 72) = 0LL;
          }
          v35 = *(void **)(a1 + 80);
          if ( v35 )
          {
            ExFreePoolWithTag(v35, 0);
            *(_QWORD *)(a1 + 80) = 0LL;
          }
          if ( !v101 )
            IppDispatchSendPacketHelper(v6, a1);
          return (unsigned int)ContiguousIpHeader;
        }
        v77 = *(_QWORD *)(a1 + 8);
        if ( LODWORD(v111[2]) )
        {
          if ( !BYTE5(v111[0])
            || (SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8))) != 0
            && (unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
          {
            v81 = *(_QWORD *)(a1 + 200);
            if ( v81 )
            {
              *(_BYTE *)(v81 + 41) |= 1u;
              v82 = *(_QWORD **)(v77 + 8);
              if ( !v82 )
                goto LABEL_139;
              v83 = *(_QWORD **)(v77 + 8);
              while ( 1 )
              {
                v84 = v111[2];
                if ( (*((_DWORD *)v82 + 23) & 4) == 0 || *((_DWORD *)v82 + 22) < LODWORD(v111[2]) )
                  break;
                *((_DWORD *)v82 + 6) += LODWORD(v111[2]);
                *((_DWORD *)v82 + 22) -= LODWORD(v111[2]);
                v83 = (_QWORD *)*v82;
                v82 = v83;
                if ( !v83 )
                  goto LABEL_139;
              }
              v85 = *(_QWORD **)(v77 + 8);
              if ( v85 != v83 )
              {
                while ( 1 )
                {
                  *((_DWORD *)v82 + 6) -= v84;
                  *((_DWORD *)v82 + 22) += LODWORD(v111[2]);
                  v85 = (_QWORD *)*v85;
                  if ( v85 == v82 )
                    break;
                  v84 = v111[2];
                }
              }
            }
            v86 = NetioAllocateAndReferenceCloneNetBufferListEx(
                    v77,
                    NetioCompleteCloneNetBufferListChain,
                    0LL,
                    0LL,
                    BugCheckOnFailure);
            v80 = v86;
            if ( !v86 )
              goto LABEL_123;
            v87 = *(_QWORD **)(v86 + 8);
            if ( v87 )
            {
              while ( 1 )
              {
                BufferSize = v111[2];
                v88 = NetioAllocateMdl(&BufferSize);
                if ( !v88 )
                  break;
                v88->ByteCount = v111[2];
                NetioExpandNetBuffer(v87, v88, LODWORD(v111[2]));
                NetioUpdateNetBufferListContext(v80, IppFreeCloneNetBufferListWithTrailer, 0LL);
                v87 = (_QWORD *)*v87;
                if ( !v87 )
                  goto LABEL_138;
              }
              NetioUpdateNetBufferListContext(v80, IppFreeCloneNetBufferListWithTrailer, v87);
              NetioDereferenceNetBufferList(v80, 0LL);
              v95 = 264;
              goto LABEL_170;
            }
          }
          else
          {
            if ( v101 )
              goto LABEL_139;
            LOBYTE(v79) = 1;
            LOBYTE(Priority) = 0;
            LOBYTE(BugCheckOnFailure) = 1;
            v80 = NetioAllocateAndReferenceVacantNetBufferList(
                    v77,
                    v18,
                    LODWORD(v111[2]),
                    v79,
                    BugCheckOnFailure,
                    Priority);
            if ( !v80 )
            {
LABEL_123:
              v95 = 264;
LABEL_170:
              ContiguousIpHeader = -1073741285;
LABEL_171:
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = ContiguousIpHeader;
              IppCleanupSendState(a1);
              IppDiscardSendPackets(v6, a1, v95, 0, 1, 0);
              return (unsigned int)ContiguousIpHeader;
            }
          }
LABEL_138:
          IppCopyNetBufferListInfo(v80, v77);
          NetioDereferenceNetBufferList(v77, 0LL);
          *(_QWORD *)(a1 + 8) = v80;
        }
LABEL_139:
        if ( BYTE4(v111[3]) )
        {
          v89 = *(_QWORD *)(a1 + 200);
          if ( v89 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v89 + 12);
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
LABEL_102:
      LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * result + *(_QWORD *)(v6 + 20320) + 180);
LABEL_103:
      v95 = 262;
      goto LABEL_171;
    }
    while ( (unsigned int)(v10 + *((_DWORD *)v50 + 6)) > 0xFFFF == v40 )
    {
      v50 = (__int64 *)*v50;
      if ( !v50 )
        goto LABEL_67;
    }
LABEL_169:
    v95 = 263;
    goto LABEL_170;
  }
  return result;
}
