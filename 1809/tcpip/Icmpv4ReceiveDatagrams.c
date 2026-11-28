/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1C00C93E0
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C006AADC (IppInspectLocalDatagramsIn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     Icmpv4pHandleError @ 0x1C00C96D0 (Icmpv4pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00C9A88 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00C9DAC (Icmpv4pHandleEchoReplyAndError.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 *     McTemplateK0qqqqqqbr5qbr7 @ 0x1C0196498 (McTemplateK0qqqqqqbr5qbr7.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A1604 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A1A70 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1F70 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A226C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01A2BC8 (Ipv4pHandleRedirect.c)
 */

__int64 __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  int v1; // ebx
  int *v2; // rax
  __int64 v3; // rdi
  struct _NET_BUFFER *v4; // r14
  unsigned int DataLength; // ebp
  PMDL CurrentMdl; // rsi
  unsigned int v7; // ebx
  ULONG CurrentMdlOffset; // r13d
  char v9; // r12
  char *MappedSystemVa; // rax
  unsigned int v11; // r15d
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned __int8 *DataBuffer; // rsi
  int v15; // edx
  __int64 v16; // rbp
  __int64 v17; // r9
  __int64 result; // rax
  int v19; // ebx
  __int64 v20; // r15
  __int64 v21; // rax
  char v22; // r13
  __int128 *v23; // r14
  __int64 v24; // rcx
  int v25; // edx
  __int128 *v26; // r8
  __int16 v27; // r10
  int v28; // r15d
  int v29; // r12d
  int v30; // r9d
  int v31; // [rsp+48h] [rbp-180h]
  int v32; // [rsp+70h] [rbp-158h]
  __int64 v33; // [rsp+78h] [rbp-150h]
  __int64 Storage; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v35[128]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v36[128]; // [rsp+110h] [rbp-B8h] BYREF

  Storage = 0LL;
  v1 = 0;
  v2 = *(int **)(a1 + 192);
  v3 = a1;
  v32 = 0;
  if ( v2 )
  {
    v1 = *v2;
    v32 = *v2;
  }
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1C01FDA38;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv4Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v1,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
LABEL_39:
      ++dword_1C01FDA3C;
      goto LABEL_29;
    }
    CurrentMdl = v4->CurrentMdl;
    v7 = 0;
    CurrentMdlOffset = v4->CurrentMdlOffset;
    v9 = 0;
    do
    {
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !MappedSystemVa )
        goto LABEL_38;
      v11 = DataLength;
      if ( CurrentMdl->ByteCount - CurrentMdlOffset <= DataLength )
        v11 = CurrentMdl->ByteCount - CurrentMdlOffset;
      v12 = (unsigned __int16)tcpxsum(0LL, &MappedSystemVa[CurrentMdlOffset], v11);
      if ( (v9 & 1) != 0 )
        v12 = ((unsigned __int8)v12 << 8) + (v12 >> 8);
      CurrentMdl = CurrentMdl->Next;
      v9 += v11;
      v7 += v12;
      DataLength -= v11;
      CurrentMdlOffset = 0;
    }
    while ( DataLength );
    v13 = ((unsigned int)((unsigned __int16)v7 + HIWORD(v7)) >> 16) + (unsigned __int16)v7 + HIWORD(v7);
    if ( v13 != 0xFFFF )
      LOWORD(v13) = ~(_WORD)v13;
    if ( (_WORD)v13 != 0xFFFF )
    {
LABEL_38:
      v1 = v32;
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv4Global,
                 1,
                 256,
                 256,
                 2,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v32,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
      goto LABEL_39;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v15 = 0;
    v16 = *DataBuffer;
    ++*(_DWORD *)&Ipv4Global[4 * v16 + 20336];
    v17 = *(_QWORD *)(v3 + 216);
    if ( (*(_BYTE *)(v3 + 176) & 0x10) == 0 )
      v15 = *(_DWORD *)(v17 + 24);
    result = IppInspectLocalDatagramsIn(
               0,
               *(_QWORD *)(v3 + 208),
               *(void **)(v3 + 24),
               *(unsigned int ***)(v17 + 8),
               v15,
               *(_BYTE *)(v3 + 16) & 1,
               1,
               DataBuffer,
               *(_DWORD *)(v3 + 48),
               v31,
               (volatile signed __int32 *)qword_1C02010A0,
               v3,
               *(_QWORD *)(v3 + 8));
    v19 = result;
    if ( (int)result >= 1 )
    {
      v24 = (unsigned int)(result - 1);
      if ( (unsigned int)v24 <= 1
        && (LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray),
            ++*(_DWORD *)(192 * v24 + qword_1C01FDA30 + 176),
            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340,
            result = LogEtwIcmpDrop(
                       (unsigned int)Ipv4Global,
                       1,
                       (unsigned __int8)v16,
                       DataBuffer[1],
                       3,
                       *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                       v32,
                       *(_QWORD *)(v3 + 24),
                       **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL)),
            v19 == 2)
        && (result = (unsigned int)(v16 - 3), (unsigned __int8)(v16 - 3) > 2u) )
      {
        v1 = v32;
        if ( (unsigned __int8)(v16 - 11) > 1u )
        {
          result = *(_QWORD *)(v3 + 8);
          *(_DWORD *)(result + 140) = -1073741790;
        }
      }
      else
      {
        v1 = v32;
      }
    }
    else
    {
      if ( (*(_BYTE *)(v3 + 176) & 0x10) == 0 || (((_BYTE)v16 - 5) & 0xFA) != 0 || (_BYTE)v16 == 6 )
      {
        v20 = *(_QWORD *)v3;
        v21 = *(_QWORD *)(v3 + 208);
        *(_QWORD *)v3 = 0LL;
        v22 = DataBuffer[1];
        v33 = v20;
        v23 = **(__int128 ***)(v21 + 16);
        if ( (byte_1C0206F36 & 8) != 0 )
        {
          v28 = SOCKADDR_SIZE(word_1C01F8AEC);
          v29 = v28;
          if ( v26 )
          {
            INETADDR_SETSOCKADDR(v27, (__int64)v36, v26, scopeid_unspecified.Value, v25);
            v25 = 0;
          }
          else
          {
            v28 = v25;
          }
          if ( v23 )
            INETADDR_SETSOCKADDR(word_1C01F8AEC, (__int64)v35, v23, scopeid_unspecified.Value, v25);
          else
            v29 = v25;
          v1 = v32;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
          {
            v30 = 58;
            if ( word_1C01F8AEC == 2 )
              v30 = 1;
            McTemplateK0qqqqqqbr5qbr7(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)v36,
              (_DWORD)v26,
              v30,
              1,
              v16,
              v22,
              v32,
              v28,
              (__int64)v36,
              v29,
              (__int64)v35);
          }
          v20 = v33;
        }
        else
        {
          v1 = v32;
        }
        if ( (unsigned __int8)v16 > 9u )
        {
          if ( (unsigned __int8)v16 == 10 )
          {
            result = Icmpv4HandleRouterSolicitation(DataBuffer, v3);
            goto LABEL_28;
          }
          if ( (unsigned __int8)v16 > 0xAu )
          {
            if ( (unsigned __int8)v16 <= 0xCu )
            {
LABEL_27:
              result = Icmpv4pHandleError(DataBuffer, v3);
LABEL_28:
              *(_QWORD *)v3 = v20;
              goto LABEL_29;
            }
            if ( (unsigned __int8)v16 == 13 )
            {
              result = Ipv4pHandleTimestampRequest(DataBuffer, v3);
              goto LABEL_28;
            }
            if ( (_BYTE)v16 == 17 )
            {
              result = Ipv4pHandleAddressMaskRequest(DataBuffer, v3);
              goto LABEL_28;
            }
          }
        }
        else
        {
          if ( (unsigned __int8)v16 == 9 )
          {
            result = Icmpv4HandleRouterAdvertisement(DataBuffer, v3);
            goto LABEL_28;
          }
          if ( !(_BYTE)v16 )
          {
            result = Icmpv4pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v3, 0LL);
            goto LABEL_28;
          }
          switch ( (unsigned __int8)v16 )
          {
            case 3u:
              goto LABEL_27;
            case 5u:
              result = Ipv4pHandleRedirect(DataBuffer, v3);
              goto LABEL_28;
            case 8u:
              result = Ipv4pHandleEchoRequest(DataBuffer, v3);
              goto LABEL_28;
          }
        }
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
        result = LogEtwIcmpDrop(
                   (unsigned int)Ipv4Global,
                   1,
                   (unsigned __int8)v16,
                   DataBuffer[1],
                   5,
                   *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                   v1,
                   *(_QWORD *)(v3 + 24),
                   **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
        goto LABEL_28;
      }
      v1 = v32;
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv4Global,
                 1,
                 (unsigned __int8)v16,
                 DataBuffer[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v32,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
    }
LABEL_29:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
  return result;
}
