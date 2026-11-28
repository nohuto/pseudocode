/*
 * XREFs of IppPacketizeDatagrams @ 0x1C0013B10
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C0152718 (IpGetSessionInformationComplete.c)
 *     IppBatchDpcSendWorker @ 0x1C0162138 (IppBatchDpcSendWorker.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     IppPreparePacketChecksum @ 0x1C00151C0 (IppPreparePacketChecksum.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C008CEC4 (IppCopyNetBufferListInfo.c)
 *     IppDiscardSendPackets @ 0x1C0092288 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCleanupSendState @ 0x1C0152CDC (IppCleanupSendState.c)
 *     IppGetContiguousIpHeader @ 0x1C0153354 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C0153548 (IppGetMtuFromNextHop.c)
 *     IppAuthenticatePacket @ 0x1C016C608 (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01720BC (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C0218AF8 (IpSecGetPacketInformation.c)
 *     IpSecGetSessionInformation @ 0x1C0218B84 (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C0226A2C (IPSecIsInboundContextCryptoBypass.c)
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
  __int64 v12; // r9
  __int64 v13; // r8
  ULONG v14; // edx
  int v15; // esi
  int ContiguousIpHeader; // edi
  unsigned int v17; // esi
  struct _NET_BUFFER *v18; // rsi
  char *v19; // r14
  ULONGLONG Alignment; // r15
  ULONG v21; // edi
  ULONG v22; // edi
  unsigned int CurrentMdlOffset; // eax
  ULONG v24; // r15d
  signed int v25; // r8d
  PMDL CurrentMdl; // r10
  __int64 v27; // rcx
  char *MappedSystemVa; // rax
  PMDL v29; // rcx
  char *v30; // rax
  unsigned int v31; // r15d
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 result; // rax
  __int64 v36; // r10
  __int64 v37; // rsi
  __int64 **v38; // rdi
  char v39; // r10
  __int64 v40; // r11
  __int64 *v41; // rdi
  unsigned __int16 v42; // r11
  __int64 *v43; // rcx
  ULONG v44; // r12d
  __int64 *v45; // r14
  unsigned int v46; // esi
  __int64 v47; // rdx
  __int64 v48; // rax
  int v49; // eax
  unsigned __int8 v50; // al
  NDIS_STATUS v51; // eax
  struct _NET_BUFFER *v52; // r15
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 v56; // r11
  struct _NET_BUFFER *v57; // rax
  struct _NET_BUFFER *v58; // rcx
  signed int v59; // eax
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
  int v71; // esi
  int v72; // eax
  __int64 *v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdi
  __int64 v76; // r10
  int v77; // r11d
  __int64 v78; // r14
  __int64 SecurityContext; // rax
  __int64 v80; // r9
  __int64 v81; // rsi
  __int64 v82; // rax
  _QWORD *v83; // rcx
  _QWORD *v84; // r9
  int v85; // r8d
  _QWORD *v86; // rdx
  __int64 v87; // rax
  _QWORD *v88; // r15
  PMDL v89; // rax
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rdi
  unsigned int v93; // edx
  unsigned int v94; // eax
  size_t v95; // r15
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v98; // [rsp+60h] [rbp-A0h]
  ULONG BufferSize; // [rsp+64h] [rbp-9Ch] BYREF
  bool v100; // [rsp+68h] [rbp-98h]
  char v101; // [rsp+69h] [rbp-97h]
  unsigned int Size; // [rsp+6Ch] [rbp-94h]
  ULONG Size_4; // [rsp+70h] [rbp-90h] BYREF
  struct _NET_BUFFER *v104; // [rsp+78h] [rbp-88h]
  char *v105; // [rsp+80h] [rbp-80h]
  void *Src; // [rsp+88h] [rbp-78h] BYREF
  void *v107; // [rsp+90h] [rbp-70h] BYREF
  struct _NET_BUFFER *v108; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v109; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v110; // [rsp+A8h] [rbp-58h]
  __int64 v111[6]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v112[5]; // [rsp+E0h] [rbp-20h] BYREF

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
  Size_4 = 0;
  v100 = v9;
  v11 = (unsigned __int64)memset(v111, 0, 0x2CuLL);
  if ( !v9 )
  {
    v12 = 0LL;
    goto LABEL_6;
  }
  *(_BYTE *)(a1 + 89) |= 2u;
  memset(v111, 0, 0x2CuLL);
  v67 = *(_QWORD *)(a1 + 200);
  if ( v67 )
    MtuFromNextHop = *(_DWORD *)(v67 + 148);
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
             (__int64)&Size_4,
             (__int64)v112);
  ContiguousIpHeader = result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
      goto LABEL_98;
    v11 = Size_4;
    v12 = 0LL;
    if ( Size_4 )
    {
      v69 = (unsigned int *)v112 + 1;
      v70 = Size_4;
      do
      {
        v11 = *v69;
        v69 += 2;
        v10 += v11;
        v12 = (unsigned int)(v11 + v12);
        --v70;
      }
      while ( v70 );
    }
    *(_DWORD *)(a1 + 56) = v12;
LABEL_6:
    LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(v6 + 18208) + 192 * v11 + 32) += i;
    if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
    {
      v13 = *(unsigned int *)(a1 + 44);
      v14 = Size_4;
      Size = *(_DWORD *)(a1 + 44);
      goto LABEL_9;
    }
    v13 = *(unsigned __int16 *)(v6 + 40);
    Size = *(unsigned __int16 *)(v6 + 40);
    if ( (int *)v6 == &Ipv4Global )
    {
      v13 = ((*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC) + (unsigned int)v13;
      v14 = Size_4;
      Size = v13;
      goto LABEL_9;
    }
    v36 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(a1 + 80) )
    {
      v72 = *(unsigned __int16 *)(a1 + 50);
      v73 = &v112[Size_4];
      v14 = Size_4 + 1;
      *(_DWORD *)v73 = 43;
      Size_4 = v14;
      v10 += v72;
      *((_DWORD *)v73 + 1) = v72;
    }
    else
    {
      v14 = Size_4;
    }
    v37 = *(_QWORD *)(v36 + 160);
    v38 = *(__int64 ***)(v36 + 8);
    if ( v37 || (unsigned int)(v10 + *((_DWORD *)v38 + 6)) <= 0xFFFF )
    {
      v39 = 0;
    }
    else
    {
      if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208)) <= 0xFFFF )
        goto LABEL_164;
      v39 = 1;
    }
    v40 = *(_QWORD *)(a1 + 72);
    if ( v40 )
    {
      if ( v39 )
        goto LABEL_164;
    }
    else if ( !v39 )
    {
      goto LABEL_9;
    }
    if ( v37 || (v41 = *v38) == 0LL )
    {
LABEL_58:
      if ( v40 )
        v42 = *(_WORD *)(a1 + 48);
      else
        v42 = 8;
      if ( v39 )
        *(_WORD *)(a1 + 52) += v42;
      v43 = &v112[v14++];
      *(_DWORD *)v43 = 0;
      *((_DWORD *)v43 + 1) = v42;
      v10 += v42;
      Size_4 = v14;
LABEL_9:
      v15 = (unsigned __int16)(v13 + v10);
      *(_WORD *)(a1 + 60) = v15;
      ContiguousIpHeader = 0;
      v17 = v110[61] + v15;
      v109 = v17;
      if ( !v9
        || ((v74 = *(_QWORD *)(a1 + 200), v75 = *(_QWORD *)(a1 + 8), v76 = *(_QWORD *)(a1 + 208), v74)
          ? (v77 = *(_DWORD *)(v74 + 148))
          : (v77 = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208))),
            result = IpSecNLFramedPacketIndication(
                       v75,
                       *(_DWORD *)(a1 + 32),
                       v13,
                       *(_DWORD *)(v6 + 24),
                       *(_QWORD *)(v76 + 8) + 16LL,
                       v77,
                       v10 - (int)v12,
                       v13,
                       (*(_BYTE *)(a1 + 88) & 4) != 0,
                       v14,
                       (__int64)v112),
            ContiguousIpHeader = result,
            (int)result >= 0) )
      {
        IppPreparePacketChecksum(v6, a1, v13, v12);
        if ( !v9 )
        {
LABEL_11:
          v18 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
          v104 = v18;
          v108 = v18;
          if ( v18 )
          {
            v19 = v105;
            Alignment = (ULONGLONG)v18;
            while ( 1 )
            {
              v21 = Size_4;
              LODWORD(v107) = v109;
              v98 = *(_BYTE *)(a1 + 32);
              BufferSize = Size_4;
              if ( v9 && LODWORD(v111[2]) )
              {
                v91 = *(_QWORD *)(a1 + 8);
                v92 = *(_QWORD *)(v91 + 160);
                IpSecGetPacketInformation(v91, (unsigned int)(*(_DWORD *)(Alignment + 24) - LODWORD(v111[2])), &v111[4]);
                v93 = v92 ? 0 : LOBYTE(v111[4]) + LODWORD(v111[1]) + 2;
                v21 = BufferSize;
                if ( LODWORD(v111[2]) > v93 )
                {
                  v94 = LODWORD(v111[2]) - v93;
                  *(_DWORD *)(Alignment + 24) -= LODWORD(v111[2]) - v93;
                  *(_DWORD *)(Alignment + 88) += v94;
                }
              }
              BufferSize = 0;
              if ( v21 )
              {
                v44 = BufferSize;
                v45 = v112;
                v46 = (unsigned int)v107;
                do
                {
                  v47 = *((unsigned int *)v45 + 1);
                  v46 -= v47;
                  if ( (int)NetioRetreatNetBuffer(Alignment, v47, v46) < 0 )
                    break;
                  v48 = *(int *)v45;
                  v49 = (_DWORD)v48 == 17
                      ? ((__int64 (__fastcall *)(__int64, __int64, ULONGLONG, _QWORD, __int64 *))off_1C01E1520)(
                          a1,
                          v6,
                          Alignment,
                          v98,
                          v111)
                      : (*(unsigned __int64 (__fastcall **)(__int64, __int64, ULONGLONG, _QWORD, __int64 *))((v48 << 6) + v6 + 536))(
                          a1,
                          v6,
                          Alignment,
                          v98,
                          v111);
                  if ( v49 < 0 )
                    break;
                  v50 = *(_BYTE *)v45;
                  ++v44;
                  ++v45;
                  v98 = v50;
                }
                while ( v44 < v21 );
                v18 = v104;
                v19 = v105;
                v9 = v100;
              }
              v22 = v110[61];
              if ( !Src )
                break;
              v95 = Size;
              v107 = 0LL;
              ContiguousIpHeader = IppGetContiguousIpHeader(
                                     a1,
                                     (unsigned int)&v108,
                                     Size,
                                     v22,
                                     (__int64)&v107,
                                     (__int64)&Src);
              if ( ContiguousIpHeader >= 0 )
              {
                memmove(v107, Src, v95);
                v18 = v108;
                (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v6 + 256))(a1, v107, v108);
                goto LABEL_33;
              }
              v18 = v108;
LABEL_158:
              if ( ContiguousIpHeader < 0 )
              {
                v71 = 264;
                goto LABEL_166;
              }
LABEL_34:
              if ( v9 )
              {
                if ( LOBYTE(v111[5]) )
                {
                  ContiguousIpHeader = IppAuthenticatePacket(v6, a1, v18, v111);
                  if ( ContiguousIpHeader < 0 )
                    goto LABEL_99;
                }
              }
              Alignment = v18->Link.Alignment;
              v104 = (struct _NET_BUFFER *)Alignment;
              v18 = (struct _NET_BUFFER *)Alignment;
              v108 = (struct _NET_BUFFER *)Alignment;
              if ( !Alignment )
                goto LABEL_36;
            }
            CurrentMdlOffset = v18->CurrentMdlOffset;
            v24 = v22 + Size;
            if ( CurrentMdlOffset < v22 + Size )
            {
              v51 = NdisRetreatNetBufferDataStart(v18, v24, 0, NetioAllocateMdl);
              BufferSize = v51;
              v25 = v51;
              if ( v51 < 0 )
              {
                v31 = Size;
                ContiguousIpHeader = v51;
                goto LABEL_30;
              }
            }
            else
            {
              v18->DataOffset -= v24;
              v18->DataLength += v24;
              v25 = 0;
              v18->CurrentMdlOffset = CurrentMdlOffset - v24;
              BufferSize = 0;
            }
            CurrentMdl = v18->CurrentMdl;
            v27 = v18->CurrentMdlOffset;
            if ( CurrentMdl->ByteCount - (int)v27 < v24 )
            {
              v19 = 0LL;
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
                v27 = v18->CurrentMdlOffset;
                v25 = BufferSize;
              }
              v19 = &MappedSystemVa[v27];
            }
            v105 = v19;
            if ( v19 )
            {
              if ( v22 )
              {
                if ( (unsigned int)v27 + v22 >= *(_DWORD *)(v18->Link.Region + 40) )
                {
                  NdisAdvanceNetBufferDataStart(v18, v22, 0, 0LL);
                  v25 = BufferSize;
                }
                else
                {
                  v18->CurrentMdlOffset = v27 + v22;
                  v18->DataOffset += v22;
                  v18->DataLength -= v22;
                }
              }
              v29 = v18->CurrentMdl;
              if ( (v29->MdlFlags & 5) != 0 )
              {
                v30 = (char *)v29->MappedSystemVa;
              }
              else
              {
                v30 = (char *)MmMapLockedPagesSpecifyCache(v29, 0, MmCached, 0LL, 0, 0x40000000u);
                v25 = BufferSize;
              }
              v31 = Size;
              v19 = &v30[v18->CurrentMdlOffset];
              v105 = v19;
              goto LABEL_29;
            }
            v104 = *(struct _NET_BUFFER **)(a1 + 8);
            NetioAdvanceNetBuffer(v18, v24);
            v52 = v104;
            v55 = NetioAllocateAndReferenceCloneNetBufferList(v104, 0LL, v53, v54);
            v104 = (struct _NET_BUFFER *)v55;
            if ( !v55 )
            {
              ContiguousIpHeader = -1073741670;
              goto LABEL_158;
            }
            IppCopyNetBufferListInfo(v55, v52);
            *(_QWORD *)(a1 + 8) = v56;
            v57 = (struct _NET_BUFFER *)v52->CurrentMdl;
            v58 = *(struct _NET_BUFFER **)(v56 + 8);
            if ( v57 )
            {
              while ( v18 != v57 )
              {
                v57 = (struct _NET_BUFFER *)v57->Link.Alignment;
                v58 = (struct _NET_BUFFER *)v58->Link.Alignment;
                if ( !v57 )
                  goto LABEL_77;
              }
              v18 = v58;
            }
LABEL_77:
            NetioDereferenceNetBufferList(v52, 0LL);
            v31 = Size;
            v59 = NetioRetreatNetBuffer(v18, Size, v22);
            BufferSize = v59;
            v25 = v59;
            if ( v59 >= 0 )
            {
              v60 = v18->CurrentMdl;
              if ( (v60->MdlFlags & 5) != 0 )
              {
                v61 = (char *)v60->MappedSystemVa;
              }
              else
              {
                v61 = (char *)MmMapLockedPagesSpecifyCache(v60, 0, MmCached, 0LL, 0, 0x40000000u);
                v25 = BufferSize;
              }
              v19 = &v61[v18->CurrentMdlOffset];
              v105 = v19;
              v62 = v104->CurrentMdl;
              v63 = *(_QWORD *)&v62->Size;
              if ( (*(_BYTE *)(v63 + 10) & 5) != 0 )
              {
                v64 = *(char **)(v63 + 24);
              }
              else
              {
                v64 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v63, 0, MmCached, 0LL, 0, 0x40000000u);
                v25 = BufferSize;
              }
              Src = &v64[LODWORD(v62->Process)];
LABEL_29:
              ContiguousIpHeader = v25;
              goto LABEL_30;
            }
            ContiguousIpHeader = v59;
LABEL_30:
            if ( v25 >= 0 )
            {
              if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
              {
                memmove(v19, *(const void **)(a1 + 64), v31);
                LOBYTE(BugCheckOnFailure) = v98;
                (*(void (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v6 + 240))(
                  a1,
                  v19,
                  v18,
                  v31,
                  BugCheckOnFailure);
                Src = v19;
LABEL_33:
                ContiguousIpHeader = 0;
                goto LABEL_34;
              }
              LOBYTE(BugCheckOnFailure) = v98;
              ContiguousIpHeader = (*(__int64 (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v6 + 248))(
                                     a1,
                                     v19,
                                     v18,
                                     v31,
                                     BugCheckOnFailure);
              if ( ContiguousIpHeader >= 0 )
                goto LABEL_33;
            }
            goto LABEL_158;
          }
LABEL_36:
          v32 = *(void **)(a1 + 64);
          if ( v32 )
          {
            ExFreePoolWithTag(v32, 0);
            *(_QWORD *)(a1 + 64) = 0LL;
          }
          v33 = *(void **)(a1 + 72);
          if ( v33 )
          {
            ExFreePoolWithTag(v33, 0);
            *(_QWORD *)(a1 + 72) = 0LL;
          }
          v34 = *(void **)(a1 + 80);
          if ( v34 )
          {
            ExFreePoolWithTag(v34, 0);
            *(_QWORD *)(a1 + 80) = 0LL;
          }
          if ( !v101 )
            IppDispatchSendPacketHelper(v6, a1);
          return (unsigned int)ContiguousIpHeader;
        }
        v78 = *(_QWORD *)(a1 + 8);
        if ( LODWORD(v111[2]) )
        {
          if ( !BYTE5(v111[0])
            || (SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8))) != 0
            && (unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
          {
            v82 = *(_QWORD *)(a1 + 200);
            if ( v82 )
            {
              *(_BYTE *)(v82 + 41) |= 1u;
              v83 = *(_QWORD **)(v78 + 8);
              if ( !v83 )
                goto LABEL_135;
              v84 = *(_QWORD **)(v78 + 8);
              while ( 1 )
              {
                v85 = v111[2];
                if ( (*((_DWORD *)v83 + 23) & 4) == 0 || *((_DWORD *)v83 + 22) < LODWORD(v111[2]) )
                  break;
                *((_DWORD *)v83 + 6) += LODWORD(v111[2]);
                *((_DWORD *)v83 + 22) -= LODWORD(v111[2]);
                v84 = (_QWORD *)*v83;
                v83 = v84;
                if ( !v84 )
                  goto LABEL_135;
              }
              v86 = *(_QWORD **)(v78 + 8);
              if ( v86 != v84 )
              {
                while ( 1 )
                {
                  *((_DWORD *)v83 + 6) -= v85;
                  *((_DWORD *)v83 + 22) += LODWORD(v111[2]);
                  v86 = (_QWORD *)*v86;
                  if ( v86 == v83 )
                    break;
                  v85 = v111[2];
                }
              }
            }
            v87 = NetioAllocateAndReferenceCloneNetBufferListEx(v78, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
            v81 = v87;
            if ( !v87 )
              goto LABEL_119;
            v88 = *(_QWORD **)(v87 + 8);
            if ( v88 )
            {
              while ( 1 )
              {
                BufferSize = v111[2];
                v89 = NetioAllocateMdl(&BufferSize);
                if ( !v89 )
                  break;
                v89->ByteCount = v111[2];
                NetioExpandNetBuffer(v88, v89, LODWORD(v111[2]));
                NetioUpdateNetBufferListContext(v81, IppFreeCloneNetBufferListWithTrailer, 0LL);
                v88 = (_QWORD *)*v88;
                if ( !v88 )
                  goto LABEL_134;
              }
              NetioUpdateNetBufferListContext(v81, IppFreeCloneNetBufferListWithTrailer, v88);
              NetioDereferenceNetBufferList(v81, 0LL);
              v71 = 264;
              goto LABEL_165;
            }
          }
          else
          {
            if ( v101 )
              goto LABEL_135;
            LOBYTE(v80) = 1;
            LOBYTE(Priority) = 0;
            LOBYTE(BugCheckOnFailure) = 1;
            v81 = NetioAllocateAndReferenceVacantNetBufferList(
                    v78,
                    v17,
                    LODWORD(v111[2]),
                    v80,
                    BugCheckOnFailure,
                    Priority);
            if ( !v81 )
            {
LABEL_119:
              v71 = 264;
LABEL_165:
              ContiguousIpHeader = -1073741285;
LABEL_166:
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = ContiguousIpHeader;
              IppCleanupSendState(a1);
              IppDiscardSendPackets(v6, a1, v71, 0, 1, 0);
              return (unsigned int)ContiguousIpHeader;
            }
          }
LABEL_134:
          IppCopyNetBufferListInfo(v81, v78);
          NetioDereferenceNetBufferList(v78, 0LL);
          *(_QWORD *)(a1 + 8) = v81;
        }
LABEL_135:
        if ( BYTE4(v111[3]) )
        {
          v90 = *(_QWORD *)(a1 + 200);
          if ( v90 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v90 + 12);
            *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 240LL);
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = 0LL;
            *(_DWORD *)(a1 + 100) = 0;
          }
        }
        goto LABEL_11;
      }
LABEL_98:
      LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * result + *(_QWORD *)(v6 + 18208) + 180);
LABEL_99:
      v71 = 262;
      goto LABEL_166;
    }
    while ( (unsigned int)(v10 + *((_DWORD *)v41 + 6)) > 0xFFFF == v39 )
    {
      v41 = (__int64 *)*v41;
      if ( !v41 )
        goto LABEL_58;
    }
LABEL_164:
    v71 = 263;
    goto LABEL_165;
  }
  return result;
}
