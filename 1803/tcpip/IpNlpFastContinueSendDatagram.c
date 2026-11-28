/*
 * XREFs of IpNlpFastContinueSendDatagram @ 0x1C0027C70
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x1C00278C0 (IpNlpFastSendDatagram.c)
 * Callees:
 *     IppLoopbackEnqueue @ 0x1C008D00C (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C008D820 (IppCreateLoopbackSplitList.c)
 *     IppSlowSendDatagram @ 0x1C0093870 (IppSlowSendDatagram.c)
 *     IppSelectFragmentIdBase @ 0x1C0094D4C (IppSelectFragmentIdBase.c)
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0120F64 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     IppProcessDefaults @ 0x1C0154120 (IppProcessDefaults.c)
 *     McTemplateK0pqqqqqbqbqqq @ 0x1C0154958 (McTemplateK0pqqqqqbqbqqq.c)
 */

__int64 __fastcall IpNlpFastContinueSendDatagram(
        __int64 a1,
        char a2,
        int a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        int *a10,
        unsigned __int8 a11,
        void *a12)
{
  __int64 v12; // r15
  __int64 v13; // rsi
  _QWORD *v14; // r11
  char *v15; // r12
  __int64 *v16; // r14
  int v17; // ecx
  __int64 v18; // r13
  unsigned __int16 v19; // r10
  __int64 v20; // rax
  bool v21; // zf
  int v22; // ebx
  __int64 *v23; // rcx
  _QWORD *v24; // rdi
  __int64 v25; // rbp
  unsigned int v26; // eax
  ULONG v27; // edi
  unsigned int v28; // r13d
  __int64 v29; // rax
  __int64 result; // rax
  __int64 v31; // rcx
  char *v32; // rax
  __int64 v33; // r8
  char *v34; // r9
  unsigned int v35; // esi
  int v36; // ecx
  unsigned int v37; // eax
  int v38; // r8d
  char v39; // al
  int v40; // r8d
  int v41; // ebp
  unsigned int v42; // r15d
  __int64 v43; // r12
  __int64 v44; // rdx
  unsigned __int32 v45; // ecx
  unsigned int v46; // edx
  unsigned __int32 v47; // esi
  int v48; // edi
  __int64 v49; // r9
  unsigned __int16 v50; // ax
  int v51; // edx
  int v52; // ecx
  int v53; // eax
  __int16 v54; // dx
  int v55; // ecx
  int v56; // eax
  __int16 v57; // ax
  __int64 v58; // r11
  char v59; // cl
  int v60; // edi
  __int16 v61; // ax
  _BYTE *v62; // rdx
  char v63; // al
  char v64; // r10
  signed __int32 v65; // eax
  char *v66; // r10
  __int16 v67; // r13
  unsigned int v68; // edx
  unsigned __int8 v69; // al
  unsigned int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // r8
  _DWORD *v73; // r10
  __int16 v74; // cx
  unsigned int v75; // edi
  int v76; // eax
  int v77; // r10d
  __int64 v78; // r9
  __int64 v79; // rcx
  __int64 v80; // rcx
  _QWORD *v81; // rdi
  __int64 v82; // rdx
  char v83; // al
  char v84; // al
  __int64 v85; // rcx
  __int64 *v86; // rax
  __int64 v87; // rax
  __int64 v88; // rcx
  char *v89; // rax
  char v90; // [rsp+80h] [rbp-108h]
  int v91; // [rsp+84h] [rbp-104h]
  _QWORD *v92; // [rsp+88h] [rbp-100h]
  unsigned __int16 v93; // [rsp+90h] [rbp-F8h]
  ULONG DataOffsetDelta; // [rsp+94h] [rbp-F4h]
  void *v95; // [rsp+98h] [rbp-F0h]
  unsigned int LockArray_high; // [rsp+A8h] [rbp-E0h]
  __int64 v97; // [rsp+B0h] [rbp-D8h]
  __int64 v98; // [rsp+B8h] [rbp-D0h]
  char *v99; // [rsp+C0h] [rbp-C8h]
  char *v100; // [rsp+C8h] [rbp-C0h]
  __int64 v101; // [rsp+D0h] [rbp-B8h] BYREF
  int v102; // [rsp+D8h] [rbp-B0h]
  unsigned __int8 *v103; // [rsp+E0h] [rbp-A8h]
  char *v104; // [rsp+E8h] [rbp-A0h]
  __int64 v105; // [rsp+F0h] [rbp-98h]
  _BYTE *v106; // [rsp+F8h] [rbp-90h]
  volatile signed __int32 *v107; // [rsp+100h] [rbp-88h] BYREF
  __int64 v108; // [rsp+108h] [rbp-80h]
  _DWORD *v109; // [rsp+110h] [rbp-78h]
  __int64 v110; // [rsp+118h] [rbp-70h]
  __int64 *v111; // [rsp+120h] [rbp-68h]
  _QWORD v112[12]; // [rsp+128h] [rbp-60h] BYREF
  char v114; // [rsp+198h] [rbp+10h]
  int v115; // [rsp+1A0h] [rbp+18h]
  __int64 v116; // [rsp+1A8h] [rbp+20h]

  v116 = a4;
  v115 = a3;
  v114 = a2;
  v12 = (__int64)a5;
  v13 = (__int64)a12;
  v90 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = (__int64 *)*a5;
  v17 = 14;
  v18 = a5[4];
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v92 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  v19 = *(_WORD *)(a6 + 28);
  v91 = 0;
  v93 = v19;
  v20 = v19 & 1;
  v97 = v18;
  if ( a2 )
    v17 = 0;
  v95 = a12;
  v21 = *((_WORD *)a5 + 28) == 6;
  DataOffsetDelta = a3 + v17;
  v106 = (_BYTE *)a5[3];
  v110 = a5[5];
  v98 = *(_QWORD *)(a7 + 16);
  v22 = 20;
  if ( !v21 )
    v22 = 8;
  v108 = 16 * v20;
  v103 = (unsigned __int8 *)&AddressFamilyInformation + 16 * v20 + 3;
  v23 = (__int64 *)*v16;
  v109 = (_DWORD *)(a7 + 208 + *v103);
  v111 = v23;
  while ( 1 )
  {
    v24 = v16;
    v25 = v16[1];
    v105 = v25;
    if ( !a1 )
      goto LABEL_10;
    if ( !a2 )
    {
      if ( !v23 || *(_WORD *)(v12 + 56) != 17 || *(_DWORD *)(v25 + 24) <= (unsigned int)(*(_DWORD *)(v18 + 148) - a3) )
        goto LABEL_10;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        if ( v19 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            McTemplateK0pqqqqqbqbqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              *(_QWORD *)(v18 + 16),
              v12,
              17,
              2,
              ***(_DWORD ***)(*(_QWORD *)v18 + 16LL),
              **(_DWORD **)(v18 + 16),
              0,
              0LL,
              0,
              0LL,
              4,
              1,
              4);
LABEL_21:
            a4 = v116;
            v14 = v92;
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v18 != 0 ? 0x10 : 0,
            v12,
            17,
            v19,
            0,
            0,
            v18 != 0 ? 0x10 : 0,
            **(_QWORD **)(*(_QWORD *)v18 + 16LL),
            v18 != 0 ? 0x10 : 0,
            *(_QWORD *)(v18 + 16),
            4,
            1,
            6);
          goto LABEL_21;
        }
      }
      if ( v91 )
      {
        v101 = *(_QWORD *)v12;
        *v14 = 0LL;
        v29 = *(_QWORD *)(a4 + 112);
        LOBYTE(a4) = 1;
        v102 = v91;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(*(_QWORD *)(v29 + 24) + 64LL))(
          *(_QWORD *)(v98 + 32),
          a11,
          &v101,
          a4);
        v91 = 0;
        v92 = 0LL;
      }
      *(_QWORD *)v12 = v16;
      v16 = (__int64 *)*v16;
      *v24 = 0LL;
      result = IppSlowSendDatagram(a1, v12);
      *(_QWORD *)v12 = v16;
      goto LABEL_116;
    }
    if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(v12 + 8), v19, v16) )
      goto LABEL_21;
