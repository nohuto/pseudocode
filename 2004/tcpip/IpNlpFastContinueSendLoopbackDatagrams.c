/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0093DF0
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0033630 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppFillIpHeaderForFastSend @ 0x1C00340E0 (IppFillIpHeaderForFastSend.c)
 *     IppFreePacket @ 0x1C00389E0 (IppFreePacket.c)
 *     IppLoopbackEnqueue @ 0x1C0038D10 (IppLoopbackEnqueue.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     WfpAleQueryEndpointHandle @ 0x1C008F4C4 (WfpAleQueryEndpointHandle.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppSlowSendDatagrams @ 0x1C015DD8C (IppSlowSendDatagrams.c)
 *     IppLbLogAndDropPackets @ 0x1C016C160 (IppLbLogAndDropPackets.c)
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
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r12
  _DWORD *v12; // r8
  __int64 *v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  char v17; // r8
  __int64 *v18; // rbx
  char *v19; // rsi
  _QWORD *v20; // r15
  __int64 v21; // r14
  unsigned int v22; // eax
  char *v23; // r14
  int v24; // r15d
  __int64 v25; // rcx
  char *v26; // rax
  __int64 v27; // r12
  __int16 v28; // ax
  char *v29; // r14
  __int64 v30; // rbx
  void *v31; // rcx
  char v32; // al
  char v33; // al
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned __int8 v38; // cl
  __int64 v39; // r11
  __int16 v40; // ax
  char v41; // r9
  _QWORD *v42; // r12
  char v43; // si
  __int64 v44; // rbx
  _QWORD *v45; // rax
  _QWORD *v46; // rbx
  _QWORD *v47; // rax
  __int64 v48; // r15
  __int64 v49; // rsi
  __int64 v50; // r8
  __int128 *v51; // rax
  __int64 v52; // r8
  __int128 *v53; // r10
  __int128 *v54; // rcx
  __int64 v55; // rdx
  __int128 v56; // xmm0
  char v57; // al
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // r8
  unsigned int v62; // eax
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // eax
  __int64 *v67; // rsi
  __int64 *v68; // rax
  char *v69; // rbx
  char *v70; // r10
  char *v71; // rax
  __int64 v72; // r8
  __int128 *v73; // rcx
  __int64 v74; // rdx
  __int128 v75; // xmm0
  char v76; // al
  __int64 v77; // r8
  __int64 v78; // rdx
  char v79; // cl
  __int64 v80; // rax
  __int64 v81; // r8
  unsigned int LockArray_high; // eax
  int v83; // eax
  int v84; // ebx
  __int64 v85; // r8
  __int64 v86; // rax
  __int64 v87; // r8
  __int64 v88; // rax
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // rcx
  char v92; // [rsp+88h] [rbp-80h]
  _QWORD *v93; // [rsp+90h] [rbp-78h]
  __int16 v94; // [rsp+98h] [rbp-70h]
  __int64 *v95; // [rsp+A0h] [rbp-68h]
  _QWORD *v96; // [rsp+A8h] [rbp-60h]
  __int64 v97; // [rsp+A8h] [rbp-60h]
  __int128 v98; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v99; // [rsp+C0h] [rbp-48h] BYREF
  __int64 *v100; // [rsp+C8h] [rbp-40h]
  void *v101; // [rsp+D0h] [rbp-38h]
  __int64 v102; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v103; // [rsp+E0h] [rbp-28h]
  _QWORD *v104; // [rsp+E8h] [rbp-20h]
  __int64 v105; // [rsp+148h] [rbp+40h]
  ULONG DataOffsetDelta; // [rsp+150h] [rbp+48h]
  char v108; // [rsp+160h] [rbp+58h]
  char v109; // [rsp+188h] [rbp+80h]
  __int64 v110; // [rsp+188h] [rbp+80h]

  DataOffsetDelta = a2;
  v105 = a1;
  v9 = *(_QWORD *)a4;
  v10 = a3;
  v11 = a5;
  v12 = a8;
  v14 = *(__int64 **)(a4 + 32);
  v94 = *(_WORD *)(a5 + 28);
  v103 = *(_QWORD *)(a4 + 40);
  v100 = &v99;
  v108 = 0;
  v93 = (_QWORD *)v9;
  v95 = v14;
  v99 = 0LL;
  v101 = a9;
  v98 = 0LL;
  if ( !a9 )
  {
    v15 = *a8;
    v108 = 1;
    v101 = &a8[80 * v15 + 2];
    v16 = v15 + 1;
    a2 = DataOffsetDelta;
    *a8 = v16;
  }
  if ( v9 )
  {
    v17 = a7;
    while ( 1 )
    {
      v18 = *(__int64 **)(v9 + 8);
      v19 = 0LL;
      v20 = (_QWORD *)v9;
      if ( a1 )
      {
        v21 = *(_QWORD *)(a4 + 8);
        if ( v21 )
        {
          if ( (*(_DWORD *)(v21 + 32) & 0x200000) == 0 )
          {
            if ( (*(_DWORD *)(v21 + 36) & 0x2000) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v21 + 432) + 360LL));
              v85 = 16LL;
              if ( v94 != 2 )
                LOWORD(v85) = 18;
              v86 = FwppNetBufferListAssociateContext(1LL, v9, v85);
              if ( v86 && (_DWORD)v86 )
              {
LABEL_134:
                if ( v99 )
                  IppLoopbackEnqueue(&v99, (char *)v11, 0);
                *(_QWORD *)a4 = v93;
                v93 = (_QWORD *)*v93;
                *v20 = 0LL;
                IppSlowSendDatagrams(v105, a4, 28LL);
                v9 = (__int64)v93;
                *(_QWORD *)a4 = v93;
                goto LABEL_76;
              }
              v17 = a7;
              v10 = a3;
              v14 = v95;
              v9 = (__int64)v93;
              a2 = DataOffsetDelta;
            }
            if ( (*(_DWORD *)(v21 + 32) & 0x2000000) != 0
              && ((*(_DWORD *)(v21 + 36) & 0x2000) == 0 || *(_DWORD *)(v21 + 24) == 17) )
            {
              if ( !*(_QWORD *)(v21 + 544) )
              {
                WfpAleQueryEndpointHandle(v21);
                v9 = (__int64)v93;
              }
              v87 = 16LL;
              if ( v94 != 2 )
                LOWORD(v87) = 18;
              v88 = FwppNetBufferListAssociateContext(1LL, v9, v87);
              if ( v88 && (_DWORD)v88 )
                goto LABEL_134;
              v17 = a7;
              v10 = a3;
              v14 = v95;
              v9 = (__int64)v93;
              a2 = DataOffsetDelta;
            }
          }
        }
      }
      if ( v18 )
      {
        do
        {
          v22 = *((_DWORD *)v18 + 4);
          v23 = v19;
          v24 = *((_DWORD *)v18 + 6);
          if ( v22 < a2 )
          {
            NdisRetreatNetBufferDataStart((PNET_BUFFER)v18, a2, 0, NetioAllocateMdl);
            LOWORD(a2) = DataOffsetDelta;
            v9 = (__int64)v93;
            v14 = v95;
            v10 = a3;
            v17 = a7;
          }
          else
          {
            *((_DWORD *)v18 + 10) -= a2;
            *((_DWORD *)v18 + 4) = v22 - a2;
            *((_DWORD *)v18 + 6) = v24 + a2;
          }
          v25 = v18[1];
          if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
          {
            v26 = *(char **)(v25 + 24);
          }
          else
          {
            v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000000u);
            LOWORD(a2) = DataOffsetDelta;
            v9 = (__int64)v93;
            v14 = v95;
            v10 = a3;
            v17 = a7;
          }
          v19 = &v26[*((unsigned int *)v18 + 4)];
          v27 = (__int64)v19;
          if ( v23 )
            v19 = v23;
          IppFillIpHeaderForFastSend(
            (char *)a5,
            v10,
            *(_BYTE **)(a4 + 24),
            (volatile signed __int32 *)v14,
            a6,
            v24,
            a2,
            v17,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            *((_DWORD *)v18 + 23) & 3,
            (*((_DWORD *)v18 + 23) & 0x20) != 0,
            1u,
            0,
            v9,
            v27);
          v18 = (__int64 *)*v18;
          if ( *(_WORD *)(a4 + 56) == 17 && (char *)a5 == Ipv6Global && v108 )
          {
            a2 = DataOffsetDelta;
            *(_WORD *)(DataOffsetDelta + v27 + 6) = -1;
          }
          else
          {
            a2 = DataOffsetDelta;
          }
          v9 = (__int64)v93;
          v10 = a3;
          v17 = a7;
        }
        while ( v18 );
        v11 = a5;
      }
      if ( v108 )
      {
        v28 = *(_WORD *)(a4 + 56);
        if ( v28 == 6 )
        {
          *(_DWORD *)(v9 + 144) |= 4u;
        }
        else if ( v28 == 17 )
        {
          *(_DWORD *)(v9 + 144) |= 8u;
        }
      }
      if ( !*(_DWORD *)(v9 + 208) )
        *(_QWORD *)(v9 + 208) = *((unsigned int *)v14 + 3);
      v29 = (char *)v101;
      v30 = v9;
      v93 = *(_QWORD **)v9;
      v31 = v101;
      *(_QWORD *)v9 = 0LL;
      memset(v31, 0, 0x140uLL);
      v29[176] |= 0x10u;
      *((_QWORD *)v29 + 1) = v30;
      v32 = (v29[88] ^ (2 * a6)) & 4;
      *((_DWORD *)v29 + 9) = -1;
      v29[88] ^= v32;
      v33 = v29[177] & 0xF7;
      *((_DWORD *)v29 + 10) = 255;
      *((_DWORD *)v29 + 27) = -1;
      v29[177] = v33 | (2 * (a6 & 4 | 0x20));
      v29[178] ^= (v29[178] ^ (2 * a6)) & 0x40;
      *(_QWORD *)(v29 + 180) = **(_QWORD **)(a4 + 16);
      *((_DWORD *)v29 + 47) = *(_DWORD *)(a4 + 60);
      memmove(v29 + 224, (const void *)v95[2], *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL));
      v34 = v103;
      *((_QWORD *)v29 + 30) = v29 + 224;
      *((_DWORD *)v29 + 62) = 1;
      *((_DWORD *)v29 + 8) = *(unsigned __int16 *)(a4 + 56);
      *((_QWORD *)v29 + 25) = v95;
      v35 = *v95;
      *((_QWORD *)v29 + 27) = *v95;
      *((_QWORD *)v29 + 26) = v34;
      v36 = **(_QWORD **)(v35 + 8);
      v37 = 8LL;
      *((_QWORD *)v29 + 24) = v36;
      *((_QWORD *)v29 + 34) = v19;
      if ( (char *)v11 == Ipv4Global )
        v37 = 12LL;
      *((_QWORD *)v29 + 32) = &v19[v37];
      if ( (v95[5] & 0x10) != 0 )
      {
        v29[88] &= ~4u;
        v29[89] |= 8u;
      }
      if ( *((_DWORD *)v29 + 9) == -1 )
      {
        v38 = *(_BYTE *)(*(_QWORD *)(v34 + 8) + 464LL);
        if ( !v38 )
          v38 = *(_BYTE *)(*((_QWORD *)v29 + 24) + 65LL);
        *((_DWORD *)v29 + 9) = v38;
      }
      v39 = 0LL;
      if ( *((_DWORD *)v29 + 10) == 255 )
        *((_DWORD *)v29 + 10) = 0;
      v40 = *(_WORD *)(v11 + 40);
      v41 = 0;
      v42 = (_QWORD *)*((_QWORD *)v29 + 1);
      v43 = 0;
      *((_WORD *)v29 + 30) = v40;
      *((_QWORD *)&v98 + 1) = &v98;
      *(_QWORD *)&v98 = 0LL;
      v44 = v42[18];
      v109 = 0;
      v92 = 0;
      if ( (v44 & 4) != 0 )
      {
        v41 = 1;
        v109 = 1;
      }
      else if ( (v44 & 8) != 0 )
      {
        v43 = 1;
        v92 = 1;
      }
      if ( v42[40] )
      {
        v11 = a5;
        IppLbLogAndDropPackets(a5, v29, 266LL, 0LL);
        goto LABEL_74;
      }
      if ( (v41 || v43) && *((_DWORD *)v29 + 62) == 1 )
        v29[178] |= 8u;
      v45 = (_QWORD *)v42[1];
      v104 = v45;
      if ( !*v45 )
      {
        v70 = v29;
        if ( (v29[177] & 1) == 0 )
        {
          v71 = (char *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v29 + 24) + 40LL) + 18112LL));
          v70 = v71;
          if ( !v71 )
          {
            if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
              McTemplateK0z_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v72,
                L"control for pend packet (IPNG)");
            v11 = a5;
            IppLbLogAndDropPackets(a5, v29, 264LL, 0LL);
            goto LABEL_74;
          }
          v73 = (__int128 *)v29;
          v74 = 2LL;
          do
          {
            v71 += 128;
            v75 = *v73;
            v73 += 8;
            *((_OWORD *)v71 - 8) = v75;
            *((_OWORD *)v71 - 7) = *(v73 - 7);
            *((_OWORD *)v71 - 6) = *(v73 - 6);
            *((_OWORD *)v71 - 5) = *(v73 - 5);
            *((_OWORD *)v71 - 4) = *(v73 - 4);
            *((_OWORD *)v71 - 3) = *(v73 - 3);
            *((_OWORD *)v71 - 2) = *(v73 - 2);
            *((_OWORD *)v71 - 1) = *(v73 - 1);
            --v74;
          }
          while ( v74 );
          *(_OWORD *)v71 = *v73;
          *((_OWORD *)v71 + 1) = v73[1];
          *((_OWORD *)v71 + 2) = v73[2];
          *((_OWORD *)v71 + 3) = v73[3];
          if ( *((char **)v29 + 30) == v29 + 224 )
            *((_QWORD *)v70 + 30) = v70 + 224;
          v70[177] |= 1u;
          v41 = v109;
          *(_QWORD *)v70 = 0LL;
        }
        v76 = v70[176];
        if ( (v76 & 0x10) != 0 )
        {
          v77 = *((_QWORD *)v70 + 25);
          if ( v77 )
          {
            if ( (v76 & 0x20) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v77 + 80));
              v78 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              *(_DWORD *)(v77 + 84) = (v78 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v78) >> 1)) >> 8;
              v70[176] |= 0x20u;
              v76 = v70[176];
            }
            v79 = v76;
