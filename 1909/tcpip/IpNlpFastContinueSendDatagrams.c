/*
 * XREFs of IpNlpFastContinueSendDatagrams @ 0x1C005B900
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C002CFD0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppFillIpHeaderForFastSend @ 0x1C005BF38 (IppFillIpHeaderForFastSend.c)
 *     tcpxsum @ 0x1C00D6FF0 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppIsFragNeededForNbl @ 0x1C0181580 (IppIsFragNeededForNbl.c)
 *     IppSlowSendDatagrams @ 0x1C0181AB4 (IppSlowSendDatagrams.c)
 */

__int64 __fastcall IpNlpFastContinueSendDatagrams(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        unsigned __int8 a9)
{
  char *v9; // r11
  ULONG v10; // r10d
  __int64 v11; // r12
  int v12; // ebp
  __int64 v13; // r13
  int v14; // r8d
  __int64 v15; // rdi
  _QWORD *v16; // r14
  __int64 v17; // rcx
  __int64 result; // rax
  struct _NET_BUFFER *Alignment; // r15
  _QWORD *v20; // rsi
  __int64 v21; // r8
  unsigned int v22; // r14d
  __int64 v23; // r8
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // edx
  __int64 v28; // rbp
  __int64 v29; // r12
  unsigned int DataLength; // esi
  ULONG CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v34; // r13
  int v35; // r8d
  int v36; // r9d
  unsigned __int32 v37; // ecx
  unsigned int v38; // edx
  __int16 v39; // dx
  bool v40; // zf
  _DWORD *v41; // r8
  __int64 v42; // rdx
  __int16 v43; // cx
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // edx
  int v48; // eax
  __int64 v49; // r15
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned int v52; // eax
  int v53; // eax
  __int64 v54; // rdx
  unsigned __int32 v55; // r14d
  unsigned int v56; // esi
  int v57; // ebp
  unsigned __int16 v58; // ax
  int v59; // ecx
  int v60; // edx
  unsigned __int32 v61; // eax
  int v62; // eax
  char IsFragNeededForNbl; // al
  __int64 v64; // rax
  __int64 v65; // rax
  unsigned int v66; // ecx
  ULONG v67; // [rsp+80h] [rbp-C8h]
  int v68; // [rsp+84h] [rbp-C4h]
  int v69; // [rsp+88h] [rbp-C0h]
  __int64 v70; // [rsp+90h] [rbp-B8h]
  __int64 v71; // [rsp+98h] [rbp-B0h]
  unsigned int LockArray_high; // [rsp+A0h] [rbp-A8h]
  int v73; // [rsp+A4h] [rbp-A4h]
  unsigned int v74; // [rsp+A8h] [rbp-A0h]
  int v75; // [rsp+ACh] [rbp-9Ch]
  __int64 v76; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v77; // [rsp+B8h] [rbp-90h]
  unsigned __int8 *v78; // [rsp+C0h] [rbp-88h]
  __int64 v79; // [rsp+C8h] [rbp-80h]
  __int64 v80; // [rsp+D0h] [rbp-78h]
  __int64 v81; // [rsp+D8h] [rbp-70h]
  __int64 v82; // [rsp+E0h] [rbp-68h]
  _DWORD *v83; // [rsp+E8h] [rbp-60h]
  __int64 v84; // [rsp+F0h] [rbp-58h]
  __int64 v85; // [rsp+F8h] [rbp-50h]
  __int64 v89; // [rsp+168h] [rbp+20h]
  int v90; // [rsp+178h] [rbp+30h]

  v89 = a4;
  v9 = (char *)a5;
  v10 = a2 + 14;
  v76 = 0LL;
  v11 = a1;
  v77 = 0LL;
  v12 = 0;
  v13 = a3;
  v14 = a2;
  v15 = *(_QWORD *)a4;
  v16 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v70 = *(_QWORD *)(a4 + 32);
  v17 = *(_QWORD *)(a4 + 24);
  v82 = 16LL * (*(_WORD *)(a5 + 28) & 1);
  v81 = v17;
  v69 = 0;
  v67 = a2 + 14;
  v71 = *(_QWORD *)(a6 + 16);
  v78 = (unsigned __int8 *)&AddressFamilyInformation + v82 + 3;
  result = *(_QWORD *)v15;
  v83 = (_DWORD *)(*v78 + a6 + 136);
  v85 = result;
  do
  {
    Alignment = *(struct _NET_BUFFER **)(v15 + 8);
    v20 = (_QWORD *)v15;
    if ( v11
      && (result || Alignment->Link.Alignment)
      && *(_WORD *)(a4 + 56) == 17
      && (IsFragNeededForNbl = IppIsFragNeededForNbl(v15, (unsigned int)(*(_DWORD *)(v70 + 92) - v14))) != 0 )
    {
      v49 = v71;
      if ( v12 )
      {
        v64 = *(_QWORD *)a4;
        LOBYTE(a4) = 1;
        v76 = v64;
        *v16 = 0LL;
        v65 = *(_QWORD *)(v13 + 112);
        LODWORD(v77) = v12;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(*(_QWORD *)(v65 + 24) + 64LL))(
          *(_QWORD *)(v71 + 32),
          a9,
          &v76,
          a4);
        a4 = v89;
        v12 = 0;
        v69 = 0;
        v16 = 0LL;
      }
      *(_QWORD *)a4 = v15;
      v15 = *(_QWORD *)v15;
      *v20 = 0LL;
      IppSlowSendDatagrams(v11, a4, 4LL);
      a4 = v89;
      *(_QWORD *)v89 = v15;
    }
    else
    {
      v21 = *(_QWORD *)(v15 + 160);
      v22 = 0;
      v90 = 0;
      if ( v21 )
      {
        v27 = (((unsigned int)v21 & 0xFFFFF) + HIDWORD(Alignment->ProtocolReserved[0]) - 1)
            / ((unsigned int)v21 & 0xFFFFF);
        v68 = v27;
        if ( (v21 & 0x40000000) != 0 )
        {
          v52 = 0;
          v22 = 2;
          if ( v9 != &Ipv4Global )
            v52 = 0x80000000;
          v53 = (v21 ^ (v21 ^ (v10 << 20)) & 0x3FF00000) & 0x7FFFFFFF | v52;
        }
        else
        {
          v22 = 1;
          v53 = v21 ^ (v21 ^ (v10 << 20)) & 0x3FF00000;
        }
        v90 = v22;
        *(_DWORD *)(v15 + 160) = v53;
      }
      else
      {
        v23 = *(_QWORD *)(v15 + 320);
        if ( v23 )
        {
          v22 = 3;
          v90 = 3;
          v66 = 0;
          v27 = (((unsigned int)v23 & 0xFFFFF) + HIDWORD(Alignment->ProtocolReserved[0]) - 1)
              / ((unsigned int)v23 & 0xFFFFF);
          v68 = v27;
          if ( v9 != &Ipv4Global )
            v66 = 0x80000000;
          *(_DWORD *)(v15 + 320) = v23 & 0x400FFFFF | ((v10 & 0x3FF) << 20) | v66;
        }
        else
        {
          v24 = *(_DWORD *)(v15 + 144);
          if ( *(_WORD *)(a4 + 56) == 6 )
            v25 = v24 ^ (v24 ^ (v10 << 16)) & 0x3FF0000 | 4;
          else
            v25 = v24 | 8;
          v26 = 2;
          if ( v9 == &Ipv4Global )
            v26 = 17;
          v27 = 1;
          v68 = 1;
          *(_DWORD *)(v15 + 144) = v26 | v25;
        }
      }
      if ( Alignment )
      {
        v28 = v27;
        v80 = v27;
        v84 = 8LL * LockArray_high;
        v29 = 192LL * LockArray_high;
        do
        {
          DataLength = Alignment->DataLength;
          v75 = HIDWORD(Alignment->ProtocolReserved[0]);
          CurrentMdlOffset = Alignment->CurrentMdlOffset;
          v74 = DataLength;
          if ( CurrentMdlOffset < v10 )
          {
            NdisRetreatNetBufferDataStart(Alignment, v10, 0, NetioAllocateMdl);
            v10 = v67;
            LODWORD(v9) = a5;
            a4 = v89;
          }
          else
          {
            Alignment->DataOffset -= v10;
            Alignment->CurrentMdlOffset = CurrentMdlOffset - v10;
            Alignment->DataLength = DataLength + v10;
          }
          CurrentMdl = Alignment->CurrentMdl;
          if ( (CurrentMdl->MdlFlags & 5) != 0 )
          {
            MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
          }
          else
          {
            MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
            v10 = v67;
            LODWORD(v9) = a5;
            a4 = v89;
          }
          v34 = &MappedSystemVa[Alignment->CurrentMdlOffset];
          if ( !v22 )
          {
            v35 = *(_DWORD *)(a4 + 52);
            v36 = *(unsigned __int16 *)(a4 + 56);
            v73 = v36;
            v79 = *(_QWORD *)(v70 + 16);
            if ( v35 )
            {
              v37 = _byteswap_ulong(DataLength);
              v38 = v35 + HIWORD(v37) + (unsigned __int16)v37;
            }
            else
            {
              v54 = **(_QWORD **)(*(_QWORD *)v70 + 16LL);
              if ( !v54 || v36 == 1 )
              {
                v38 = 0;
              }
              else
              {
                v55 = _byteswap_ulong(DataLength);
                v56 = *v78;
                v57 = (unsigned __int16)tcpxsum(0LL, v54, *v78);
                v58 = tcpxsum(0LL, v79, v56);
                DataLength = v74;
                v10 = v67;
                LODWORD(v9) = a5;
                v59 = (v73 << 8) + v58;
                v60 = (unsigned __int16)v55;
                v61 = v55;
                v22 = v90;
                v62 = v57 + HIWORD(v61);
                v28 = v80;
                v38 = v59 + v62 + v60;
                LOWORD(v36) = *(_WORD *)(v89 + 56);
              }
            }
            v39 = v38 + HIWORD(v38) + ((unsigned int)((unsigned __int16)v38 + HIWORD(v38)) >> 16);
            v40 = (_WORD)v36 == 6;
            a4 = v89;
            if ( v40 )
              *(_WORD *)&v34[v10 + 16] = v39;
            else
              *(_WORD *)&v34[v10 + 6] = v39;
          }
          IppFillIpHeaderForFastSend(
            (_DWORD)v9,
            a3,
            v81,
            v70,
            a7,
            DataLength,
            a2,
            a8,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            HIDWORD(Alignment->ProtocolReserved[1]) & 3,
            (HIDWORD(Alignment->ProtocolReserved[1]) & 0x20) != 0,
            v68,
            v22,
            v15,
            (__int64)(v34 + 14));
          v41 = v83;
          v42 = *(_QWORD *)(a3 + 40);
          v43 = *(_WORD *)((char *)&AddressFamilyInformation + v82);
          *(_DWORD *)v34 = *v83;
          *((_WORD *)v34 + 2) = *((_WORD *)v41 + 2);
          *(_DWORD *)(v34 + 6) = *(_DWORD *)(v42 + 324);
          *((_WORD *)v34 + 5) = *(_WORD *)(v42 + 328);
          *((_WORD *)v34 + 6) = v43;
          v44 = *(_QWORD **)(v84 + *(_QWORD *)(v71 + 96));
          *v44 += v28;
          v45 = v75 + v68 * (a2 + DataLength - v75);
          v44[1] += v45;
          if ( v22 )
          {
            if ( v22 > 2 )
            {
              ++v44[4];
              v44[5] += v45;
            }
            else
            {
              ++v44[2];
              v44[3] += v45;
            }
          }
          LODWORD(v9) = a5;
          v10 = v67;
          a4 = v89;
          *(_QWORD *)(v29 + *(_QWORD *)(a5 + 18216) + 32) += v28;
          *(_QWORD *)(v29 + *(_QWORD *)(a5 + 18216) + 48) += v28;
          *(_QWORD *)(v29 + *(_QWORD *)(a5 + 18216) + 56) += v45;
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        }
        while ( Alignment );
        v12 = v69;
        v13 = a3;
        v11 = a1;
      }
      if ( !*(_DWORD *)(v15 + 208) )
        *(_QWORD *)(v15 + 208) = *(unsigned int *)(v70 + 12);
      v46 = *(_QWORD *)(v13 + 40);
      v47 = *(_DWORD *)(v13 + 1004);
      *(_QWORD *)(v15 + 120) = *(_QWORD *)(v46 + 48);
      v48 = *(_DWORD *)(v46 + 388);
      if ( v48 >= 1 )
      {
        if ( v48 <= 2 )
        {
          *(_DWORD *)(v15 + 304) ^= (*(_DWORD *)(v15 + 304) ^ v47) & 0xFFFFFF;
        }
        else if ( v48 == 3 )
        {
          *(_DWORD *)(v15 + 176) ^= (*(_DWORD *)(v15 + 176) ^ (16 * v47)) & 0xFFF0;
        }
      }
      WfpNblInfoClearFlags(v15, 1LL);
      a4 = v89;
      ++v12;
      v49 = v71;
      v16 = (_QWORD *)v15;
      v15 = *(_QWORD *)v15;
      v69 = v12;
    }
    v10 = v67;
    v9 = (char *)a5;
    result = v85;
    v14 = a2;
  }
  while ( v15 );
  if ( v12 )
  {
    v50 = *(_QWORD *)a4;
    LOBYTE(a4) = 1;
    v76 = v50;
    v51 = *(_QWORD *)(v13 + 112);
    LODWORD(v77) = v12;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(*(_QWORD *)(v51 + 24) + 64LL))(
             *(_QWORD *)(v49 + 32),
             a9,
             &v76,
             a4);
  }
  return result;
}
