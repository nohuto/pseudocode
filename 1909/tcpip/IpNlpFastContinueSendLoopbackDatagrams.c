/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00864C0
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C002CFD0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     IppFillIpHeaderForFastSend @ 0x1C005BF38 (IppFillIpHeaderForFastSend.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C006BAEC (IppCreateClonePacket.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppSlowSendDatagrams @ 0x1C0181AB4 (IppSlowSendDatagrams.c)
 *     IppLbLogAndDropPackets @ 0x1C018AE1C (IppLbLogAndDropPackets.c)
 *     IppSetNdisChecksumForLoopbackPacket @ 0x1C018B02C (IppSetNdisChecksumForLoopbackPacket.c)
 */

void __fastcall IpNlpFastContinueSendLoopbackDatagrams(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        unsigned int a7,
        int *a8,
        void *a9)
{
  char *v9; // r11
  __int64 v10; // r10
  _DWORD *v11; // r8
  __int64 v12; // rsi
  __int64 v14; // r9
  char v15; // cl
  __int64 v16; // r14
  __int64 v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // r8
  struct _NET_BUFFER *Alignment; // rbx
  _QWORD *v23; // r13
  __int64 v24; // r14
  char *v25; // rsi
  unsigned int CurrentMdlOffset; // eax
  ULONG DataLength; // r13d
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  __int64 v30; // r14
  __int64 *v31; // r13
  __int16 v32; // ax
  _QWORD *v33; // rbx
  char v34; // al
  char v35; // al
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  unsigned __int8 v39; // cl
  _QWORD *v40; // r13
  char v41; // r9
  char v42; // al
  __int64 v43; // rbx
  _QWORD *v44; // r14
  _OWORD *v45; // r10
  _OWORD *v46; // rax
  _OWORD *v47; // rcx
  __int64 v48; // rdx
  __int128 v49; // xmm1
  char v50; // al
  __int64 v51; // r8
  __int64 v52; // rdx
  char v53; // cl
  __int64 v54; // rax
  __int64 v55; // r8
  int v56; // ebx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 v61; // r8
  __int64 v62; // rdx
  _QWORD *v63; // r10
  __int64 v64; // rbx
  __int64 ClonePacket; // rax
  __int64 *v66; // r11
  _QWORD **v67; // r10
  __int16 Priority; // [rsp+30h] [rbp-D8h]
  unsigned __int8 v69; // [rsp+88h] [rbp-80h]
  __int16 v70; // [rsp+8Ah] [rbp-7Eh]
  void *v71; // [rsp+90h] [rbp-78h]
  __int64 *v72; // [rsp+98h] [rbp-70h]
  _QWORD *v73; // [rsp+A0h] [rbp-68h]
  __int64 v74; // [rsp+A8h] [rbp-60h]
  __int64 v75; // [rsp+B0h] [rbp-58h] BYREF
  __int64 *v76; // [rsp+B8h] [rbp-50h]
  __int64 v77; // [rsp+C0h] [rbp-48h] BYREF
  __int64 *v78; // [rsp+C8h] [rbp-40h]
  ULONG DataOffsetDelta; // [rsp+130h] [rbp+28h]
  char v82; // [rsp+140h] [rbp+38h]
  char *v83; // [rsp+168h] [rbp+60h]
  unsigned __int8 v84; // [rsp+168h] [rbp+60h]
  __int64 v85; // [rsp+168h] [rbp+60h]

  DataOffsetDelta = a2;
  v9 = (char *)a5;
  v10 = a3;
  v11 = a8;
  v12 = (__int64)a9;
  v77 = 0LL;
  v75 = 0LL;
  v14 = a1;
  v76 = 0LL;
  v15 = 0;
  v16 = *(_QWORD *)(a4 + 40);
  v17 = *(_QWORD *)a4;
  v70 = *(_WORD *)(a5 + 28);
  v72 = *(__int64 **)(a4 + 32);
  v78 = &v77;
  v82 = 0;
  v74 = v16;
  v71 = a9;
  if ( !a9 )
  {
    v18 = *a8;
    v19 = 80 * v18;
    v20 = v18 + 1;
    a2 = DataOffsetDelta;
    v12 = (__int64)&a8[v19 + 2];
    v15 = 1;
    v71 = (void *)v12;
    v82 = 1;
    *a8 = v20;
  }
  if ( v17 )
  {
    v21 = a7;
    while ( 1 )
    {
      Alignment = *(struct _NET_BUFFER **)(v17 + 8);
      v23 = (_QWORD *)v17;
      v83 = 0LL;
      if ( !v14 )
        goto LABEL_10;
      v24 = *(_QWORD *)(a4 + 8);
      if ( !v24 || (*(_DWORD *)(v24 + 32) & 0x200000) != 0 )
        goto LABEL_10;
      if ( (*(_DWORD *)(v24 + 36) & 0x2000) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 432) + 360LL));
        v57 = 16LL;
        if ( v70 != 2 )
          LOWORD(v57) = 18;
        v58 = FwppNetBufferListAssociateContext(1LL, v17, v57);
        if ( v58 && (_DWORD)v58 )
          goto LABEL_99;
        v21 = a7;
        v10 = a3;
        a2 = DataOffsetDelta;
        v15 = v82;
        v9 = (char *)a5;
      }
      if ( (*(_DWORD *)(v24 + 32) & 0x2000000) == 0
        || (*(_DWORD *)(v24 + 36) & 0x2000) != 0 && *(_DWORD *)(v24 + 24) != 17 )
      {
        goto LABEL_10;
      }
      if ( !*(_QWORD *)(v24 + 544) )
        WfpAleQueryEndpointHandle(v24, a2, v21, v14);
      v59 = 16LL;
      if ( v70 != 2 )
        LOWORD(v59) = 18;
      v60 = FwppNetBufferListAssociateContext(1LL, v17, v59);
      if ( !v60 || !(_DWORD)v60 )
      {
        LOBYTE(v21) = a7;
        v10 = a3;
        LODWORD(a2) = DataOffsetDelta;
        v15 = v82;
        v9 = (char *)a5;
LABEL_10:
        if ( Alignment )
        {
          v25 = 0LL;
          do
          {
            CurrentMdlOffset = Alignment->CurrentMdlOffset;
            DataLength = Alignment->DataLength;
            if ( CurrentMdlOffset < (unsigned int)a2 )
            {
              NdisRetreatNetBufferDataStart(Alignment, a2, 0, NetioAllocateMdl);
              v9 = (char *)a5;
              LOWORD(a2) = DataOffsetDelta;
              v10 = a3;
              LOBYTE(v21) = a7;
            }
            else
            {
              Alignment->DataOffset -= a2;
              Alignment->CurrentMdlOffset = CurrentMdlOffset - a2;
              Alignment->DataLength = a2 + DataLength;
            }
            CurrentMdl = Alignment->CurrentMdl;
            if ( (CurrentMdl->MdlFlags & 5) != 0 )
            {
              MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
            }
            else
            {
              MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
              v9 = (char *)a5;
              LOWORD(a2) = DataOffsetDelta;
              v10 = a3;
              LOBYTE(v21) = a7;
            }
            v30 = (__int64)&MappedSystemVa[Alignment->CurrentMdlOffset];
            if ( !v25 )
              v25 = &MappedSystemVa[Alignment->CurrentMdlOffset];
            Priority = DataLength;
            v31 = v72;
            IppFillIpHeaderForFastSend(
              v9,
              v10,
              *(_BYTE **)(a4 + 24),
              v72,
              a6,
              Priority,
              a2,
              v21,
              *(_WORD *)(a4 + 56),
              *(_DWORD *)(a4 + 68),
              HIDWORD(Alignment->ProtocolReserved[1]) & 3,
              (HIDWORD(Alignment->ProtocolReserved[1]) & 0x20) != 0,
              1u,
              0,
              v17,
              v30);
            Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
            v9 = (char *)a5;
            v15 = v82;
            if ( *(_WORD *)(a4 + 56) == 17 && (char *)a5 == Ipv6Global && v82 )
            {
              LODWORD(a2) = DataOffsetDelta;
              *(_WORD *)(DataOffsetDelta + v30 + 6) = -1;
            }
            else
            {
              LODWORD(a2) = DataOffsetDelta;
            }
            v10 = a3;
            LOBYTE(v21) = a7;
          }
          while ( Alignment );
          v83 = v25;
          v12 = (__int64)v71;
        }
        else
        {
          v31 = v72;
        }
        if ( v15 )
        {
          v32 = *(_WORD *)(a4 + 56);
          if ( v32 == 6 )
          {
            *(_DWORD *)(v17 + 144) |= 4u;
          }
          else if ( v32 == 17 )
          {
            *(_DWORD *)(v17 + 144) |= 8u;
          }
        }
        if ( !*(_DWORD *)(v17 + 208) )
          *(_QWORD *)(v17 + 208) = *((unsigned int *)v31 + 3);
        v33 = (_QWORD *)v17;
        v17 = *(_QWORD *)v17;
        *v33 = 0LL;
        memset((void *)v12, 0, 0x140uLL);
        *(_BYTE *)(v12 + 176) |= 0x10u;
        *(_QWORD *)(v12 + 8) = v33;
        v34 = (*(_BYTE *)(v12 + 88) ^ (2 * a6)) & 4;
        *(_DWORD *)(v12 + 36) = -1;
        *(_BYTE *)(v12 + 88) ^= v34;
        v35 = *(_BYTE *)(v12 + 177) & 0xF7;
        *(_DWORD *)(v12 + 40) = 255;
        *(_BYTE *)(v12 + 177) = v35 | (2 * (a6 & 4 | 0x20));
        *(_BYTE *)(v12 + 178) ^= (*(_BYTE *)(v12 + 178) ^ (2 * a6)) & 0x40;
        *(_QWORD *)(v12 + 180) = **(_QWORD **)(a4 + 16);
        *(_DWORD *)(v12 + 188) = *(_DWORD *)(a4 + 60);
        memmove((void *)(v12 + 224), (const void *)v31[2], *(unsigned __int16 *)(*(_QWORD *)(a5 + 16) + 6LL));
        v9 = (char *)a5;
        *(_QWORD *)(v12 + 240) = v12 + 224;
        *(_DWORD *)(v12 + 248) = 1;
        *(_DWORD *)(v12 + 32) = *(unsigned __int16 *)(a4 + 56);
        *(_QWORD *)(v12 + 200) = v31;
        v36 = *v31;
        *(_QWORD *)(v12 + 216) = *v31;
        *(_QWORD *)(v12 + 208) = v74;
        v37 = **(_QWORD **)(v36 + 8);
        v38 = 8LL;
        *(_QWORD *)(v12 + 192) = v37;
        if ( (char *)a5 == Ipv4Global )
          v38 = 12LL;
        *(_QWORD *)(v12 + 272) = v83;
        *(_QWORD *)(v12 + 256) = &v83[v38];
        if ( (v31[5] & 0x10) != 0 )
        {
          *(_BYTE *)(v12 + 88) &= ~4u;
          *(_BYTE *)(v12 + 89) |= 8u;
        }
        if ( *(_DWORD *)(v12 + 36) == -1 )
        {
          v39 = *(_BYTE *)(*(_QWORD *)(v74 + 8) + 456LL);
          if ( !v39 )
            v39 = *(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL);
          *(_DWORD *)(v12 + 36) = v39;
        }
        if ( *(_DWORD *)(v12 + 40) == 255 )
          *(_DWORD *)(v12 + 40) = 0;
        v40 = *(_QWORD **)(v12 + 8);
        v41 = 0;
        *(_WORD *)(v12 + 60) = *(_WORD *)(a5 + 40);
        v42 = 0;
        v75 = 0LL;
        v76 = &v75;
        v43 = v40[18];
        v84 = 0;
        v69 = 0;
        if ( (v43 & 4) != 0 )
        {
          v41 = 1;
          v84 = 1;
        }
        else if ( (v43 & 8) != 0 )
        {
          v42 = 1;
          v69 = 1;
        }
        if ( v40[40] )
        {
          IppLbLogAndDropPackets(a5, v12, 266LL, 0LL);
        }
        else
        {
          if ( (v41 || v42) && *(_DWORD *)(v12 + 248) == 1 )
            *(_BYTE *)(v12 + 178) |= 8u;
          v44 = (_QWORD *)v40[1];
          if ( *v44 )
          {
            v73 = (_QWORD *)v40[1];
            v63 = v73;
            if ( v44 )
            {
              while ( 1 )
              {
                v64 = *v63;
                *v63 = 0LL;
                v40[1] = v63;
                ClonePacket = IppCreateClonePacket(v12, (__int64)v9);
                *v73 = v64;
                v40[1] = v44;
                if ( !ClonePacket )
                  break;
                IppSetNdisChecksumForLoopbackPacket(
                  *(_QWORD *)(ClonePacket + 8),
                  v84,
                  v69,
                  *(_QWORD *)(*(_QWORD *)(ClonePacket + 8) + 144LL));
                v66[2] = 0LL;
                v66[3] = 0LL;
                *v76 = (__int64)v66;
                v76 = v66;
                v63 = *v67;
                v9 = (char *)a5;
                v73 = v63;
                if ( !v63 )
                  goto LABEL_126;
              }
              if ( v75 )
              {
                IppLbLogAndDropPackets(a5, v75, 264LL, 0LL);
                v75 = 0LL;
                v76 = &v75;
              }
            }
LABEL_126:
            IppCompleteAndFreePacketList(v12, 0);
          }
          else
          {
            v45 = (_OWORD *)v12;
            if ( (*(_BYTE *)(v12 + 177) & 1) != 0 )
              goto LABEL_51;
            v46 = (_OWORD *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 192) + 40LL) + 18112LL));
            v45 = v46;
            if ( v46 )
            {
              v47 = (_OWORD *)v12;
              v48 = 2LL;
              do
              {
                v46 += 8;
                *(v46 - 8) = *v47;
                *(v46 - 7) = v47[1];
                *(v46 - 6) = v47[2];
                *(v46 - 5) = v47[3];
                *(v46 - 4) = v47[4];
                *(v46 - 3) = v47[5];
                *(v46 - 2) = v47[6];
                v49 = v47[7];
                v47 += 8;
                *(v46 - 1) = v49;
                --v48;
              }
              while ( v48 );
              *v46 = *v47;
              v46[1] = v47[1];
              v46[2] = v47[2];
              v46[3] = v47[3];
              if ( *(_QWORD *)(v12 + 240) == v12 + 224 )
                *((_QWORD *)v45 + 30) = v45 + 14;
              *((_BYTE *)v45 + 177) |= 1u;
              v41 = v84;
              v9 = (char *)a5;
              *(_QWORD *)v45 = 0LL;
LABEL_51:
              v50 = *((_BYTE *)v45 + 176);
              if ( (v50 & 0x10) != 0 )
              {
                v51 = *((_QWORD *)v45 + 25);
                if ( v51 )
                {
                  if ( (v50 & 0x20) == 0 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v51 + 80));
                    v52 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                    *(_DWORD *)(v51 + 84) = (v52 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v52) >> 1)) >> 8;
                    *((_BYTE *)v45 + 176) |= 0x20u;
                    v50 = *((_BYTE *)v45 + 176);
                  }
                  v53 = v50;
LABEL_56:
                  v54 = *((_QWORD *)v45 + 26);
                  if ( v54 && v53 >= 0 )
                  {
                    if ( *(_DWORD *)v54 == 1634496585 )
                    {
                      v55 = *(_QWORD *)(v54 + 32);
                      if ( (_InterlockedExchangeAdd64(
                              (volatile signed __int64 *)(*(_QWORD *)v55
                                                        + (unsigned int)(*(_DWORD *)(v55 + 16)
                                                                       * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                        % *(_DWORD *)(v55 + 20)))),
                              2uLL) & 1) != 0 )
                        _InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 24), 2uLL);
                    }
                    else if ( *(_DWORD *)v54 == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v54 + 4));
                    }
                    *((_BYTE *)v45 + 176) |= 0x80u;
                  }
                  HIDWORD(v85) = HIDWORD(v43);
                  if ( v41 )
                  {
                    v56 = v43 & 0xFFFFFEF0 | 0x108;
                    goto LABEL_64;
                  }
                  if ( v69 )
                  {
                    v56 = v43 & 0xFFFFFEE4 | 0x110;
LABEL_64:
                    LODWORD(v85) = v56;
                    v40[18] = v85;
                  }
                  *v76 = (__int64)v45;
                  v76 = (__int64 *)v45;