LABEL_99:
            v80 = *((_QWORD *)v70 + 26);
            if ( v80 && v79 >= 0 )
            {
              if ( *(_DWORD *)v80 == 1634496585 )
              {
                v81 = *(_QWORD *)(v80 + 32);
                LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                if ( *(_DWORD *)(v81 + 20) == 64 )
                  v83 = LockArray_high & 0x3F;
                else
                  v83 = LockArray_high % *(_DWORD *)(v81 + 20);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v81 + (unsigned int)(*(_DWORD *)(v81 + 16) * v83)),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v81 + 24), 2uLL);
              }
              else if ( *(_DWORD *)v80 == 1701736521 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v80 + 4));
              }
              v70[176] |= 0x80u;
            }
            HIDWORD(v110) = HIDWORD(v44);
            if ( v41 )
            {
              v84 = v44 & 0xFFFFFEF0 | 0x108;
              goto LABEL_109;
            }
            if ( v43 )
            {
              v84 = v44 & 0xFFFFFEE4 | 0x110;
LABEL_109:
              LODWORD(v110) = v84;
              v42[18] = v110;
            }
            v11 = a5;
            **((_QWORD **)&v98 + 1) = v70;
            *((_QWORD *)&v98 + 1) = v70;
            goto LABEL_74;
          }
          v89 = *((_QWORD *)v70 + 27);
          v79 = v70[176];
          if ( !v89 || (v76 & 0x40) != 0 )
            goto LABEL_99;
          CarAcquireCacheAwareReference(*(_QWORD *)(v89 + 32), 1);
          v41 = v109;
        }
        else
        {
          v90 = *((_QWORD *)v70 + 27);
          v79 = v70[176];
          if ( !v90 || (v76 & 0x40) != 0 )
            goto LABEL_99;
          _InterlockedIncrement((volatile signed __int32 *)(v90 + 4));
        }
        v70[176] |= 0x40u;
        v79 = v70[176];
        goto LABEL_99;
      }
      v46 = v45;
      if ( !v45 )
        goto LABEL_67;
      while ( 1 )
      {
        v47 = (_QWORD *)*v46;
        *v46 = v39;
        v42[1] = v46;
        v48 = *((_QWORD *)v29 + 1);
        v96 = v47;
        v49 = NetioAllocateAndReferenceCloneNetBufferList(v48, 0LL);
        if ( v49 )
        {
          v51 = (__int128 *)FsbAllocate(*(_QWORD *)(a5 + 18112));
          v53 = v51;
          if ( v51 )
          {
            v54 = (__int128 *)v29;
            v55 = 2LL;
            do
            {
              v51 += 8;
              v56 = *v54;
              v54 += 8;
              *(v51 - 8) = v56;
              *(v51 - 7) = *(v54 - 7);
              *(v51 - 6) = *(v54 - 6);
              *(v51 - 5) = *(v54 - 5);
              *(v51 - 4) = *(v54 - 4);
              *(v51 - 3) = *(v54 - 3);
              *(v51 - 2) = *(v54 - 2);
              *(v51 - 1) = *(v54 - 1);
              --v55;
            }
            while ( v55 );
            *v51 = *v54;
            v51[1] = v54[1];
            v51[2] = v54[2];
            v51[3] = v54[3];
            if ( *((char **)v29 + 30) == v29 + 224 )
              *((_QWORD *)v53 + 30) = v53 + 14;
            *((_BYTE *)v53 + 177) |= 1u;
            v39 = 0LL;
            v57 = *((_BYTE *)v53 + 176);
            *(_QWORD *)v53 = 0LL;
            if ( (v57 & 0x10) != 0 )
            {
              v58 = *((_QWORD *)v53 + 25);
              if ( v58 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v58 + 80));
                v59 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                *(_DWORD *)(v58 + 84) = (v59 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v59) >> 1)) >> 8;
                *((_BYTE *)v53 + 176) = v53[11] & 0x9F | 0x20;
LABEL_53:
                v60 = *((_QWORD *)v53 + 26);
                if ( v60 )
                {
                  if ( *(_DWORD *)v60 == 1634496585 )
                  {
                    v61 = *(_QWORD *)(v60 + 32);
                    v62 = HIDWORD(KeGetPcr()[1].LockArray);
                    if ( *(_DWORD *)(v61 + 20) == 64 )
                      v63 = v62 & 0x3F;
                    else
                      v63 = v62 % *(_DWORD *)(v61 + 20);
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v61 + (unsigned int)(*(_DWORD *)(v61 + 16) * v63)),
                            2uLL) & 1) != 0 )
                      _InterlockedExchangeAdd64((volatile signed __int64 *)(v61 + 24), 2uLL);
                  }
                  else if ( *(_DWORD *)v60 == 1701736521 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v60 + 4));
                  }
                  *((_BYTE *)v53 + 176) |= 0x80u;
                }
                *(_DWORD *)(v49 + 136) |= *(_DWORD *)(v48 + 136) & 0x41000000;
                *((_QWORD *)v53 + 1) = v49;
                goto LABEL_61;
              }
              v91 = *((_QWORD *)v53 + 27);
              if ( !v91 )
                goto LABEL_53;
              CarAcquireCacheAwareReference(*(_QWORD *)(v91 + 32), 1);
            }
            else
            {
              *((_QWORD *)v53 + 25) = 0LL;
              *((_BYTE *)v53 + 176) = v57 & 0xDF;
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v53 + 27) + 4LL));
            }
            *((_BYTE *)v53 + 176) |= 0x40u;
            goto LABEL_53;
          }
          if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v52,
              L"control for packet copy (IPNG)");
          NetioDereferenceNetBufferList(v49, 0LL);
          v39 = 0LL;
          v53 = 0LL;
        }
        else
        {
          if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v50,
              L"NBL for strong clone packet (IPNG)");
          v39 = 0LL;
          v53 = 0LL;
        }