LABEL_10:
    v26 = *(_DWORD *)(v25 + 16);
    v27 = DataOffsetDelta;
    v28 = *(_DWORD *)(v25 + 24);
    if ( v26 < DataOffsetDelta )
    {
      NdisRetreatNetBufferDataStart((PNET_BUFFER)v25, DataOffsetDelta, 0, NetioAllocateMdl);
    }
    else
    {
      *(_DWORD *)(v25 + 40) -= DataOffsetDelta;
      *(_DWORD *)(v25 + 16) = v26 - DataOffsetDelta;
      *(_DWORD *)(v25 + 24) = DataOffsetDelta + v28;
    }
    v31 = *(_QWORD *)(v25 + 8);
    if ( (*(_BYTE *)(v31 + 10) & 5) != 0 )
      v32 = *(char **)(v31 + 24);
    else
      v32 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000000u);
    v33 = v16[20];
    v34 = &v32[*(unsigned int *)(v25 + 16)];
    v104 = v34;
    if ( !v33 )
    {
      if ( v114 )
      {
        if ( !v13 )
        {
          v57 = *(_WORD *)(v12 + 56);
          if ( v57 == 6 )
          {
            *((_DWORD *)v16 + 36) |= 4u;
          }
          else if ( v57 == 17 )
          {
            *((_DWORD *)v16 + 36) |= 8u;
          }
        }
        goto LABEL_56;
      }
      v40 = *(_DWORD *)(v12 + 52);
      v41 = *(unsigned __int16 *)(v12 + 56);
      v42 = *v103;
      v43 = *(_QWORD *)(v97 + 16);
      v44 = **(_QWORD **)(*(_QWORD *)v97 + 16LL);
      if ( v40 )
      {
        v45 = _byteswap_ulong(v28);
        v46 = v40 + HIWORD(v45) + (unsigned __int16)v45;
      }
      else
      {
        if ( v44 && v41 != 1 )
        {
          v47 = _byteswap_ulong(v28);
          v48 = (unsigned __int16)tcpxsum(0LL, v44, *v103, v34);
          v50 = tcpxsum(0LL, v43, v42, v49);
          v12 = (__int64)a5;
          v51 = v41;
          v34 = v104;
          LOWORD(v41) = *((_WORD *)a5 + 28);
          v52 = HIWORD(v47) + v50;
          v53 = v48 + (unsigned __int16)v47;
          v27 = DataOffsetDelta;
          v46 = v52 + v53 + (v51 << 8);
LABEL_45:
          v54 = v46 + HIWORD(v46) + ((unsigned int)((unsigned __int16)v46 + HIWORD(v46)) >> 16);
          if ( (_WORD)v41 == 6 )
          {
            *(_WORD *)&v34[v27 + 16] = v54;
            v55 = *((_DWORD *)v16 + 36) ^ (*((_DWORD *)v16 + 36) ^ (v27 << 16)) & 0x3FF0000 | 4;
            *((_DWORD *)v16 + 36) = v55;
          }
          else
          {
            *(_WORD *)&v34[v27 + 6] = v54;
            *((_DWORD *)v16 + 36) |= 8u;
            v55 = *((_DWORD *)v16 + 36);
          }
          v25 = v105;
          v56 = 2;
          v15 = v99;
          if ( (int *)a6 == &Ipv4Global )
            v56 = 17;
          *((_DWORD *)v16 + 36) = v56 | v55;
LABEL_56:
          v35 = 1;
          v39 = 1;
          goto LABEL_57;
        }
        v46 = 0;
      }
      v12 = (__int64)a5;
      goto LABEL_45;
    }
    v35 = (((unsigned int)v33 & 0xFFFFF) + *(_DWORD *)(v25 + 84) - 1) / ((unsigned int)v33 & 0xFFFFF);
    v36 = (DataOffsetDelta & 0x3FF) << 20;
    if ( (v33 & 0x40000000) != 0 )
    {
      v37 = 0;
      v38 = v36 & 0x7FFFFFFF | v33 & 0x400FFFFF;
      if ( (int *)a6 != &Ipv4Global )
        v37 = 0x80000000;
      LODWORD(v33) = v37 | v38;
      *((_DWORD *)v16 + 40) = v33;
      v39 = 0;
    }
    else
    {
      v39 = 1;
    }
    if ( (v33 & 0x40000000) == 0 )
      *((_DWORD *)v16 + 40) = v36 | v33 & 0xC00FFFFF;
