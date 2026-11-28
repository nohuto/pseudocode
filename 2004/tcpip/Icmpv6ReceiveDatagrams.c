/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C00587C0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 *     IppInspectLocalDatagramsIn @ 0x1C0058C40 (IppInspectLocalDatagramsIn.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0059034 (IppHandleNeighborAdvertisement.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     Icmpv6pHandleError @ 0x1C0099380 (Icmpv6pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009D02C (Ipv6pHandleNeighborSolicitation.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     LogEtwIcmpDrop @ 0x1C017C288 (LogEtwIcmpDrop.c)
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer @ 0x1C017C41C (McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer.c)
 *     Ipv6pHandleRedirect @ 0x1C01935BC (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0193860 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C019AD7C (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C019B08C (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019B8E4 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019BC8C (Icmpv6pHandleEchoRequest.c)
 */

__int64 __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  int *v1; // rax
  __int64 v2; // rbx
  int v3; // r15d
  struct _NET_BUFFER *v4; // rsi
  unsigned int DataLength; // edi
  __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned __int8 *DataBuffer; // rsi
  int v9; // edx
  __int64 v10; // rdi
  __int64 v11; // r9
  __int64 result; // rax
  __int64 v13; // rdx
  int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // r15
  int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // r14
  struct _NET_BUFFER *v21; // rdi
  _BYTE *v22; // r12
  unsigned int v23; // r15d
  __int64 v24; // rax
  __int64 v25; // r8
  char *v26; // r13
  unsigned int v27; // edx
  int NdLinkLayerOptionAddress; // eax
  unsigned int CurrentMdlOffset; // ecx
  int v30; // r14d
  __int64 v31; // r9
  int v32; // edx
  __int64 v33; // rcx
  unsigned __int16 v34; // r12
  UCHAR v35; // al
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v36; // r11d
  int v37; // r13d
  int v38; // r9d
  int v39; // [rsp+50h] [rbp-B8h]
  int v40; // [rsp+78h] [rbp-90h]
  char v41; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v42; // [rsp+80h] [rbp-88h] BYREF
  int v43; // [rsp+84h] [rbp-84h]
  __int64 v44; // [rsp+88h] [rbp-80h] BYREF
  __int64 v45; // [rsp+90h] [rbp-78h]
  __int64 v46; // [rsp+98h] [rbp-70h]
  __int64 Storage; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-50h]
  _BYTE v50[128]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v51[128]; // [rsp+148h] [rbp+40h] BYREF
  char v52[32]; // [rsp+1C8h] [rbp+C0h] BYREF

  v1 = *(int **)(a1 + 192);
  Storage = 0LL;
  v2 = a1;
  v43 = 0;
  v3 = 0;
  if ( v1 )
  {
    v3 = *v1;
    v43 = *v1;
  }
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
    ++dword_1C01F8730;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv6Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v3,
                 *(_QWORD *)(v2 + 24),
                 **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
LABEL_48:
      ++dword_1C01F8734;
      goto LABEL_34;
    }
    v6 = *(_QWORD *)(v2 + 24);
    if ( v6 )
      v7 = NetioPhComputePseudoHeaderChecksum(v6, **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL), 16LL);
    else
      v7 = 0;
    if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v4, DataLength, v7) != 0xFFFF )
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv6Global,
                 1,
                 256,
                 256,
                 2,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v3,
                 *(_QWORD *)(v2 + 24),
                 **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
      goto LABEL_48;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v9 = 0;
    v10 = *DataBuffer;
    ++*(_DWORD *)&Ipv6Global[4 * v10 + 18232];
    v11 = *(_QWORD *)(v2 + 216);
    if ( (*(_BYTE *)(v2 + 176) & 0x10) == 0 )
      v9 = *(_DWORD *)(v11 + 24);
    result = IppInspectLocalDatagramsIn(
               41,
               *(_QWORD *)(v2 + 208),
               *(_QWORD *)(v2 + 24),
               *(_QWORD *)(v11 + 8),
               v9,
               *(_BYTE *)(v2 + 16) & 1,
               58,
               (__int64)DataBuffer,
               *(_DWORD *)(v2 + 48),
               v39,
               qword_1C01FED48,
               v2,
               *(_QWORD *)(v2 + 8));
    v14 = result;
    if ( (int)result >= 1 )
    {
      v33 = (unsigned int)(result - 1);
      if ( (unsigned int)v33 <= 1 )
      {
        LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v33 + qword_1C01F8728 + 176);
        *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1071513340;
        LogEtwIcmpDrop(
          (unsigned int)Ipv6Global,
          1,
          v10,
          DataBuffer[1],
          3,
          *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
          v3,
          *(_QWORD *)(v2 + 24),
          **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
        result = 2LL;
        if ( v14 == 2 && (v10 & 0x80u) != 0LL )
        {
          result = *(_QWORD *)(v2 + 8);
          *(_DWORD *)(result + 140) = -1073741790;
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v2 + 176) & 0x10) == 0 || (unsigned __int8)(v10 + 123) > 4u )
      {
        v15 = *(_QWORD *)v2;
        v16 = *(_QWORD *)(v2 + 24);
        *(_QWORD *)v2 = 0LL;
        v46 = v15;
        v41 = DataBuffer[1];
        v17 = **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL);
        if ( (byte_1C0206D46 & 8) != 0 )
        {
          memset(v51, 0, sizeof(v51));
          memset(v50, 0, sizeof(v50));
          v34 = word_1C01F401C;
          v35 = SOCKADDR_SIZE(word_1C01F401C);
          v36 = scopeid_unspecified.0;
          v37 = v35;
          v42 = v35;
          if ( v16 )
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v34,
              (unsigned int)v51,
              v16,
              scopeid_unspecified.0,
              0);
          else
            v37 = 0;
          if ( v17 )
          {
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v34,
              (unsigned int)v50,
              v17,
              v36,
              0);
            v13 = v42;
          }
          else
          {
            v13 = 0LL;
          }
          if ( dword_1C01FECA4 == 1 )
          {
            v38 = 58;
            if ( v34 == 2 )
              v38 = 1;
            McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v43,
              (unsigned int)v50,
              v38,
              1,
              v10,
              v41,
              v43,
              v37,
              (__int64)v51,
              v13,
              (__int64)v50);
          }
        }
        if ( (v10 & 0x80u) == 0LL )
        {
          Icmpv6pHandleError(DataBuffer, v2);
          goto LABEL_33;
        }
        v42 = 28;
        v40 = v10;
        v18 = v10;
        switch ( (_DWORD)v10 )
        {
          case 0x80:
            Icmpv6pHandleEchoRequest(DataBuffer, v2, 128LL);
            break;
          case 0x81:
            Icmpv6pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v2, 0LL);
            break;
          case 0x82:
            Ipv6pHandleMldQuery(v2, v13, 130LL);
            break;
          case 0x83:
            Ipv6pHandleMldReport(v2, v13, 131LL);
            break;
          case 0x85:
            Ipv6pHandleRouterSolicitation(DataBuffer, v2, &v42);
            break;
          case 0x86:
            Ipv6pHandleRouterAdvertisement((__int64)DataBuffer, (_QWORD *)v2, &v42);
            break;
          case 0x87:
            Ipv6pHandleNeighborSolicitation(DataBuffer, v2, 135LL);
            break;
          case 0x88:
            v19 = *(_QWORD *)(v2 + 8);
            v45 = *(_QWORD *)(v2 + 216);
            v20 = *(_QWORD *)(v45 + 8);
            v21 = *(struct _NET_BUFFER **)(v19 + 8);
            v22 = **(_BYTE ***)(*(_QWORD *)(v2 + 208) + 16LL);
            v49 = 0LL;
            v48 = 0LL;
            v23 = *(unsigned __int8 *)(*(_QWORD *)(v20 + 48) + 10LL);
            v24 = *(_QWORD *)(v2 + 272);
            v44 = 0LL;
            if ( *(_BYTE *)(v24 + 7) != 0xFF || DataBuffer[1] || v21->DataLength < 0x18 )
            {
              *(_DWORD *)(v19 + 140) = -1073741285;
            }
            else
            {
              v26 = (char *)NdisGetDataBuffer(v21, 0x18u, &v48, 1u, 0);
              v27 = v21->CurrentMdlOffset + 24;
              if ( v27 >= *(_DWORD *)(v21->Link.Region + 40) )
              {
                NdisAdvanceNetBufferDataStart(v21, 0x18u, 0, 0LL);
              }
              else
              {
                v21->DataOffset += 24;
                v21->DataLength -= 24;
                v21->CurrentMdlOffset = v27;
              }
              LOBYTE(v25) = (*(_DWORD *)(*(_QWORD *)(v20 + 48) + 36LL) & 0x210) == 16;
              NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v21, 2LL, v25, v23, &v44, v52);
              CurrentMdlOffset = v21->CurrentMdlOffset;
              v30 = NdLinkLayerOptionAddress;
              if ( CurrentMdlOffset < 0x18 )
              {
                NdisRetreatNetBufferDataStart(v21, 0x18u, 0, NetioAllocateMdl);
              }
              else
              {
                v21->DataOffset -= 24;
                v21->DataLength += 24;
                v21->CurrentMdlOffset = CurrentMdlOffset - 24;
              }
              if ( (int)(v30 + 0x80000000) >= 0 && v30 != -1073741275
                || (v31 = *((unsigned int *)DataBuffer + 1), *v22 == 0xFF) && (v31 & 0x40) != 0 )
              {
                v18 = v40;
                *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
              }
              else
              {
                IppHandleNeighborAdvertisement(v45, v44, v26 + 8, v31);
                v18 = v40;
                *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = 0;
              }
            }
LABEL_32:
            v32 = v42;
            if ( v42 == 28 )
            {
LABEL_33:
              result = v46;
              *(_QWORD *)v2 = v46;
              goto LABEL_34;
            }
LABEL_67:
            LogEtwIcmpDrop(
              (unsigned int)Ipv6Global,
              1,
              v18,
              DataBuffer[1],
              v32,
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
              v43,
              *(_QWORD *)(v2 + 24),
              **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
            goto LABEL_33;
          case 0x89:
            Ipv6pHandleRedirect(DataBuffer, v2, 137LL);
            break;
          default:
            v32 = 5;
            *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741250;
            v42 = 5;
            goto LABEL_67;
        }
        v18 = v10;
        goto LABEL_32;
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv6Global,
                 1,
                 v10,
                 DataBuffer[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v3,
                 *(_QWORD *)(v2 + 24),
                 **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
    }
LABEL_34:
    v2 = *(_QWORD *)v2;
    v3 = v43;
  }
  while ( v2 );
  return result;
}
