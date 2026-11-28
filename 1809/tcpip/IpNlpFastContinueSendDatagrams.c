/*
 * XREFs of IpNlpFastContinueSendDatagrams @ 0x1C0071E80
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0071880 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppFillIpHeaderForFastSend @ 0x1C0072540 (IppFillIpHeaderForFastSend.c)
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppSlowSendDatagrams @ 0x1C01805C8 (IppSlowSendDatagrams.c)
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
  char *v10; // r9
  int v11; // r11d
  int v12; // r13d
  _QWORD *v13; // r14
  ULONG v14; // esi
  __int64 v15; // rdi
  unsigned __int16 v16; // ax
  __int64 v17; // rbp
  int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // r10
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  struct _NET_BUFFER *Alignment; // r15
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  unsigned int v28; // ecx
  int v29; // eax
  unsigned int v30; // r10d
  __int64 v31; // r14
  ULONG CurrentMdlOffset; // eax
  unsigned int DataLength; // r11d
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v36; // rsi
  bool v37; // zf
  int v38; // r9d
  int v39; // r8d
  unsigned __int32 v40; // ecx
  unsigned int v41; // edx
  __int16 v42; // dx
  __int64 *v43; // rax
  _DWORD *v44; // r9
  __int16 v45; // cx
  unsigned int v46; // r8d
  __int64 v47; // rdx
  __int16 v48; // ax
  __int64 v49; // rdx
  __int64 v50; // rsi
  __int64 v51; // rcx
  int v52; // edx
  int v53; // eax
  __int64 result; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  unsigned __int32 v57; // r14d
  unsigned int v58; // esi
  int v59; // ebp
  unsigned __int16 v60; // ax
  int v61; // ecx
  int v62; // edx
  unsigned __int32 v63; // eax
  int v64; // eax
  unsigned int v65; // r10d
  int v66; // edx
  int v67; // ecx
  unsigned int v68; // eax
  __int64 *v69; // rcx
  __int64 v70; // rax
  int v71; // [rsp+80h] [rbp-E8h]
  unsigned int v72; // [rsp+84h] [rbp-E4h]
  int v73; // [rsp+88h] [rbp-E0h]
  __int64 *ProtocolReserved; // [rsp+90h] [rbp-D8h]
  int v75; // [rsp+90h] [rbp-D8h]
  ULONG DataOffsetDelta; // [rsp+98h] [rbp-D0h]
  __int64 v77; // [rsp+A0h] [rbp-C8h]
  unsigned int LockArray_high; // [rsp+A8h] [rbp-C0h]
  int v79; // [rsp+ACh] [rbp-BCh]
  __int64 v80; // [rsp+B0h] [rbp-B8h]
  __int64 v81; // [rsp+B8h] [rbp-B0h]
  __int64 v82; // [rsp+C0h] [rbp-A8h] BYREF
  int v83; // [rsp+C8h] [rbp-A0h]
  unsigned __int8 *v84; // [rsp+D0h] [rbp-98h]
  __int64 v85; // [rsp+D8h] [rbp-90h]
  char *v86; // [rsp+E0h] [rbp-88h]
  __int64 v87; // [rsp+E8h] [rbp-80h]
  __int64 v88; // [rsp+F0h] [rbp-78h]
  __int16 *v89; // [rsp+F8h] [rbp-70h]
  _DWORD *v90; // [rsp+100h] [rbp-68h]
  __int64 v91; // [rsp+108h] [rbp-60h]
  __int64 v92; // [rsp+110h] [rbp-58h]
  __int64 v93; // [rsp+118h] [rbp-50h]
  int v97; // [rsp+188h] [rbp+20h]
  char v98; // [rsp+198h] [rbp+30h]

  v10 = (char *)a5;
  v11 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = 0;
  v13 = 0LL;
  v14 = a2 + 14;
  v15 = *(_QWORD *)a4;
  v16 = *(_WORD *)(a5 + 28) & 1;
  v17 = a3;
  v77 = *(_QWORD *)(a4 + 32);
  v18 = 20;
  ProtocolReserved = 0LL;
  if ( *(_WORD *)(a4 + 56) != 6 )
    v18 = 8;
  v88 = *(_QWORD *)(a4 + 24);
  v19 = 16LL * v16;
  v73 = 0;
  v20 = *(_QWORD *)(a6 + 16);
  v84 = (unsigned __int8 *)&AddressFamilyInformation + v19 + 3;
  DataOffsetDelta = v14;
  v21 = *v84;
  v81 = v20;
  v22 = *(_QWORD *)v15;
  v93 = *(_QWORD *)v15;
  v71 = v18;
  v80 = v19;
  v90 = (_DWORD *)(a6 + 136 + v21);
  while ( 1 )
  {
    if ( (v23 = (_QWORD *)v15, Alignment = *(struct _NET_BUFFER **)(v15 + 8), a1)
      && (v22 || Alignment->Link.Alignment)
      && *(_WORD *)(a4 + 56) == 17
      && (v69 = *(__int64 **)(v15 + 8), Alignment) )
    {
      while ( *((_DWORD *)v69 + 6) <= (unsigned int)(*(_DWORD *)(v77 + 92) - v11) )
      {
        v69 = (__int64 *)*v69;
        if ( !v69 )
        {
          v18 = v71;
          goto LABEL_7;
        }
      }
      if ( v12 )
      {
        LOBYTE(v10) = 1;
        v82 = *(_QWORD *)a4;
        *v13 = 0LL;
        v70 = *(_QWORD *)(v17 + 112);
        v83 = v12;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, char *))(*(_QWORD *)(v70 + 24) + 64LL))(
          *(_QWORD *)(v20 + 32),
          a9,
          &v82,
          v10);
        v12 = 0;
        v23 = (_QWORD *)v15;
        v73 = 0;
        v13 = 0LL;
      }
      *(_QWORD *)a4 = v15;
      v15 = *(_QWORD *)v15;
      *v23 = 0LL;
      result = IppSlowSendDatagrams(a1, a4, 4LL);
      *(_QWORD *)a4 = v15;
    }
    else
    {
LABEL_7:
      v25 = *(_QWORD *)(v15 + 160);
      v98 = 0;
      if ( v25 )
      {
        ProtocolReserved = (__int64 *)Alignment->ProtocolReserved;
        v65 = HIDWORD(Alignment->ProtocolReserved[0]) + (v25 & 0xFFFFF) - 1;
        if ( (v25 & 0xFFFFF) == 0x5B4 )
          v30 = v65 / 0x5B4;
        else
          v30 = v65 / ((unsigned int)v25 & 0xFFFFF);
        v97 = v30;
        v66 = (v14 & 0x3FF) << 20;
        if ( (v25 & 0x40000000) == 0 )
          goto LABEL_59;
        v98 = 1;
        v67 = v66 & 0x7FFFFFFF | v25 & 0x400FFFFF;
        v68 = 0;
        if ( v10 != &Ipv4Global )
          v68 = 0x80000000;
        LODWORD(v25) = v68 | v67;
        *(_DWORD *)(v15 + 160) = v25;
        if ( (v25 & 0x40000000) == 0 )
LABEL_59:
          *(_DWORD *)(v15 + 160) = v66 | v25 & 0xC00FFFFF;
        v18 = v71;
        v19 = v80;
      }
      else
      {
        v26 = *(_DWORD *)(v15 + 144);
        if ( *(_WORD *)(a4 + 56) == 6 )
        {
          v27 = v26 | 4;
          *(_DWORD *)(v15 + 144) = v27;
          v28 = v27 & 0xFC00FFFF | ((v14 & 0x3FF) << 16);
        }
        else
        {
          v28 = v26 | 8;
        }
        v29 = 2;
        v30 = 1;
        if ( v10 == &Ipv4Global )
          v29 = 17;
        v97 = 1;
        *(_DWORD *)(v15 + 144) = v29 | v28;
      }
      if ( Alignment )
      {
        v92 = v30;
        v79 = v30 * (v18 + v11);
        v89 = (__int16 *)((char *)&AddressFamilyInformation + v19);
        v31 = 192LL * LockArray_high;
        v87 = v31;
        v91 = 8LL * LockArray_high;
        do
        {
          CurrentMdlOffset = Alignment->CurrentMdlOffset;
          DataLength = Alignment->DataLength;
          v72 = DataLength;
          if ( CurrentMdlOffset < DataOffsetDelta )
          {
            NdisRetreatNetBufferDataStart(Alignment, DataOffsetDelta, 0, NetioAllocateMdl);
            v30 = v97;
            DataLength = v72;
          }
          else
          {
            Alignment->DataOffset -= DataOffsetDelta;
            Alignment->CurrentMdlOffset = CurrentMdlOffset - DataOffsetDelta;
            Alignment->DataLength = DataLength + DataOffsetDelta;
          }
          CurrentMdl = Alignment->CurrentMdl;
          if ( (CurrentMdl->MdlFlags & 5) != 0 )
          {
            MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
          }
          else
          {
            MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
            v30 = v97;
            DataLength = v72;
          }
          v36 = &MappedSystemVa[Alignment->CurrentMdlOffset];
          v37 = *(_QWORD *)(v15 + 160) == 0LL;
          v86 = v36;
          if ( v37 )
          {
            v38 = *(_DWORD *)(a4 + 52);
            v39 = *(unsigned __int16 *)(a4 + 56);
            v75 = v39;
            v85 = *(_QWORD *)(v77 + 16);
            if ( v38 )
            {
              v40 = _byteswap_ulong(DataLength);
              v41 = v38 + HIWORD(v40) + (unsigned __int16)v40;
            }
            else
            {
              v56 = **(_QWORD **)(*(_QWORD *)v77 + 16LL);
              if ( !v56 || v39 == 1 )
              {
                v41 = 0;
              }
              else
              {
                v57 = _byteswap_ulong(DataLength);
                v58 = *v84;
                v59 = (unsigned __int16)tcpxsum(0LL, v56, *v84);
                v60 = tcpxsum(0LL, v85, v58);
                LOWORD(v39) = *(_WORD *)(a4 + 56);
                v36 = v86;
                v30 = v97;
                LOWORD(DataLength) = v72;
                v61 = (v75 << 8) + v60;
                v62 = (unsigned __int16)v57;
                v63 = v57;
                v31 = v87;
                v64 = v59 + HIWORD(v63);
                v17 = a3;
                v41 = v61 + v64 + v62;
              }
            }
            v42 = v41 + HIWORD(v41) + ((unsigned int)((unsigned __int16)v41 + HIWORD(v41)) >> 16);
            if ( (_WORD)v39 == 6 )
              *(_WORD *)&v36[DataOffsetDelta + 16] = v42;
            else
              *(_WORD *)&v36[DataOffsetDelta + 6] = v42;
            v43 = (__int64 *)Alignment->ProtocolReserved;
            ProtocolReserved = (__int64 *)Alignment->ProtocolReserved;
          }
          else
          {
            v43 = ProtocolReserved;
          }
          IppFillIpHeaderForFastSend(
            a5,
            v17,
            v88,
            v77,
            a7,
            DataLength,
            a2,
            a8,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            *((_DWORD *)v43 + 3) & 3,
            (*((_DWORD *)v43 + 3) & 0x20) != 0,
            v30,
            v98,
            v15,
            (__int64)(v36 + 14));
          v44 = v90;
          v45 = *v89;
          v46 = *((_DWORD *)ProtocolReserved + 1) + v79;
          v47 = *(_QWORD *)(v17 + 40);
          v30 = v97;
          *(_DWORD *)v36 = *v90;
          *((_WORD *)v36 + 2) = *((_WORD *)v44 + 2);
          *(_DWORD *)(v36 + 6) = *(_DWORD *)(v47 + 296);
          v48 = *(_WORD *)(v47 + 300);
          v49 = v91;
          *((_WORD *)v36 + 5) = v48;
          *((_WORD *)v36 + 6) = v45;
          v50 = v92;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 96) + v49) + 16LL) += v92;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 96) + v49) + 24LL) += v46;
          ++*(_QWORD *)(v31 + *(_QWORD *)(a5 + 20320) + 32);
          *(_QWORD *)(v31 + *(_QWORD *)(a5 + 20320) + 48) += v50;
          *(_QWORD *)(v31 + *(_QWORD *)(a5 + 20320) + 56) += v46;
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        }
        while ( Alignment );
        v12 = v73;
        LOWORD(v14) = DataOffsetDelta;
      }
      if ( !*(_DWORD *)(v15 + 208) )
        *(_QWORD *)(v15 + 208) = *(unsigned int *)(v77 + 12);
      v51 = *(_QWORD *)(v17 + 40);
      v52 = *(_DWORD *)(v17 + 980);
      *(_QWORD *)(v15 + 120) = *(_QWORD *)(v51 + 48);
      v53 = *(_DWORD *)(v51 + 360);
      if ( v53 >= 1 )
      {
        if ( v53 <= 2 )
        {
          *(_DWORD *)(v15 + 304) ^= (*(_DWORD *)(v15 + 304) ^ v52) & 0xFFFFFF;
        }
        else if ( v53 == 3 )
        {
          *(_DWORD *)(v15 + 176) ^= (*(_DWORD *)(v15 + 176) ^ (16 * v52)) & 0xFFF0;
        }
      }
      result = WfpNblInfoClearFlags(v15, 1LL);
      ++v12;
      v13 = (_QWORD *)v15;
      v15 = *(_QWORD *)v15;
      v73 = v12;
    }
    v19 = v80;
    v18 = v71;
    v10 = (char *)a5;
    v11 = a2;
    v22 = v93;
    if ( !v15 )
      break;
    v20 = v81;
  }
  if ( v12 )
  {
    LOBYTE(v10) = 1;
    v82 = *(_QWORD *)a4;
    v55 = *(_QWORD *)(v17 + 112);
    v83 = v12;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, char *))(*(_QWORD *)(v55 + 24) + 64LL))(
             *(_QWORD *)(v81 + 32),
             a9,
             &v82,
             v10);
  }
  return result;
}