LABEL_61:
        *v46 = v96;
        v42[1] = v104;
        if ( !v53 )
          break;
        v64 = *((_QWORD *)v53 + 1);
        v65 = *(_QWORD *)(v64 + 144);
        HIDWORD(v97) = HIDWORD(v65);
        if ( v109 )
        {
          v66 = v65 & 0xFFFFFEF0 | 0x108;
          goto LABEL_65;
        }
        if ( v92 )
        {
          v66 = v65 & 0xFFFFFEE4 | 0x110;
LABEL_65:
          LODWORD(v97) = v66;
          *(_QWORD *)(v64 + 144) = v97;
        }
        v53[1] = 0LL;
        **((_QWORD **)&v98 + 1) = v53;
        *((_QWORD *)&v98 + 1) = v53;
        v46 = (_QWORD *)*v46;
        if ( !v46 )
          goto LABEL_67;
      }
      if ( (_QWORD)v98 )
      {
        v11 = a5;
        IppLbLogAndDropPackets(a5, v98, 264LL, 0LL);
        v39 = 0LL;
        *(_QWORD *)&v98 = 0LL;
        *((_QWORD *)&v98 + 1) = &v98;
        goto LABEL_68;
      }
LABEL_67:
      v11 = a5;
LABEL_68:
      v102 = v39;
      v67 = &v102;
      do
      {
        v68 = (__int64 *)*((_QWORD *)v29 + 1);
        v69 = *(char **)v29;
        if ( v68 )
        {
          *v67 = (__int64)v68;
          v67 = v68;
        }
        IppFreePacket((__int64)v29);
        v29 = v69;
      }
      while ( v69 );
      if ( v102 )
        NetioDereferenceNetBufferListChain(v102, 0LL);
LABEL_74:
      v9 = (__int64)v93;
      if ( (_QWORD)v98 )
      {
        *v100 = v98;
        v100 = (__int64 *)*((_QWORD *)&v98 + 1);
      }
LABEL_76:
      a2 = DataOffsetDelta;
      v14 = v95;
      v10 = a3;
      v17 = a7;
      a1 = v105;
      if ( !v9 )
      {
        if ( v99 )
          IppLoopbackEnqueue(&v99, (char *)v11, 0);
        v12 = a8;
        break;
      }
    }
  }
  if ( v108 )
    --*v12;
}
