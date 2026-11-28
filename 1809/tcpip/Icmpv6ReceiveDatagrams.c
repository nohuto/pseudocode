/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C006A0F0
 * Callers:
 *     <none>
 * Callees:
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0001CFC (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleError @ 0x1C0068DF4 (Icmpv6pHandleError.c)
 *     IppInspectLocalDatagramsIn @ 0x1C006AADC (IppInspectLocalDatagramsIn.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00CA064 (Ipv6pHandleNeighborSolicitation.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 *     McTemplateK0qqqqqqbr5qbr7 @ 0x1C0196498 (McTemplateK0qqqqqqbr5qbr7.c)
 *     Ipv6pHandleRedirect @ 0x1C01A5BA0 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C01AABD4 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C01AAF30 (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AB6C8 (Icmpv6pHandleEchoRequest.c)
 */

__int64 __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  int v1; // edx
  int *v2; // rax
  __int64 v3; // rsi
  struct _NET_BUFFER *v4; // r13
  unsigned int DataLength; // r14d
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r15
  unsigned __int32 v9; // edi
  int v10; // ebx
  unsigned int v11; // ebx
  PMDL CurrentMdl; // rdi
  char v13; // r12
  __int64 CurrentMdlOffset; // rdx
  bool v15; // zf
  char *MappedSystemVa; // rax
  unsigned int v17; // r15d
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v21; // rdi
  __int64 v22; // r14
  __int64 v23; // r9
  int v24; // edx
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r15
  __int64 v30; // r8
  unsigned __int16 v31; // r10
  int v32; // r12d
  int v33; // r13d
  int v34; // r15d
  int v35; // r9d
  int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r13
  _QWORD *v40; // rcx
  struct _NET_BUFFER *v41; // rbx
  _BYTE *v42; // r15
  __int64 v43; // rax
  char *v44; // rax
  PMDL v45; // rcx
  unsigned __int16 v46; // r12
  unsigned int v47; // edx
  unsigned int v48; // edx
  _BYTE *v49; // rax
  unsigned __int16 v50; // r15
  ULONG v51; // r14d
  unsigned int v52; // ecx
  ULONG v53; // edx
  unsigned int v54; // eax
  unsigned int v55; // eax
  __int64 v56; // r9
  int v57; // [rsp+50h] [rbp-B8h]
  char v58; // [rsp+78h] [rbp-90h]
  unsigned __int8 v59; // [rsp+78h] [rbp-90h]
  int v60; // [rsp+7Ch] [rbp-8Ch]
  PVOID v61; // [rsp+80h] [rbp-88h] BYREF
  __int16 v62; // [rsp+88h] [rbp-80h] BYREF
  _BYTE *v63; // [rsp+90h] [rbp-78h]
  char *v64; // [rsp+98h] [rbp-70h]
  __int64 v65; // [rsp+A0h] [rbp-68h]
  __int64 v66; // [rsp+A8h] [rbp-60h]
  __int64 Storage; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v68[4]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v69[128]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v70[128]; // [rsp+158h] [rbp+50h] BYREF
  char v71[32]; // [rsp+1D8h] [rbp+D0h] BYREF

  Storage = 0LL;
  v1 = 0;
  v2 = *(int **)(a1 + 192);
  v3 = a1;
  v60 = 0;
  if ( v2 )
  {
    v1 = *v2;
    v60 = *v2;
  }
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1C01F7F68;
    DataLength = v4->DataLength;
    if ( DataLength >= 8 )
    {
      v7 = *(_QWORD *)(v3 + 24);
      v8 = **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL);
      if ( v7 )
      {
        v9 = _byteswap_ulong(DataLength);
        v10 = (unsigned __int16)tcpxsum(0LL, v7, 16LL);
        v11 = (unsigned __int16)v9 + (unsigned __int16)tcpxsum(0LL, v8, 16LL) + HIWORD(v9) + v10 + 14848;
      }
      else
      {
        v11 = 0;
      }
      CurrentMdl = v4->CurrentMdl;
      v13 = 0;
      CurrentMdlOffset = v4->CurrentMdlOffset;
      v15 = DataLength == 0;
      while ( 1 )
      {
        LODWORD(v61) = CurrentMdlOffset;
        if ( v15 )
          break;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
          CurrentMdlOffset = (unsigned int)v61;
        }
        if ( !MappedSystemVa )
          goto LABEL_25;
        v17 = DataLength;
        if ( CurrentMdl->ByteCount - (int)CurrentMdlOffset <= DataLength )
          v17 = CurrentMdl->ByteCount - CurrentMdlOffset;
        v18 = (unsigned __int16)tcpxsum(0LL, &MappedSystemVa[CurrentMdlOffset], v17);
        if ( (v13 & 1) != 0 )
          v18 = ((unsigned __int8)v18 << 8) + (v18 >> 8);
        CurrentMdl = CurrentMdl->Next;
        v11 += v18;
        v13 += v17;
        DataLength -= v17;
        v15 = DataLength == 0;
        CurrentMdlOffset = 0LL;
      }
      v19 = ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16) + (unsigned __int16)v11 + HIWORD(v11);
      if ( v19 != 0xFFFF )
        LOWORD(v19) = ~(_WORD)v19;
      if ( (_WORD)v19 != 0xFFFF )
      {
LABEL_25:
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
        result = LogEtwIcmpDrop(
                   (unsigned int)Ipv6Global,
                   1,
                   256,
                   256,
                   2,
                   *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                   v60,
                   *(_QWORD *)(v3 + 24),
                   **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
        goto LABEL_5;
      }
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
      v21 = DataBuffer;
      v22 = *DataBuffer;
      ++*(_DWORD *)&Ipv6Global[4 * v22 + 20336];
      v23 = *(_QWORD *)(v3 + 216);
      if ( (*(_BYTE *)(v3 + 176) & 0x10) != 0 )
        v24 = 0;
      else
        v24 = *(_DWORD *)(v23 + 24);
      result = IppInspectLocalDatagramsIn(
                 41,
                 *(_QWORD *)(v3 + 208),
                 *(_QWORD *)(v3 + 24),
                 *(_QWORD *)(v23 + 8),
                 v24,
                 *(_BYTE *)(v3 + 16) & 1,
                 58,
                 (__int64)DataBuffer,
                 *(_DWORD *)(v3 + 48),
                 v57,
                 qword_1C0201140,
                 v3,
                 *(_QWORD *)(v3 + 8));
      v25 = result;
      if ( (int)result < 1 )
      {
        if ( (*(_BYTE *)(v3 + 176) & 0x10) != 0 && (unsigned __int8)(v22 + 123) <= 4u )
        {
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
          result = LogEtwIcmpDrop(
                     (unsigned int)Ipv6Global,
                     1,
                     (unsigned __int8)v22,
                     v21[1],
                     4,
                     *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                     v60,
                     *(_QWORD *)(v3 + 24),
                     **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
          goto LABEL_6;
        }
        v27 = *(_QWORD *)v3;
        v28 = 0LL;
        *(_QWORD *)v3 = 0LL;
        v66 = v27;
        v58 = v21[1];
        v29 = **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL);
        if ( (byte_1C0206F36 & 8) != 0 )
        {
          v32 = SOCKADDR_SIZE(word_1C01F301C);
          v33 = v32;
          if ( v30 )
          {
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v31,
              (unsigned int)v70,
              v30,
              scopeid_unspecified.0,
              v28);
            v28 = 0LL;
          }
          else
          {
            v32 = v28;
          }
          if ( v29 )
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              (unsigned __int16)word_1C01F301C,
              (unsigned int)v69,
              v29,
              scopeid_unspecified.0,
              v28);
          else
            v33 = v28;
          v34 = v60;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
          {
            v35 = 58;
            if ( word_1C01F301C == 2 )
              v35 = 1;
            McTemplateK0qqqqqqbr5qbr7(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)v70,
              v30,
              v35,
              1,
              v22,
              v58,
              v60,
              v32,
              (__int64)v70,
              v33,
              (__int64)v69);
          }
        }
        else
        {
          v34 = v60;
        }
        if ( (v22 & 0x80u) == 0LL )
        {
          Icmpv6pHandleError(v21, (__int128 *)v3);
LABEL_106:
          result = v66;
          *(_QWORD *)v3 = v66;
          goto LABEL_6;
        }
        v36 = 43;
        LODWORD(v61) = 43;
        if ( (unsigned __int8)v22 == 128 )
        {
          Icmpv6pHandleEchoRequest(v21, v3, 0LL);
        }
        else
        {
          switch ( (unsigned __int8)v22 )
          {
            case 0x81u:
              Icmpv6pHandleEchoReplyAndError(*v21, v21[1], *((_DWORD *)v21 + 1), v3, 0LL);
              goto LABEL_106;
            case 0x82u:
              Ipv6pHandleMldQuery(v3, v28, 0LL);
              goto LABEL_106;
            case 0x83u:
              Ipv6pHandleMldReport(v3, v28, 0LL);
              goto LABEL_106;
            case 0x85u:
              Ipv6pHandleRouterSolicitation(v21, v3, &v61);
              break;
            case 0x86u:
              Ipv6pHandleRouterAdvertisement(v21, v3, &v61);
              break;
            case 0x87u:
              Ipv6pHandleNeighborSolicitation(v21, v3, 0LL);
              goto LABEL_106;
            case 0x88u:
              v37 = *(_QWORD *)(v3 + 208);
              v38 = *(_QWORD *)(v3 + 8);
              v65 = *(_QWORD *)(v3 + 216);
              v39 = *(_QWORD *)(v65 + 8);
              v40 = *(_QWORD **)(v37 + 16);
              v15 = (*(_BYTE *)(v3 + 176) & 8) == 0;
              v41 = *(struct _NET_BUFFER **)(v38 + 8);
              v61 = 0LL;
              v42 = (_BYTE *)*v40;
              memset(v68, 0, 24);
              v43 = *(_QWORD *)(v39 + 40);
              v63 = v42;
              v59 = *(_BYTE *)(v43 + 10);
              if ( !v15
                || (*(_BYTE *)(v3 + 179) & 1) != 0
                || *(_BYTE *)(*(_QWORD *)(v3 + 272) + 7LL) != 0xFF
                || v21[1]
                || v41->DataLength < 0x18 )
              {
                *(_DWORD *)(v38 + 140) = -1073741285;
              }
              else
              {
                v44 = (char *)NdisGetDataBuffer(v41, 0x18u, v68, 1u, 0);
                v45 = v41->CurrentMdl;
                v46 = 24;
                v47 = v41->CurrentMdlOffset + 24;
                v64 = v44;
                if ( v47 >= v45->ByteCount )
                {
                  NdisAdvanceNetBufferDataStart(v41, 0x18u, 0, 0LL);
                }
                else
                {
                  v41->DataOffset += 24;
                  v41->DataLength -= 24;
                  v41->CurrentMdlOffset = v47;
                }
                while ( 1 )
                {
                  v48 = v41->DataLength;
                  v62 = 0;
                  if ( v48 < 2 )
                    break;
                  v49 = NdisGetDataBuffer(v41, 2u, &v62, 1u, 0);
                  v50 = 8 * (unsigned __int8)v49[1];
                  if ( !v50 || (v48 = v41->DataLength, v51 = v50, v50 > v48) )
                  {
                    v48 = v41->DataLength;
                    break;
                  }
                  if ( *v49 == 2 && (*(_DWORD *)(*(_QWORD *)(v39 + 40) + 36LL) & 0x210) == 0x10 )
                  {
                    if ( v50 != v59 + 2LL )
                      break;
                    v52 = v41->CurrentMdlOffset + 2;
                    if ( v52 >= *(_DWORD *)(v41->Link.Region + 40) )
                    {
                      NdisAdvanceNetBufferDataStart(v41, 2u, 0, 0LL);
                    }
                    else
                    {
                      v41->DataOffset += 2;
                      v41->DataLength = v48 - 2;
                      v41->CurrentMdlOffset = v52;
                    }
                    v50 -= 2;
                    v46 += 2;
                    v51 = v50;
                    v61 = NdisGetDataBuffer(v41, v50, v71, 1u, 0);
                  }
                  if ( v51 )
                  {
                    v53 = v51 + v41->CurrentMdlOffset;
                    if ( v53 >= *(_DWORD *)(v41->Link.Region + 40) )
                    {
                      NdisAdvanceNetBufferDataStart(v41, v51, 0, 0LL);
                    }
                    else
                    {
                      v41->DataOffset += v51;
                      v41->DataLength -= v51;
                      v41->CurrentMdlOffset = v53;
                    }
                  }
                  v46 += v50;
                }
                v54 = v41->CurrentMdlOffset;
                if ( v54 < v46 )
                {
                  NdisRetreatNetBufferDataStart(v41, v46, 0, NetioAllocateMdl);
                  v55 = v41->DataLength;
                }
                else
                {
                  v41->DataOffset -= v46;
                  v41->CurrentMdlOffset = v54 - v46;
                  v55 = v48 + v46;
                  v41->DataLength = v55;
                }
                if ( v55 != v46 || (v56 = *((unsigned int *)v21 + 1), *v63 == 0xFF) && (v56 & 0x40) != 0 )
                {
                  *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
                }
                else
                {
                  IppHandleNeighborAdvertisement(v65, v61, v64 + 8, v56);
                  *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = 0;
                }
              }
              goto LABEL_106;
            case 0x89u:
              Ipv6pHandleRedirect(v21, v3, 0LL);
              goto LABEL_106;
            default:
              v36 = 5;
              *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
LABEL_105:
              LogEtwIcmpDrop(
                (unsigned int)Ipv6Global,
                1,
                (unsigned __int8)v22,
                v21[1],
                v36,
                *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                v34,
                *(_QWORD *)(v3 + 24),
                **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
              goto LABEL_106;
          }
          v36 = (int)v61;
        }
        if ( v36 == 43 )
          goto LABEL_106;
        goto LABEL_105;
      }
      v26 = (unsigned int)(result - 1);
      if ( (unsigned int)v26 <= 1 )
      {
        LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v26 + qword_1C01F7F60 + 176);
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340;
        LogEtwIcmpDrop(
          (unsigned int)Ipv6Global,
          1,
          (unsigned __int8)v22,
          v21[1],
          3,
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
          v60,
          *(_QWORD *)(v3 + 24),
          **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
        result = 2LL;
        if ( v25 == 2 && (v22 & 0x80u) != 0LL )
        {
          result = *(_QWORD *)(v3 + 8);
          *(_DWORD *)(result + 140) = -1073741790;
        }
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv6Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v1,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
LABEL_5:
      ++dword_1C01F7F6C;
    }
LABEL_6:
    v3 = *(_QWORD *)v3;
    v1 = v60;
  }
  while ( v3 );
  return result;
}