LABEL_57:
    v58 = v116;
    v59 = (*(_BYTE *)(v116 + 403) >> 5) & 3;
    if ( (int *)a6 == &Ipv4Global )
    {
      v15 = v34 + 14;
      v60 = v115;
      if ( v114 )
        v15 = v34;
      v99 = v15;
      if ( v39 )
        v61 = __ROR2__(v115 + v28, 8);
      else
        v61 = 0;
      v15[1] &= 3u;
      v62 = v106;
      *((_WORD *)v15 + 1) = v61;
      v15[8] = a9;
      *v15 = 69;
      *((_WORD *)v15 + 3) = ((a8 & 2) != 0) << 6;
      if ( v62 && ((v62[45] & 8) != 0 || (v62[46] & 0x18) != 0) )
        *((_WORD *)v15 + 3) = ((v62[44] & 4) != 0) << 6;
      v18 = v97;
      if ( (*(_BYTE *)(v97 + 40) & 0x10) != 0 )
        *((_WORD *)v15 + 3) = 0;
      *((_WORD *)v15 + 5) = 0;
      v63 = *(_DWORD *)(v25 + 92) & 3;
      if ( v59 )
      {
        if ( v59 != 3 && !v63 )
        {
          v63 = v59;
          if ( (*(_DWORD *)(v25 + 92) & 0x20) != 0 )
            v63 = 0;
        }
      }
      else
      {
        v63 = 0;
      }
      v15[1] = v63;
      v15[9] = *(_BYTE *)(v12 + 56);
      *((_DWORD *)v15 + 3) = ***(_DWORD ***)(*(_QWORD *)v97 + 16LL);
      *((_DWORD *)v15 + 4) = **(_DWORD **)(v97 + 16);
      IppSelectFragmentIdBase(v97, v116, &v107);
      do
        v65 = _InterlockedExchangeAdd(v107, v35) & 0x7FFF;
      while ( v65 + v35 - 1 > 0x7FFF );
      *((_WORD *)v15 + 2) = __ROR2__(v65, 8);
    }
    else
    {
      v66 = v34 + 14;
      if ( v114 )
        v66 = v34;
      v100 = v66;
      if ( v39 )
        v67 = __ROR2__(v28, 8);
      else
        v67 = 0;
      *((_WORD *)v66 + 2) = v67;
      if ( *(_BYTE *)(a6 + 17627) )
      {
        if ( TcpipGlobalDisableRandomFlowLabel )
          v68 = *((_DWORD *)v16 + 52);
        else
          v68 = *(_DWORD *)(v12 + 68);
      }
      else
      {
        v68 = 0;
      }
      v69 = *(_DWORD *)(v25 + 92) & 3;
      if ( v59 )
      {
        if ( v59 != 3 && !v69 )
        {
          v69 = v59;
          if ( (*(_DWORD *)(v25 + 92) & 0x20) != 0 )
            v69 = 0;
        }
      }
      else
      {
        v69 = 0;
      }
      v70 = v68 & 0xFFFFF | ((v69 | 0x600) << 20);
      if ( v68 && (v70 & 0xFFFFF) == 0 )
        v70 = (v68 >> 12) | v70 & 0xFFF00000;
      v18 = v97;
      v60 = v115;
      *(_DWORD *)v66 = _byteswap_ulong(v70);
      v66[6] = *(_BYTE *)(v12 + 56);
      v66[7] = a9;
      *(_OWORD *)(v66 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)v97 + 16LL);
      *(_OWORD *)(v66 + 24) = *(_OWORD *)*(_QWORD *)(v97 + 16);
      v64 = v114;
    }
    if ( !*((_DWORD *)v16 + 52) )
      v16[26] = *(unsigned int *)(v18 + 12);
    if ( v64 )
    {
      v13 = (__int64)v95;
      v81 = v16;
      v16 = (__int64 *)*v16;
      *v81 = 0LL;
      if ( !v95 )
      {
        v90 = 1;
        v82 = *a10;
        v13 = (__int64)&a10[80 * v82 + 2];
        *a10 = v82 + 1;
        v95 = (void *)v13;
      }
      memset((void *)v13, 0, 0x140uLL);
      *(_BYTE *)(v13 + 176) |= 0x10u;
      v83 = (*(_BYTE *)(v13 + 88) ^ (2 * a8)) & 4;
      *(_QWORD *)(v13 + 8) = v81;
      *(_BYTE *)(v13 + 88) ^= v83;
      v84 = *(_BYTE *)(v13 + 177) & 0xF7;
      *(_DWORD *)(v13 + 36) = -1;
      *(_DWORD *)(v13 + 40) = 255;
      *(_BYTE *)(v13 + 177) = v84 | (2 * (a8 & 4 | 0x20));
      *(_BYTE *)(v13 + 178) ^= (*(_BYTE *)(v13 + 178) ^ (2 * a8)) & 0x40;
      *(_QWORD *)(v13 + 180) = **(_QWORD **)(v12 + 16);
      *(_DWORD *)(v13 + 188) = *(_DWORD *)(v12 + 60);
      memmove(
        (void *)(v13 + 224),
        *(const void **)(*(_QWORD *)(v12 + 32) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a6 + 16) + 6LL));
      v85 = v110;
      *(_QWORD *)(v13 + 240) = v13 + 224;
      *(_DWORD *)(v13 + 32) = *(unsigned __int16 *)(v12 + 56);
      v86 = *(__int64 **)(v12 + 32);
      *(_QWORD *)(v13 + 200) = v86;
      v87 = *v86;
      *(_QWORD *)(v13 + 216) = v87;
      *(_QWORD *)(v13 + 208) = v85;
      v88 = **(_QWORD **)(v87 + 8);
      *(_QWORD *)(v13 + 192) = v88;
      if ( (int *)a6 == &Ipv4Global )
        v89 = v15 + 12;
      else
        v89 = v100 + 8;
      *(_QWORD *)(v13 + 256) = v89;
      *(_DWORD *)(v13 + 248) = 1;
      IppProcessDefaults(v88, 0LL, *(unsigned __int16 *)(v12 + 56), v13);
      *(_WORD *)(v13 + 60) = *(_WORD *)(a6 + 40);
      result = IppCreateLoopbackSplitList(v13, 0LL, a6, v112);
      if ( v112[0] )
        result = IppLoopbackEnqueue(v112, a6, 0LL);
      if ( v90 )
      {
        --*a10;
        v90 = 0;
        result = 0LL;
        v13 = 0LL;
        v95 = 0LL;
      }
