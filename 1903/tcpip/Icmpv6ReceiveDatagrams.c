/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C0015B50
 * Callers:
 *     <none>
 * Callees:
 *     Icmpv6pHandleError @ 0x1C000691C (Icmpv6pHandleError.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C00123CC (Ipv6pHandleNeighborAdvertisement.c)
 *     IppInspectLocalDatagramsIn @ 0x1C0015F70 (IppInspectLocalDatagramsIn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     LogEtwIcmpDrop @ 0x1C0041984 (LogEtwIcmpDrop.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00BF658 (Ipv6pHandleNeighborSolicitation.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00D45F0 (tcpxsum.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqqqqbr5qbr7 @ 0x1C0197C38 (McTemplateK0qqqqqqbr5qbr7.c)
 *     Ipv6pHandleRedirect @ 0x1C01A787C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7B98 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C01AD668 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C01AD978 (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01AE118 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AE4B8 (Icmpv6pHandleEchoRequest.c)
 */

char __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  int *v1; // rax
  __int64 v2; // r12
  __int64 v3; // rsi
  int v4; // r15d
  struct _NET_BUFFER *v5; // r13
  unsigned int DataLength; // r14d
  __int64 v7; // rdx
  __int64 v8; // r15
  unsigned __int32 v9; // edi
  int v10; // ebx
  unsigned int v11; // ebx
  PMDL CurrentMdl; // rdi
  __int64 CurrentMdlOffset; // rdx
  bool v14; // zf
  char *MappedSystemVa; // rax
  unsigned int v16; // r15d
  unsigned __int16 v17; // ax
  int v18; // edx
  unsigned int v19; // ecx
  unsigned __int8 *DataBuffer; // rax
  int v21; // edx
  unsigned __int8 *v22; // rdi
  __int64 v23; // r14
  __int64 v24; // r9
  __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // rax
  __int64 v28; // r13
  __int64 *v29; // rcx
  __int64 v30; // r15
  int v31; // ebx
  __int64 v32; // rcx
  unsigned __int16 v33; // r10
  unsigned int v34; // r13d
  unsigned int v35; // edx
  int v36; // r9d
  int v38; // [rsp+50h] [rbp-B8h]
  int v39; // [rsp+78h] [rbp-90h]
  unsigned int v40; // [rsp+7Ch] [rbp-8Ch] BYREF
  char v41; // [rsp+80h] [rbp-88h]
  __int64 v42; // [rsp+88h] [rbp-80h]
  __int64 Storage; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v44[128]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v45[128]; // [rsp+118h] [rbp+10h] BYREF

  v1 = *(int **)(a1 + 192);
  LOBYTE(v2) = 0;
  Storage = 0LL;
  v3 = a1;
  v39 = 0;
  v4 = 0;
  if ( v1 )
  {
    v4 = *v1;
    v39 = *v1;
  }
  do
  {
    v5 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1C01FC730;
    DataLength = v5->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LOBYTE(v25) = LogEtwIcmpDrop(
                      (unsigned int)Ipv6Global,
                      1,
                      256,
                      256,
                      1,
                      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                      v4,
                      *(_QWORD *)(v3 + 24),
                      **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
      ++dword_1C01FC734;
    }
    else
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
      CurrentMdl = v5->CurrentMdl;
      CurrentMdlOffset = v5->CurrentMdlOffset;
      v14 = DataLength == 0;
      while ( 1 )
      {
        v40 = CurrentMdlOffset;
        if ( v14 )
          break;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
          CurrentMdlOffset = v40;
        }
        if ( !MappedSystemVa )
          goto LABEL_52;
        v16 = DataLength;
        if ( CurrentMdl->ByteCount - (int)CurrentMdlOffset <= DataLength )
          v16 = CurrentMdl->ByteCount - CurrentMdlOffset;
        v17 = tcpxsum(0LL, &MappedSystemVa[CurrentMdlOffset], v16);
        v18 = v17;
        if ( (v2 & 1) != 0 )
          v18 = ((unsigned __int8)v17 << 8) + HIBYTE(v17);
        CurrentMdl = CurrentMdl->Next;
        v11 += v18;
        LOBYTE(v2) = v16 + v2;
        DataLength -= v16;
        v14 = DataLength == 0;
        CurrentMdlOffset = 0LL;
      }
      v19 = ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16) + (unsigned __int16)v11 + HIWORD(v11);
      if ( v19 != 0xFFFF )
        LOWORD(v19) = ~(_WORD)v19;
      if ( (_WORD)v19 == 0xFFFF )
      {
        LOBYTE(v2) = 0;
        DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v5, 8u, &Storage, 4u, 0);
        v21 = 0;
        v22 = DataBuffer;
        v23 = *DataBuffer;
        ++*(_DWORD *)&Ipv6Global[4 * v23 + 18232];
        v24 = *(_QWORD *)(v3 + 216);
        if ( (*(_BYTE *)(v3 + 176) & 0x10) == 0 )
          v21 = *(_DWORD *)(v24 + 24);
        LODWORD(v25) = IppInspectLocalDatagramsIn(
                         41,
                         *(_QWORD *)(v3 + 208),
                         *(_QWORD *)(v3 + 24),
                         *(_QWORD *)(v24 + 8),
                         v21,
                         *(_BYTE *)(v3 + 16) & 1,
                         58,
                         (__int64)DataBuffer,
                         *(_DWORD *)(v3 + 48),
                         v38,
                         qword_1C02050D8,
                         v3,
                         *(_QWORD *)(v3 + 8));
        v26 = v25;
        if ( (int)v25 >= 1 )
        {
          v4 = v39;
          v32 = (unsigned int)(v25 - 1);
          if ( (unsigned int)v32 <= 1 )
          {
            LODWORD(v32) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(192 * v32 + qword_1C01FC728 + 176);
            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340;
            LogEtwIcmpDrop(
              (unsigned int)Ipv6Global,
              1,
              (unsigned __int8)v23,
              v22[1],
              3,
              *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
              v39,
              *(_QWORD *)(v3 + 24),
              **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
            LOBYTE(v25) = 2;
            if ( v26 == 2 && (v23 & 0x80u) != 0LL )
            {
              v25 = *(_QWORD *)(v3 + 8);
              *(_DWORD *)(v25 + 140) = -1073741790;
            }
          }
        }
        else
        {
          if ( (*(_BYTE *)(v3 + 176) & 0x10) == 0 || (unsigned __int8)(v23 + 123) > 4u )
          {
            v27 = *(_QWORD *)(v3 + 208);
            v28 = *(_QWORD *)v3;
            *(_QWORD *)v3 = 0LL;
            v29 = *(__int64 **)(v27 + 16);
            LOBYTE(v27) = v22[1];
            v2 = *(_QWORD *)(v3 + 24);
            v42 = v28;
            v30 = *v29;
            v41 = v27;
            if ( (byte_1C020AC96 & 8) != 0 )
            {
              memset(v45, 0, sizeof(v45));
              memset(v44, 0, sizeof(v44));
              v34 = SOCKADDR_SIZE(word_1C01F801C);
              v40 = v34;
              if ( v2 )
              {
                ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                  v33,
                  (unsigned int)v45,
                  v2,
                  scopeid_unspecified.0,
                  0);
                LOBYTE(v2) = 0;
              }
              else
              {
                v34 = 0;
              }
              if ( v30 )
              {
                ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                  (unsigned __int16)word_1C01F801C,
                  (unsigned int)v44,
                  v30,
                  scopeid_unspecified.0,
                  0);
                v35 = v40;
              }
              else
              {
                v35 = 0;
              }
              v4 = v39;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
              {
                v36 = 58;
                if ( word_1C01F801C == 2 )
                  v36 = 1;
                McTemplateK0qqqqqqbr5qbr7(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)v45,
                  (unsigned int)v44,
                  v36,
                  1,
                  v23,
                  v41,
                  v39,
                  v34,
                  (__int64)v45,
                  v35,
                  (__int64)v44);
              }
              v28 = v42;
            }
            else
            {
              v4 = v39;
              LOBYTE(v2) = 0;
            }
            if ( (v23 & 0x80u) == 0LL )
            {
              LOBYTE(v25) = Icmpv6pHandleError(v22, (__int128 *)v3);
              goto LABEL_35;
            }
            v31 = 28;
            v40 = 28;
            if ( (unsigned __int8)v23 == 128 )
            {
              LOBYTE(v25) = Icmpv6pHandleEchoRequest(v22, v3);
            }
            else
            {
              switch ( (unsigned __int8)v23 )
              {
                case 0x81u:
                  LOBYTE(v25) = Icmpv6pHandleEchoReplyAndError(*v22, v22[1], *((_DWORD *)v22 + 1), v3, 0LL);
                  goto LABEL_35;
                case 0x82u:
                  LOBYTE(v25) = Ipv6pHandleMldQuery(v3);
                  goto LABEL_35;
                case 0x83u:
                  LOBYTE(v25) = Ipv6pHandleMldReport(v3);
                  goto LABEL_35;
                case 0x85u:
                  LOBYTE(v25) = Ipv6pHandleRouterSolicitation(v22, v3, &v40);
                  break;
                case 0x86u:
                  LOBYTE(v25) = Ipv6pHandleRouterAdvertisement((__int64)v22, (_QWORD *)v3, &v40);
                  break;
                case 0x87u:
                  LOBYTE(v25) = Ipv6pHandleNeighborSolicitation(v22, v3);
                  goto LABEL_35;
                case 0x88u:
                  LOBYTE(v25) = Ipv6pHandleNeighborAdvertisement((__int64)v22, (_QWORD *)v3);
LABEL_35:
                  *(_QWORD *)v3 = v28;
                  goto LABEL_36;
                case 0x89u:
                  LOBYTE(v25) = Ipv6pHandleRedirect(v22, v3);
                  goto LABEL_35;
                default:
                  v31 = 5;
                  *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
LABEL_69:
                  LOBYTE(v25) = LogEtwIcmpDrop(
                                  (unsigned int)Ipv6Global,
                                  1,
                                  (unsigned __int8)v23,
                                  v22[1],
                                  v31,
                                  *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                                  v4,
                                  *(_QWORD *)(v3 + 24),
                                  **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
                  goto LABEL_35;
              }
              v31 = v40;
            }
            if ( v31 == 28 )
              goto LABEL_35;
            goto LABEL_69;
          }
          v4 = v39;
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
          LOBYTE(v25) = LogEtwIcmpDrop(
                          (unsigned int)Ipv6Global,
                          1,
                          (unsigned __int8)v23,
                          v22[1],
                          4,
                          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                          v39,
                          *(_QWORD *)(v3 + 24),
                          **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
        }
      }
      else
      {
LABEL_52:
        v4 = v39;
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
        LOBYTE(v25) = LogEtwIcmpDrop(
                        (unsigned int)Ipv6Global,
                        1,
                        256,
                        256,
                        2,
                        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                        v39,
                        *(_QWORD *)(v3 + 24),
                        **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
        ++dword_1C01FC734;
        LOBYTE(v2) = 0;
      }
    }
LABEL_36:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
  return v25;
}
