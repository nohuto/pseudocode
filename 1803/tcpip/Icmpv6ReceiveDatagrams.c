/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C0035420
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0032E54 (Ipv6pHandleNeighborSolicitation.c)
 *     IppInspectLocalDatagramsIn @ 0x1C00359C8 (IppInspectLocalDatagramsIn.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 *     LogEtwIcmpDrop @ 0x1C016EE24 (LogEtwIcmpDrop.c)
 *     McTemplateK0qqqqqqbqb @ 0x1C016EF94 (McTemplateK0qqqqqqbqb.c)
 *     Ipv6pHandleRedirect @ 0x1C018382C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0183B30 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C018B0A4 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C018B3D8 (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C018BC60 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018BFA0 (Icmpv6pHandleEchoRequest.c)
 *     Icmpv6pHandleError @ 0x1C018C2AC (Icmpv6pHandleError.c)
 */

__int64 __fastcall Icmpv6ReceiveDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  int *v5; // rax
  __int64 v6; // rsi
  struct _NET_BUFFER *v7; // r13
  unsigned int DataLength; // r14d
  __int64 v9; // rdx
  __int64 v10; // r15
  unsigned __int32 v11; // edi
  int v12; // ebx
  __int64 v13; // r9
  unsigned int v14; // edi
  PMDL CurrentMdl; // rbx
  char v16; // r12
  __int64 CurrentMdlOffset; // rdx
  bool v18; // zf
  unsigned int v19; // ecx
  unsigned __int8 *DataBuffer; // rdi
  __int64 v21; // r14
  __int64 v22; // r9
  int v23; // edx
  __int64 result; // rax
  int v25; // ebx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r13
  int v29; // r15d
  int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r13
  _QWORD *v34; // rcx
  struct _NET_BUFFER *v35; // rbx
  _BYTE *v36; // r15
  __int64 v37; // rax
  char *v38; // rax
  PMDL v39; // rcx
  unsigned __int16 v40; // r12
  unsigned int v41; // edx
  unsigned int v42; // edx
  unsigned int v43; // eax
  unsigned int v44; // eax
  char *MappedSystemVa; // rax
  unsigned int v46; // r15d
  unsigned int v47; // ecx
  _BYTE *v48; // rax
  unsigned __int16 v49; // r15
  ULONG v50; // r14d
  unsigned int v51; // ecx
  ULONG v52; // edx
  __int64 v53; // rcx
  unsigned __int16 v54; // r15
  __int64 v55; // r8
  int v56; // r12d
  int v57; // r9d
  int v58; // [rsp+50h] [rbp-B8h]
  char v59; // [rsp+78h] [rbp-90h]
  unsigned __int8 v60; // [rsp+78h] [rbp-90h]
  int v61; // [rsp+7Ch] [rbp-8Ch]
  PVOID v62; // [rsp+80h] [rbp-88h] BYREF
  __int16 v63; // [rsp+88h] [rbp-80h] BYREF
  _BYTE *v64; // [rsp+90h] [rbp-78h]
  char *v65; // [rsp+98h] [rbp-70h]
  __int64 v66; // [rsp+A0h] [rbp-68h]
  __int64 v67; // [rsp+A8h] [rbp-60h]
  __int64 Storage; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v69[4]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v70[128]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v71[128]; // [rsp+158h] [rbp+50h] BYREF
  char v72[32]; // [rsp+1D8h] [rbp+D0h] BYREF

  Storage = 0LL;
  v4 = 0;
  v5 = *(int **)(a1 + 192);
  v6 = a1;
  v61 = 0;
  if ( v5 )
  {
    v4 = *v5;
    v61 = *v5;
  }
  do
  {
    v7 = *(struct _NET_BUFFER **)(*(_QWORD *)(v6 + 8) + 8LL);
    ++dword_1C01DB728;
    DataLength = v7->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv6Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL),
                 v4,
                 *(_QWORD *)(v6 + 24),
                 **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL));