LABEL_116:
      v77 = v91;
      v14 = v92;
      goto LABEL_117;
    }
    v71 = *(_QWORD *)(v58 + 40);
    v72 = *(unsigned int *)(v58 + 980);
    v73 = v109;
    v74 = *(_WORD *)((char *)&AddressFamilyInformation + v108);
    v75 = *(_DWORD *)(v25 + 84) + v35 * (v22 + v60);
    *(_DWORD *)v34 = *v109;
    *((_WORD *)v34 + 2) = *((_WORD *)v73 + 2);
    *(_DWORD *)(v34 + 6) = *(_DWORD *)(v71 + 296);
    *((_WORD *)v34 + 5) = *(_WORD *)(v71 + 300);
    *((_WORD *)v34 + 6) = v74;
    v16[15] = *(_QWORD *)(v71 + 48);
    v76 = *(_DWORD *)(v71 + 360);
    if ( v76 > 0 )
    {
      if ( v76 <= 2 )
      {
        v72 = (*((_DWORD *)v16 + 76) ^ (unsigned int)v72) & 0xFFFFFF;
        *((_DWORD *)v16 + 76) ^= v72;
      }
      else if ( v76 == 3 )
      {
        v72 = (*((_DWORD *)v16 + 44) ^ (16 * (_DWORD)v72)) & 0xFFF0;
        *((_DWORD *)v16 + 44) ^= v72;
      }
    }
    WfpNblInfoClearFlags(v16, 1LL, v72, v34);
    v14 = v16;
    v77 = v91 + 1;
    v78 = v35;
    v13 = (__int64)v95;
    v92 = v16;
    v79 = *(_QWORD *)(*(_QWORD *)(v98 + 96) + 8LL * LockArray_high);
    ++v91;
    *(_QWORD *)(v79 + 16) += v78;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v98 + 96) + 8LL * LockArray_high) + 24LL) += v75;
    v80 = 192LL * LockArray_high;
    ++*(_QWORD *)(v80 + *(_QWORD *)(a6 + 18208) + 32);
    *(_QWORD *)(v80 + *(_QWORD *)(a6 + 18208) + 48) += v78;
    result = *(_QWORD *)(a6 + 18208);
    *(_QWORD *)(v80 + result + 56) += v75;
    v16 = (__int64 *)*v16;
LABEL_117:
    a2 = v114;
    a4 = v116;
    a3 = v115;
    v23 = v111;
    if ( !v16 )
      break;
    v19 = v93;
  }
  if ( v77 )
  {
    v101 = *(_QWORD *)v12;
    v102 = v77;
    LOBYTE(a4) = 1;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(*(_QWORD *)(*(_QWORD *)(v116 + 112) + 24LL)
                                                                         + 64LL))(
             *(_QWORD *)(v98 + 32),
             a11,
             &v101,
             a4);
  }
  return result;
}
