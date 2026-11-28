/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00C2BB0
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0071880 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     IppFillIpHeaderForFastSend @ 0x1C0072540 (IppFillIpHeaderForFastSend.c)
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C00B01C8 (IppCreateClonePacket.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppSlowSendDatagrams @ 0x1C01805C8 (IppSlowSendDatagrams.c)
 *     IppLbLogAndDropPackets @ 0x1C0189BF0 (IppLbLogAndDropPackets.c)
 */

void __fastcall IpNlpFastContinueSendLoopbackDatagrams(
        __int64 a1,
        ULONG a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        void *a9)
{
  ULONG v9; // r10d
  __int64 v10; // rsi
  __int64 v11; // r11
  _DWORD *v12; // r8
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 v16; // r9
  __int16 v17; // dx
  char v18; // r8
  __int64 *v19; // rbx
  char *v20; // r14
  __int64 v21; // rsi
  unsigned int v22; // eax
  char *v23; // r12
  int v24; // r13d
  __int64 v25; // rcx
  char *v26; // rax
  _QWORD *v27; // rbx
  char v28; // al
  char v29; // al
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned __int8 v34; // cl
  __int64 v35; // r9
  __int64 v36; // rbx
  _QWORD *v37; // r14
  __int64 v38; // r10
  __int64 v39; // rax
  _OWORD *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  __int128 v43; // xmm0
  char v44; // al
  __int64 v45; // r8
  __int64 v46; // rdx
  char v47; // cl
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // r13
  __int16 v54; // ax
  int v55; // ebx
  _QWORD *v56; // r13
  _QWORD *v57; // rbx
  __int64 *ClonePacket; // rax
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rax
  __int64 v63; // r9
  unsigned __int16 v64; // cx
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // rdx
  int v68; // ecx
  __int16 Priority; // [rsp+30h] [rbp-D8h]
  char v70; // [rsp+88h] [rbp-80h]
  __int16 v71; // [rsp+8Ah] [rbp-7Eh]
  __int64 v72; // [rsp+90h] [rbp-78h]
  __int64 v73; // [rsp+98h] [rbp-70h]
  __int64 v74; // [rsp+98h] [rbp-70h]
  __int64 v75; // [rsp+A0h] [rbp-68h] BYREF
  __int64 *v76; // [rsp+A8h] [rbp-60h]
  __int64 v77; // [rsp+B0h] [rbp-58h]
  __int64 v78; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v79; // [rsp+C0h] [rbp-48h]
  __int64 v80; // [rsp+C8h] [rbp-40h]
  __int64 v81; // [rsp+D0h] [rbp-38h]
  __int64 v82; // [rsp+D8h] [rbp-30h]
  __int64 v83; // [rsp+138h] [rbp+30h]
  char v86; // [rsp+150h] [rbp+48h]
  _QWORD *v87; // [rsp+178h] [rbp+70h]
  char *v88; // [rsp+178h] [rbp+70h]
  char v89; // [rsp+178h] [rbp+70h]

  v83 = a1;
  v9 = a2;
  v10 = (__int64)a9;
  v11 = a3;
  v12 = a8;
  v13 = *(_QWORD *)a4;
  v14 = a5;
  v16 = *(_QWORD *)(a4 + 32);
  v86 = 0;
  v17 = *(_WORD *)(a5 + 28);
  v82 = *(_QWORD *)(a4 + 40);
  v79 = &v78;
  v71 = v17;
  v77 = v13;
  v72 = v16;
  v78 = 0LL;
  v81 = (__int64)a9;
  if ( !a9 )
  {
    v50 = *a8;
    v51 = 82 * v50;
    v52 = v50 + 1;
    v86 = 1;
    v17 = v71;
    v10 = (__int64)&a8[v51 + 2];
    a1 = v83;
    v81 = v10;
    *a8 = v52;
  }
  if ( v13 )
  {
    v18 = a7;
    while ( 1 )
    {
      v19 = *(__int64 **)(v13 + 8);
      v20 = 0LL;
      v87 = (_QWORD *)v13;
      if ( a1 )
      {
        v53 = *(_QWORD *)(a4 + 8);
        if ( v53 && (*(_DWORD *)(v53 + 32) & 0x200000) == 0 )
        {
          if ( (*(_DWORD *)(v53 + 36) & 0x2000) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v53 + 432) + 360LL));
            v61 = 16LL;
            if ( v17 != 2 )
              LOWORD(v61) = 18;
            v62 = FwppNetBufferListAssociateContext(1LL, v13, v61);
            if ( v62 && (_DWORD)v62 )
            {
LABEL_103:
              v14 = a5;
              if ( v78 )
                IppLoopbackEnqueue(&v78, (char *)a5, 0, v63);
              *(_QWORD *)a4 = v13;
              v13 = *(_QWORD *)v13;
              *v87 = 0LL;
              v77 = v13;
              IppSlowSendDatagrams(v83, a4, 28LL);
              *(_QWORD *)a4 = v13;
              goto LABEL_57;
            }
            v17 = v71;
            v18 = a7;
            v11 = a3;
            v16 = v72;
            v9 = a2;
          }
          if ( (*(_DWORD *)(v53 + 32) & 0x2000000) != 0
            && ((*(_DWORD *)(v53 + 36) & 0x2000) == 0 || *(_DWORD *)(v53 + 24) == 17) )
          {
            if ( !*(_QWORD *)(v53 + 544) )
            {
              WfpAleQueryEndpointHandle(v53);
              v17 = v71;
            }
            v64 = 16;
            if ( v17 != 2 )
              v64 = 18;
            v65 = FwppNetBufferListAssociateContext(1LL, v13, v64);
            if ( v65 && (_DWORD)v65 )
              goto LABEL_103;
            v18 = a7;
            v11 = a3;
            v16 = v72;
            v9 = a2;
          }
        }
        v14 = a5;
      }
      if ( v19 )
      {
        v21 = v77;
        do
        {
          v22 = *((_DWORD *)v19 + 4);
          v23 = v20;
          v24 = *((_DWORD *)v19 + 6);
          if ( v22 < v9 )
          {
            NdisRetreatNetBufferDataStart((PNET_BUFFER)v19, v9, 0, NetioAllocateMdl);
            LOWORD(v9) = a2;
            v16 = v72;
            v11 = a3;
            v18 = a7;
          }
          else
          {
            *((_DWORD *)v19 + 10) -= v9;
            *((_DWORD *)v19 + 4) = v22 - v9;
            *((_DWORD *)v19 + 6) = v9 + v24;
          }
          v25 = v19[1];
          if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
          {
            v26 = *(char **)(v25 + 24);
          }
          else
          {
            v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000000u);
            LOWORD(v9) = a2;
            v16 = v72;
            v11 = a3;
            v18 = a7;
          }
          v20 = &v26[*((unsigned int *)v19 + 4)];
          if ( v23 )
            v20 = v23;
          v88 = &v26[*((unsigned int *)v19 + 4)];
          Priority = v24;
          v14 = a5;
          IppFillIpHeaderForFastSend(
            (char *)a5,
            v11,
            *(_BYTE **)(a4 + 24),
            (_QWORD *)v16,
            a6,
            Priority,
            v9,
            v18,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            *((_DWORD *)v19 + 23) & 3,
            (*((_DWORD *)v19 + 23) & 0x20) != 0,
            1u,
            0,
            v21,
            (__int64)v88);
          v19 = (__int64 *)*v19;
          if ( *(_WORD *)(a4 + 56) == 17 && (char *)a5 == Ipv6Global && v86 )
          {
            v9 = a2;
            *(_WORD *)&v88[a2 + 6] = -1;
          }
          else
          {
            v9 = a2;
          }
          v16 = v72;
          v11 = a3;
          v18 = a7;
        }
        while ( v19 );
        v10 = v81;
        v13 = v77;
      }
      if ( v86 )
      {
        v54 = *(_WORD *)(a4 + 56);
        if ( v54 == 6 )
        {
          *(_DWORD *)(v13 + 144) |= 4u;
        }
        else if ( v54 == 17 )
        {
          *(_DWORD *)(v13 + 144) |= 8u;
        }
      }
      if ( !*(_DWORD *)(v13 + 208) )
        *(_QWORD *)(v13 + 208) = *(unsigned int *)(v16 + 12);
      v27 = (_QWORD *)v13;
      v13 = *(_QWORD *)v13;
      v77 = v13;
      *v27 = 0LL;
      memset((void *)v10, 0, 0x148uLL);
      *(_BYTE *)(v10 + 176) |= 0x10u;
      v28 = (*(_BYTE *)(v10 + 88) ^ (2 * a6)) & 4;
      *(_QWORD *)(v10 + 8) = v27;
      *(_BYTE *)(v10 + 88) ^= v28;
      v29 = *(_BYTE *)(v10 + 177) & 0xF7;
      *(_DWORD *)(v10 + 36) = -1;
      *(_DWORD *)(v10 + 40) = 255;
      *(_BYTE *)(v10 + 177) = v29 | (2 * (a6 & 4 | 0x20));
      *(_BYTE *)(v10 + 178) ^= (*(_BYTE *)(v10 + 178) ^ (2 * a6)) & 0x40;
      *(_QWORD *)(v10 + 180) = **(_QWORD **)(a4 + 16);
      *(_DWORD *)(v10 + 188) = *(_DWORD *)(a4 + 60);
      memmove((void *)(v10 + 224), *(const void **)(v72 + 16), *(unsigned __int16 *)(*(_QWORD *)(v14 + 16) + 6LL));
      v30 = v82;
      *(_QWORD *)(v10 + 240) = v10 + 224;
      *(_DWORD *)(v10 + 248) = 1;
      *(_DWORD *)(v10 + 32) = *(unsigned __int16 *)(a4 + 56);
      *(_QWORD *)(v10 + 200) = v72;
      v31 = *(_QWORD *)v72;
      *(_QWORD *)(v10 + 216) = *(_QWORD *)v72;
      *(_QWORD *)(v10 + 208) = v30;
      v32 = **(_QWORD **)(v31 + 8);
      v33 = 8LL;
      *(_QWORD *)(v10 + 192) = v32;
      *(_QWORD *)(v10 + 272) = v20;
      if ( (char *)v14 == &Ipv4Global )
        v33 = 12LL;
      *(_QWORD *)(v10 + 256) = &v20[v33];
      if ( (*(_BYTE *)(v72 + 40) & 0x10) != 0 )
      {
        *(_BYTE *)(v10 + 88) &= ~4u;
        *(_BYTE *)(v10 + 89) |= 8u;
      }
      if ( *(_DWORD *)(v10 + 36) == -1 )
      {
        v34 = *(_BYTE *)(*(_QWORD *)(v30 + 8) + 456LL);
        if ( !v34 )
          v34 = *(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL);
        *(_DWORD *)(v10 + 36) = v34;
      }
      if ( *(_DWORD *)(v10 + 40) == 255 )
        *(_DWORD *)(v10 + 40) = 0;
      v35 = *(_QWORD *)(v10 + 8);
      *(_WORD *)(v10 + 60) = *(_WORD *)(v14 + 40);
      v76 = &v75;
      v75 = 0LL;
      v36 = *(_QWORD *)(v35 + 144);
      v89 = 0;
      v70 = 0;
      v80 = v35;
      if ( (v36 & 4) != 0 )
        break;
      if ( (v36 & 8) != 0 )
      {
        v70 = 1;
LABEL_72:
        if ( *(_DWORD *)(v10 + 248) == 1 )
          *(_BYTE *)(v10 + 178) |= 8u;
      }
      v37 = *(_QWORD **)(v35 + 8);
      if ( !*v37 )
      {
        v38 = v10;
        if ( (*(_BYTE *)(v10 + 177) & 1) == 0 )
        {
          v39 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 192) + 40LL) + 20216LL));
          v38 = v39;
          if ( !v39 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
              McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
            IppLbLogAndDropPackets(v14, v10, 264LL, 0LL);
            goto LABEL_55;
          }
          v40 = (_OWORD *)v39;
          v41 = 2LL;
          v42 = v10;
          do
          {
            v43 = *(_OWORD *)v42;
            v42 += 128LL;
            *v40 = v43;
            v40[1] = *(_OWORD *)(v42 - 112);
            v40[2] = *(_OWORD *)(v42 - 96);
            v40[3] = *(_OWORD *)(v42 - 80);
            v40[4] = *(_OWORD *)(v42 - 64);
            v40[5] = *(_OWORD *)(v42 - 48);
            v40[6] = *(_OWORD *)(v42 - 32);
            v40 += 8;
            *(v40 - 1) = *(_OWORD *)(v42 - 16);
            --v41;
          }
          while ( v41 );
          *v40 = *(_OWORD *)v42;
          v40[1] = *(_OWORD *)(v42 + 16);
          v40[2] = *(_OWORD *)(v42 + 32);
          v40[3] = *(_OWORD *)(v42 + 48);
          *((_QWORD *)v40 + 8) = *(_QWORD *)(v42 + 64);
          if ( *(_QWORD *)(v10 + 240) == v10 + 224 )
            *(_QWORD *)(v38 + 240) = v38 + 224;
          *(_BYTE *)(v38 + 177) |= 1u;
          v35 = v80;
          *(_QWORD *)v38 = 0LL;
        }
        v44 = *(_BYTE *)(v38 + 176);
        if ( (v44 & 0x10) != 0 )
        {
          v45 = *(_QWORD *)(v38 + 200);
          if ( v45 )
          {
            if ( (v44 & 0x20) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v45 + 80));
              v46 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              *(_DWORD *)(v45 + 84) = (v46 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v46) >> 1)) >> 8;
              *(_BYTE *)(v38 + 176) |= 0x20u;
              v44 = *(_BYTE *)(v38 + 176);
            }
            v47 = v44;
