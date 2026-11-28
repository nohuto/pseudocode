/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1C008F0F0
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C00359C8 (IppInspectLocalDatagramsIn.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     Icmpv4pHandleError @ 0x1C008F3D4 (Icmpv4pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0090600 (Icmpv4pHandleEchoReplyAndError.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 *     LogEtwIcmpDrop @ 0x1C016EE24 (LogEtwIcmpDrop.c)
 *     McTemplateK0qqqqqqbqb @ 0x1C016EF94 (McTemplateK0qqqqqqbqb.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C3AC (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C68C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C017CFAC (Ipv4pHandleRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0181C80 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01820F8 (Ipv4pHandleTimestampRequest.c)
 */

__int64 __fastcall Icmpv4ReceiveDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int *v5; // rax
  __int64 v6; // rdi
  struct _NET_BUFFER *v7; // r14
  unsigned int DataLength; // ebp
  PMDL CurrentMdl; // rbx
  unsigned int v10; // esi
  ULONG CurrentMdlOffset; // r13d
  char v12; // r12
  char *MappedSystemVa; // rax
  unsigned int v14; // r15d
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned __int8 *DataBuffer; // rsi
  int v18; // edx
  __int64 v19; // rbp
  __int64 v20; // r9
  __int64 result; // rax
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // r14
  __int128 *v25; // r15
  __int64 v26; // rcx
  __int16 v27; // r14
  __int128 *v28; // r8
  int v29; // r12d
  int v30; // r13d
  int v31; // r9d
  int v32; // [rsp+48h] [rbp-180h]
  int v33; // [rsp+70h] [rbp-158h]
  char v34; // [rsp+74h] [rbp-154h]
  __int64 v35; // [rsp+78h] [rbp-150h]
  __int64 Storage; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v37[128]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v38[128]; // [rsp+110h] [rbp-B8h] BYREF

  Storage = 0LL;
  v4 = 0;
  v5 = *(int **)(a1 + 192);
  v6 = a1;
  v33 = 0;
  if ( v5 )
  {
    v4 = *v5;
    v33 = *v5;
  }
  do
  {
    v7 = *(struct _NET_BUFFER **)(*(_QWORD *)(v6 + 8) + 8LL);
    ++dword_1C01E0978;
    DataLength = v7->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv4Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL),
                 v4,
                 *(_QWORD *)(v6 + 24),
                 **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL));
LABEL_39:
      ++dword_1C01E097C;
      goto LABEL_28;
    }
    CurrentMdl = v7->CurrentMdl;
    v10 = 0;
    CurrentMdlOffset = v7->CurrentMdlOffset;
    v12 = 0;
    do
    {
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !MappedSystemVa )
        goto LABEL_38;
      v14 = DataLength;
      if ( CurrentMdl->ByteCount - CurrentMdlOffset <= DataLength )
        v14 = CurrentMdl->ByteCount - CurrentMdlOffset;
      v15 = (unsigned __int16)tcpxsum(0LL, &MappedSystemVa[CurrentMdlOffset], v14, a4);
      if ( (v12 & 1) != 0 )
        v10 += ((unsigned __int8)v15 << 8) + (v15 >> 8);
      else
        v10 += v15;
      CurrentMdl = CurrentMdl->Next;
      v12 += v14;
      DataLength -= v14;
      CurrentMdlOffset = 0;
    }
    while ( DataLength );
    v16 = ((unsigned int)((unsigned __int16)v10 + HIWORD(v10)) >> 16) + (unsigned __int16)v10 + HIWORD(v10);
    if ( v16 != 0xFFFF )
      LOWORD(v16) = ~(_WORD)v16;
    if ( (_WORD)v16 != 0xFFFF )
    {
LABEL_38:
      v4 = v33;
      *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv4Global,
                 1,
                 256,
                 256,
                 2,
                 *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL),
                 v33,
                 *(_QWORD *)(v6 + 24),
                 **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL));
      goto LABEL_39;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v7, 8u, &Storage, 4u, 0);
    v18 = 0;
    v19 = *DataBuffer;
    ++*(&Ipv4Global + v19 + 4556);
    v20 = *(_QWORD *)(v6 + 216);
    if ( (*(_BYTE *)(v6 + 176) & 0x10) == 0 )
      v18 = *(_DWORD *)(v20 + 24);
    result = IppInspectLocalDatagramsIn(
               0,
               *(_QWORD *)(v6 + 208),
               *(_QWORD *)(v6 + 24),
               *(_QWORD *)(v20 + 8),
               v18,
               *(_BYTE *)(v6 + 16) & 1,
               1,
               DataBuffer,
               *(_DWORD *)(v6 + 48),
               v32,
               qword_1C01E2038,
               v6,
               *(_QWORD *)(v6 + 8));
    v22 = result;
    if ( (int)result >= 1 )
    {
      v26 = (unsigned int)(result - 1);
      if ( (unsigned int)v26 <= 1
        && (LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray),
            ++*(_DWORD *)(192 * v26 + qword_1C01E0970 + 176),
            *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1071513340,
            result = LogEtwIcmpDrop(
                       (unsigned int)&Ipv4Global,
                       1,
                       (unsigned __int8)v19,
                       DataBuffer[1],
                       3,
                       *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL),
                       v33,
                       *(_QWORD *)(v6 + 24),
                       **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL)),
            v22 == 2)
        && (result = (unsigned int)(v19 - 3), (unsigned __int8)(v19 - 3) > 2u) )
      {
        v4 = v33;
        if ( (unsigned __int8)(v19 - 11) > 1u )
        {
          result = *(_QWORD *)(v6 + 8);
          *(_DWORD *)(result + 140) = -1073741790;
        }
      }
      else
      {
        v4 = v33;
      }
    }
    else
    {
      if ( (*(_BYTE *)(v6 + 176) & 0x10) == 0 || (((_BYTE)v19 - 5) & 0xFA) != 0 || (_BYTE)v19 == 6 )
      {
        v23 = *(_QWORD *)(v6 + 208);
        v24 = *(_QWORD *)v6;
        *(_QWORD *)v6 = 0LL;
        v35 = v24;
        v34 = DataBuffer[1];
        v25 = **(__int128 ***)(v23 + 16);
        if ( (dword_1C01E9F14 & 0x80000) != 0 )
        {
          v27 = word_1C01DC26C;
          v29 = SOCKADDR_SIZE(word_1C01DC26C);
          v30 = v29;
          if ( v28 )
            INETADDR_SETSOCKADDR(v27, (__int64)v38, v28, scopeid_unspecified.Value, 0);
          else
            v29 = 0;
          if ( v25 )
            INETADDR_SETSOCKADDR(v27, (__int64)v37, v25, scopeid_unspecified.Value, 0);
          else
            v30 = 0;
          v4 = v33;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v31 = 58;
            if ( v27 == 2 )
              v31 = 1;
            McTemplateK0qqqqqqbqb(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)v38,
              (_DWORD)v28,
              v31,
              1,
              v19,
              v34,
              v33,
              v29,
              (__int64)v38,
              v30,
              (__int64)v37);
          }
          v24 = v35;
        }
        else
        {
          v4 = v33;
        }
        if ( (unsigned __int8)v19 > 9u )
        {
          if ( (unsigned __int8)v19 == 10 )
          {
            result = Icmpv4HandleRouterSolicitation(DataBuffer, v6);
            goto LABEL_27;
          }
          if ( (unsigned __int8)v19 > 0xAu )
          {
            if ( (unsigned __int8)v19 <= 0xCu )
            {
LABEL_26:
              result = Icmpv4pHandleError(DataBuffer, v6);
LABEL_27:
              *(_QWORD *)v6 = v24;
              goto LABEL_28;
            }
            if ( (unsigned __int8)v19 == 13 )
            {
              result = Ipv4pHandleTimestampRequest(DataBuffer, v6);
              goto LABEL_27;
            }
            if ( (unsigned __int8)v19 == 17 )
            {
              result = Ipv4pHandleAddressMaskRequest(DataBuffer, v6);
              goto LABEL_27;
            }
          }
        }
        else
        {
          if ( (unsigned __int8)v19 == 9 )
          {
            result = Icmpv4HandleRouterAdvertisement(DataBuffer, v6);
            goto LABEL_27;
          }
          if ( !(_BYTE)v19 )
          {
            result = Icmpv4pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v6, 0LL);
            goto LABEL_27;
          }
          switch ( (unsigned __int8)v19 )
          {
            case 3u:
              goto LABEL_26;
            case 5u:
              result = Ipv4pHandleRedirect(DataBuffer, v6);
              goto LABEL_27;
            case 8u:
              result = Ipv4pHandleEchoRequest(DataBuffer, v6);
              goto LABEL_27;
          }
        }
        *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741250;
        result = LogEtwIcmpDrop(
                   (unsigned int)&Ipv4Global,
                   1,
                   (unsigned __int8)v19,
                   DataBuffer[1],
                   5,
                   *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL),
                   v4,
                   *(_QWORD *)(v6 + 24),
                   **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL));
        goto LABEL_27;
      }
      v4 = v33;
      *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv4Global,
                 1,
                 (unsigned __int8)v19,
                 DataBuffer[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL),
                 v33,
                 *(_QWORD *)(v6 + 24),
                 **(_QWORD **)(*(_QWORD *)(v6 + 208) + 16LL));
    }
LABEL_28:
    v6 = *(_QWORD *)v6;
  }
  while ( v6 );
  return result;
}