LABEL_69:
      ++dword_1C01DB72C;
      goto LABEL_39;
    }
    v9 = *(_QWORD *)(v6 + 24);
    v10 = **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL);
    if ( v9 )
    {
      v11 = _byteswap_ulong(DataLength);
      v12 = (unsigned __int16)tcpxsum(0LL, v9, 16LL, a4);
      v14 = (unsigned __int16)v11 + (unsigned __int16)tcpxsum(0LL, v10, 16LL, v13) + v12 + HIWORD(v11) + 14848;
    }
    else
    {
      v14 = 0;
    }
    CurrentMdl = v7->CurrentMdl;
    v16 = 0;
    CurrentMdlOffset = v7->CurrentMdlOffset;
    v18 = DataLength == 0;
    while ( 1 )
    {
      LODWORD(v62) = CurrentMdlOffset;
      if ( v18 )
        break;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        CurrentMdlOffset = (unsigned int)v62;
      }
      if ( !MappedSystemVa )
        goto LABEL_68;
      v46 = DataLength;
      if ( CurrentMdl->ByteCount - (int)CurrentMdlOffset <= DataLength )
        v46 = CurrentMdl->ByteCount - CurrentMdlOffset;
      v47 = (unsigned __int16)tcpxsum(0LL, &MappedSystemVa[CurrentMdlOffset], v46, a4);
      if ( (v16 & 1) != 0 )
        v14 += ((unsigned __int8)v47 << 8) + (v47 >> 8);
      else
        v14 += v47;
      CurrentMdl = CurrentMdl->Next;
      v16 += v46;
      DataLength -= v46;
      v18 = DataLength == 0;
      CurrentMdlOffset = 0LL;
    }
    v19 = ((unsigned int)((unsigned __int16)v14 + HIWORD(v14)) >> 16) + (unsigned __int16)v14 + HIWORD(v14);
    if ( v19 != 0xFFFF )
      LOWORD(v19) = ~(_WORD)v19;
    if ( (_WORD)v19 != 0xFFFF )
    {
LABEL_68:
      *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv6Global,
                 1,
                 256,
                 256,
                 2,
                 *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL),
                 v61,
                 *(_QWORD *)(v6 + 24),
                 **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL));
      goto LABEL_69;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v7, 8u, &Storage, 4u, 0);
    v21 = *DataBuffer;
    ++*(&Ipv6Global + v21 + 4556);
    v22 = *(_QWORD *)(v6 + 216);
    if ( (*(_BYTE *)(v6 + 176) & 0x10) != 0 )
      v23 = 0;
    else
      v23 = *(_DWORD *)(v22 + 24);
    result = IppInspectLocalDatagramsIn(
               41,
               *(_QWORD *)(v6 + 208),
               *(_QWORD *)(v6 + 24),
               *(_QWORD *)(v22 + 8),
               v23,
               *(_BYTE *)(v6 + 16) & 1,
               58,
               (__int64)DataBuffer,
               *(_DWORD *)(v6 + 48),
               v58,
               qword_1C01E1E48,
               v6,
               *(_QWORD *)(v6 + 8));
    v25 = result;
    if ( (int)result >= 1 )
    {
      v53 = (unsigned int)(result - 1);
      if ( (unsigned int)v53 <= 1 )
      {
        LODWORD(v53) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v53 + qword_1C01DB720 + 176);
        *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1071513340;
        LogEtwIcmpDrop(
          (unsigned int)&Ipv6Global,
          1,
          (unsigned __int8)v21,
          DataBuffer[1],
          3,
          *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL),
          v61,
          *(_QWORD *)(v6 + 24),
          **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL));
        result = 2LL;
        if ( v25 == 2 && (v21 & 0x80u) != 0LL )
        {
          result = *(_QWORD *)(v6 + 8);
          *(_DWORD *)(result + 140) = -1073741790;
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v6 + 176) & 0x10) == 0 || (unsigned __int8)(v21 + 123) > 4u )
      {
        v26 = *(_QWORD *)v6;
        v27 = 0LL;
        *(_QWORD *)v6 = 0LL;
        v67 = v26;
        v59 = DataBuffer[1];
        v28 = **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL);
        if ( (dword_1C01E9F14 & 0x80000) == 0 )
          goto LABEL_16;
        v54 = word_1C01D701C;
        v56 = SOCKADDR_SIZE(word_1C01D701C);
        LODWORD(v62) = v56;
        if ( v55 )
        {
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            v54,
            (unsigned int)v71,
            v55,
            scopeid_unspecified.0,
            v27);
          v27 = 0LL;
        }
        else
        {
          v56 = v27;
        }
        if ( v28 )
        {
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            v54,
            (unsigned int)v70,
            v28,
            scopeid_unspecified.0,
            v27);
          v27 = (unsigned int)v62;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v18 = v54 == 2;
          v29 = v61;
          v57 = 58;
          if ( v18 )
            v57 = 1;
          McTemplateK0qqqqqqbqb(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)v71,
            (unsigned int)v70,
            v57,
            1,
            v21,
            v59,
            v61,
            v56,
            (__int64)v71,
            v27,
            (__int64)v70);
        }
        else
        {
LABEL_16:
          v29 = v61;
        }
        if ( (v21 & 0x80u) == 0LL )
        {
          Icmpv6pHandleError(DataBuffer, v6, 0LL);
          goto LABEL_38;
        }
        v30 = 28;
        LODWORD(v62) = 28;
        if ( (unsigned __int8)v21 == 128 )
        {
          Icmpv6pHandleEchoRequest(DataBuffer, v6, 0LL);
        }
        else
        {
          switch ( (unsigned __int8)v21 )
          {
            case 0x81u:
              Icmpv6pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v6, 0LL);
              goto LABEL_38;
            case 0x82u:
              Ipv6pHandleMldQuery(v6, v27, 0LL);
              goto LABEL_38;
            case 0x83u:
              Ipv6pHandleMldReport(v6, v27, 0LL);
              goto LABEL_38;
            case 0x85u:
              Ipv6pHandleRouterSolicitation(DataBuffer, v6, &v62);
              break;
            case 0x86u:
              Ipv6pHandleRouterAdvertisement(DataBuffer, v6, &v62);
              break;
            default:
              switch ( (unsigned __int8)v21 )
              {
                case 0x87u:
                  Ipv6pHandleNeighborSolicitation((__int64)DataBuffer, (_QWORD *)v6);
                  break;
                case 0x88u:
                  v31 = *(_QWORD *)(v6 + 208);
                  v32 = *(_QWORD *)(v6 + 8);
                  v66 = *(_QWORD *)(v6 + 216);
                  v33 = *(_QWORD *)(v66 + 8);
                  v34 = *(_QWORD **)(v31 + 16);
                  v35 = *(struct _NET_BUFFER **)(v32 + 8);
                  v62 = 0LL;
                  v36 = (_BYTE *)*v34;
                  memset(v69, 0, 24);
                  v37 = *(_QWORD *)(v33 + 40);
                  v64 = v36;
                  v60 = *(_BYTE *)(v37 + 10);
                  if ( *(_BYTE *)(*(_QWORD *)(v6 + 272) + 7LL) != 0xFF || DataBuffer[1] || v35->DataLength < 0x18 )
                  {
                    *(_DWORD *)(v32 + 140) = -1073741285;
                  }
                  else
                  {
                    v38 = (char *)NdisGetDataBuffer(v35, 0x18u, v69, 1u, 0);
                    v39 = v35->CurrentMdl;
                    v40 = 24;
                    v41 = v35->CurrentMdlOffset + 24;
                    v65 = v38;
                    if ( v41 >= v39->ByteCount )
                    {
                      NdisAdvanceNetBufferDataStart(v35, 0x18u, 0, 0LL);
                    }
                    else
                    {
                      v35->DataOffset += 24;
                      v35->DataLength -= 24;
                      v35->CurrentMdlOffset = v41;
                    }
                    while ( 1 )
                    {
                      v42 = v35->DataLength;
                      v63 = 0;
                      if ( v42 < 2 )
                        break;
                      v48 = NdisGetDataBuffer(v35, 2u, &v63, 1u, 0);
                      v49 = 8 * (unsigned __int8)v48[1];
                      if ( !v49 || (v42 = v35->DataLength, v50 = v49, v49 > v42) )
                      {
                        v42 = v35->DataLength;
                        break;
                      }
                      if ( *v48 == 2 && (*(_DWORD *)(*(_QWORD *)(v33 + 40) + 36LL) & 0x210) == 0x10 )
                      {
                        if ( v49 != v60 + 2LL )
                          break;
                        v51 = v35->CurrentMdlOffset + 2;
                        if ( v51 >= *(_DWORD *)(v35->Link.Region + 40) )
                        {
                          NdisAdvanceNetBufferDataStart(v35, 2u, 0, 0LL);
                        }
                        else
                        {
                          v35->DataOffset += 2;
                          v35->DataLength = v42 - 2;
                          v35->CurrentMdlOffset = v51;
                        }
                        v49 -= 2;
                        v40 += 2;
                        v50 = v49;
                        v62 = NdisGetDataBuffer(v35, v49, v72, 1u, 0);
                      }
                      if ( v50 )
                      {
                        v52 = v50 + v35->CurrentMdlOffset;
                        if ( v52 < *(_DWORD *)(v35->Link.Region + 40) )
                        {
                          v35->DataOffset += v50;
                          v35->DataLength -= v50;
                          v35->CurrentMdlOffset = v52;
                        }
                        else
                        {
                          NdisAdvanceNetBufferDataStart(v35, v50, 0, 0LL);
                        }
                      }
                      v40 += v49;
                    }
                    v43 = v35->CurrentMdlOffset;
                    if ( v43 >= v40 )
                    {
                      v35->DataOffset -= v40;
                      v35->CurrentMdlOffset = v43 - v40;
                      v44 = v42 + v40;
                      v35->DataLength = v44;
                    }
                    else
                    {
                      NdisRetreatNetBufferDataStart(v35, v40, 0, NetioAllocateMdl);
                      v44 = v35->DataLength;
                    }
                    if ( v44 != v40 || (a4 = *((unsigned int *)DataBuffer + 1), *v64 == 0xFF) && (a4 & 0x40) != 0 )
                    {
                      *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
                    }
                    else
                    {
                      IppHandleNeighborAdvertisement(v66, v62, v65 + 8, a4);
                      *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = 0;
                    }
                  }
                  break;
                case 0x89u:
                  Ipv6pHandleRedirect(DataBuffer, v6, 0LL);
                  break;
                default:
                  v30 = 5;
                  *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741250;
LABEL_94:
                  LogEtwIcmpDrop(
                    (unsigned int)&Ipv6Global,
                    1,
                    (unsigned __int8)v21,
                    DataBuffer[1],
                    v30,
                    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL),
                    v29,
                    *(_QWORD *)(v6 + 24),
                    **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL));
                  break;
              }
LABEL_38:
              result = v67;
              *(_QWORD *)v6 = v67;
              goto LABEL_39;
          }
          v30 = (int)v62;
        }
        if ( v30 != 28 )
          goto LABEL_94;
        goto LABEL_38;
      }
      *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv6Global,
                 1,
                 (unsigned __int8)v21,
                 DataBuffer[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL),
                 v61,
                 *(_QWORD *)(v6 + 24),
                 **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL));
    }
LABEL_39:
    v6 = *(_QWORD *)v6;
    v4 = v61;
  }
  while ( v6 );
  return result;
}