LABEL_66:
                  if ( v75 )
                  {
                    *v78 = v75;
                    v78 = v76;
                  }
                  goto LABEL_68;
                }
                v61 = *((_QWORD *)v45 + 27);
                v53 = *((_BYTE *)v45 + 176);
                if ( !v61 || (v50 & 0x40) != 0 )
                  goto LABEL_56;
                CarAcquireCacheAwareReference(*(_QWORD *)(v61 + 32), 1);
                v41 = v84;
              }
              else
              {
                v62 = *((_QWORD *)v45 + 27);
                v53 = *((_BYTE *)v45 + 176);
                if ( !v62 || (v50 & 0x40) != 0 )
                  goto LABEL_56;
                _InterlockedIncrement((volatile signed __int32 *)(v62 + 4));
              }
              *((_BYTE *)v45 + 176) |= 0x40u;
              v53 = *((_BYTE *)v45 + 176);
              goto LABEL_56;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
              McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
            IppLbLogAndDropPackets(a5, v12, 264LL, 0LL);
          }
        }
        v9 = (char *)a5;
        goto LABEL_66;
      }
LABEL_99:
      if ( v77 )
        IppLoopbackEnqueue(&v77, (char *)a5, 0, v14);
      *(_QWORD *)a4 = v17;
      v17 = *(_QWORD *)v17;
      *v23 = 0LL;
      IppSlowSendDatagrams(a1, a4, 28LL);
      v9 = (char *)a5;
      *(_QWORD *)a4 = v17;
LABEL_68:
      v15 = v82;
      a2 = DataOffsetDelta;
      v14 = a1;
      v10 = a3;
      v21 = a7;
      if ( !v17 )
      {
        if ( v77 )
          IppLoopbackEnqueue(&v77, v9, 0, a1);
        v11 = a8;
        break;
      }
    }
  }
  if ( v82 )
    --*v11;
}