LABEL_46:
            v48 = *(_QWORD *)(v38 + 208);
            if ( v48 && v47 >= 0 )
            {
              if ( *(_DWORD *)v48 == 1634496585 )
              {
                v49 = *(_QWORD *)(v48 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v49
                                                  + (unsigned int)(*(_DWORD *)(v49 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v49 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 + 24), 2uLL);
              }
              else if ( *(_DWORD *)v48 == 1701736521 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v48 + 4));
              }
              *(_BYTE *)(v38 + 176) |= 0x80u;
            }
            HIDWORD(v73) = HIDWORD(v36);
            if ( v89 )
            {
              v55 = v36 & 0xFFFFFEF0 | 0x108;
            }
            else
            {
              if ( !v70 )
              {
LABEL_54:
                *v76 = v38;
                v76 = (__int64 *)v38;
                goto LABEL_55;
              }
              v55 = v36 & 0xFFFFFEE4 | 0x110;
            }
            LODWORD(v73) = v55;
            *(_QWORD *)(v35 + 144) = v73;
            goto LABEL_54;
          }
          v66 = *(_QWORD *)(v38 + 216);
          v47 = *(_BYTE *)(v38 + 176);
          if ( !v66 || (v44 & 0x40) != 0 )
            goto LABEL_46;
          CarAcquireCacheAwareReference(*(_QWORD *)(v66 + 32), 1);
          v35 = v80;
        }
        else
        {
          v67 = *(_QWORD *)(v38 + 216);
          v47 = *(_BYTE *)(v38 + 176);
          if ( !v67 || (v44 & 0x40) != 0 )
            goto LABEL_46;
          _InterlockedIncrement((volatile signed __int32 *)(v67 + 4));
        }
        *(_BYTE *)(v38 + 176) |= 0x40u;
        v47 = *(_BYTE *)(v38 + 176);
        goto LABEL_46;
      }
      v56 = *(_QWORD **)(v35 + 8);
      if ( !v37 )
        goto LABEL_88;
      while ( 1 )
      {
        v57 = (_QWORD *)*v56;
        *v56 = 0LL;
        *(_QWORD *)(v35 + 8) = v56;
        ClonePacket = (__int64 *)IppCreateClonePacket(v10, a5);
        v35 = v80;
        *v56 = v57;
        *(_QWORD *)(v35 + 8) = v37;
        if ( !ClonePacket )
          break;
        v59 = ClonePacket[1];
        v60 = *(_QWORD *)(v59 + 144);
        HIDWORD(v74) = HIDWORD(v60);
        if ( v89 )
        {
          v68 = v60 & 0xFFFFFEF0 | 0x108;
LABEL_124:
          LODWORD(v74) = v68;
          *(_QWORD *)(v59 + 144) = v74;
          goto LABEL_87;
        }
        if ( v70 )
        {
          v68 = v60 & 0xFFFFFEE4 | 0x110;
          goto LABEL_124;
        }
LABEL_87:
        ClonePacket[2] = 0LL;
        ClonePacket[3] = 0LL;
        *v76 = (__int64)ClonePacket;
        v76 = ClonePacket;
        v56 = (_QWORD *)*v56;
        if ( !v56 )
          goto LABEL_88;
      }
      if ( !v75 )
      {
LABEL_88:
        v14 = a5;
        goto LABEL_89;
      }
      v14 = a5;
      IppLbLogAndDropPackets(a5, v75, 264LL, 0LL);
      v75 = 0LL;
      v76 = &v75;
LABEL_89:
      IppCompleteAndFreePacketList(v10, 0);
LABEL_55:
      if ( v75 )
      {
        *v79 = v75;
        v79 = v76;
      }
LABEL_57:
      v9 = a2;
      v16 = v72;
      a1 = v83;
      v11 = a3;
      v18 = a7;
      v17 = v71;
      if ( !v13 )
      {
        if ( v78 )
          IppLoopbackEnqueue(&v78, (char *)v14, 0, v72);
        v12 = a8;
        goto LABEL_61;
      }
    }
    v89 = 1;
    goto LABEL_72;
  }
LABEL_61:
  if ( v86 )
    --*v12;
}
