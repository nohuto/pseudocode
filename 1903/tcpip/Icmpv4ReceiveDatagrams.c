/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1C00BC310
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C0015F70 (IppInspectLocalDatagramsIn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     LogEtwIcmpDrop @ 0x1C0041984 (LogEtwIcmpDrop.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BC5F8 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4pHandleError @ 0x1C00BCA54 (Icmpv4pHandleError.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BCE40 (Icmpv4pHandleEchoReplyAndError.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00D45F0 (tcpxsum.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqqqqbr5qbr7 @ 0x1C0197C38 (McTemplateK0qqqqqqbr5qbr7.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A3204 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A35D4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3A28 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A3D3C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01A46F0 (Ipv4pHandleRedirect.c)
 */

char __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  int *v1; // rax
  int v2; // ebx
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
  __int64 v18; // rax
  int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // r12
  __int128 *v22; // r14
  __int128 *v23; // r15
  __int64 v24; // rcx
  int v25; // r8d
  __int16 v26; // r10
  int v27; // r12d
  int v28; // r13d
  int v29; // r9d
  int v31; // [rsp+48h] [rbp-180h]
  int v32; // [rsp+70h] [rbp-158h]
  char v33; // [rsp+74h] [rbp-154h]
  __int64 v34; // [rsp+78h] [rbp-150h]
  __int64 Storage; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v36[128]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v37[128]; // [rsp+110h] [rbp-B8h] BYREF

  v1 = *(int **)(a1 + 192);
  Storage = 0LL;
  LOBYTE(v2) = 0;
  LOBYTE(v32) = 0;
  v3 = a1;
  if ( v1 )
  {
    v2 = *v1;
    v32 = *v1;
  }
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1C0201A10;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LOBYTE(v18) = LogEtwIcmpDrop(
                      (__int64)Ipv4Global,
                      1,
                      0,
                      0,
                      1,
                      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                      v2,
                      *(__int128 **)(v3 + 24),
                      **(__int128 ***)(*(_QWORD *)(v3 + 208) + 16LL));
LABEL_39:
      ++dword_1C0201A14;
      goto LABEL_30;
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
      LOBYTE(v2) = v32;
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LOBYTE(v18) = LogEtwIcmpDrop(
                      (__int64)Ipv4Global,
                      1,
                      0,
                      0,
                      2,
                      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                      v32,
                      *(__int128 **)(v3 + 24),
                      **(__int128 ***)(*(_QWORD *)(v3 + 208) + 16LL));
      goto LABEL_39;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v15 = 0;
    v16 = *DataBuffer;
    ++*(_DWORD *)&Ipv4Global[4 * v16 + 18232];
    v17 = *(_QWORD *)(v3 + 216);
    if ( (*(_BYTE *)(v3 + 176) & 0x10) == 0 )
      v15 = *(_DWORD *)(v17 + 24);
    LODWORD(v18) = IppInspectLocalDatagramsIn(
                     0,
                     *(_QWORD *)(v3 + 208),
                     *(_QWORD *)(v3 + 24),
                     *(_QWORD *)(v17 + 8),
                     v15,
                     *(_BYTE *)(v3 + 16) & 1,
                     1,
                     DataBuffer,
                     *(_DWORD *)(v3 + 48),
                     v31,
                     *((__int64 *)&xmmword_1C0205050 + 1),
                     v3,
                     *(_QWORD *)(v3 + 8));
    v19 = v18;
    if ( (int)v18 >= 1 )
    {
      v24 = (unsigned int)(v18 - 1);
      if ( (unsigned int)v24 <= 1
        && (LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray),
            ++*(_DWORD *)(192 * v24 + qword_1C0201A08 + 176),
            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340,
            LOBYTE(v18) = LogEtwIcmpDrop(
                            (__int64)Ipv4Global,
                            1,
                            v16,
                            DataBuffer[1],
                            3,
                            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                            v32,
                            *(__int128 **)(v3 + 24),
                            **(__int128 ***)(*(_QWORD *)(v3 + 208) + 16LL)),
            v19 == 2)
        && (LOBYTE(v18) = v16 - 3, (unsigned __int8)(v16 - 3) > 2u) )
      {
        LOBYTE(v2) = v32;
        if ( (unsigned __int8)(v16 - 11) > 1u )
        {
          v18 = *(_QWORD *)(v3 + 8);
          *(_DWORD *)(v18 + 140) = -1073741790;
        }
      }
      else
      {
        LOBYTE(v2) = v32;
      }
    }
    else
    {
      if ( (*(_BYTE *)(v3 + 176) & 0x10) == 0 || (((_BYTE)v16 - 5) & 0xFA) != 0 || (_BYTE)v16 == 6 )
      {
        v20 = *(_QWORD *)(v3 + 208);
        v21 = *(_QWORD *)v3;
        v22 = *(__int128 **)(v3 + 24);
        *(_QWORD *)v3 = 0LL;
        v34 = v21;
        v33 = DataBuffer[1];
        v23 = **(__int128 ***)(v20 + 16);
        if ( (byte_1C020AC96 & 8) != 0 )
        {
          memset(v37, 0, sizeof(v37));
          memset(v36, 0, sizeof(v36));
          v27 = SOCKADDR_SIZE(word_1C01FD2FC);
          v28 = v27;
          if ( v22 )
            INETADDR_SETSOCKADDR(v26, (__int64)v37, v22, scopeid_unspecified.Value, 0);
          else
            v27 = 0;
          if ( v23 )
            INETADDR_SETSOCKADDR(word_1C01FD2FC, (__int64)v36, v23, scopeid_unspecified.Value, 0);
          else
            v28 = 0;
          LOBYTE(v2) = v32;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
          {
            v29 = 58;
            if ( word_1C01FD2FC == 2 )
              v29 = 1;
            McTemplateK0qqqqqqbr5qbr7(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)v37,
              v25,
              v29,
              1,
              v16,
              v33,
              v32,
              v27,
              (__int64)v37,
              v28,
              (__int64)v36);
          }
          v21 = v34;
        }
        else
        {
          LOBYTE(v2) = v32;
        }
        if ( (unsigned __int8)v16 > 9u )
        {
          if ( (unsigned __int8)v16 == 10 )
          {
            LOBYTE(v18) = Icmpv4HandleRouterSolicitation(DataBuffer, v3);
            goto LABEL_29;
          }
          if ( (unsigned __int8)v16 <= 0xAu )
            goto LABEL_67;
          if ( (unsigned __int8)v16 > 0xCu )
          {
            if ( (unsigned __int8)v16 == 13 )
            {
              LOBYTE(v18) = Ipv4pHandleTimestampRequest(DataBuffer, v3);
              goto LABEL_29;
            }
            if ( (_BYTE)v16 == 17 )
            {
              LOBYTE(v18) = Ipv4pHandleAddressMaskRequest(DataBuffer, v3);
              goto LABEL_29;
            }
            goto LABEL_67;
          }
        }
        else
        {
          if ( (unsigned __int8)v16 == 9 )
          {
            LOBYTE(v18) = Icmpv4HandleRouterAdvertisement(DataBuffer, v3);
            goto LABEL_29;
          }
          if ( !(_BYTE)v16 )
          {
            LOBYTE(v18) = Icmpv4pHandleEchoReplyAndError(
                            *DataBuffer,
                            DataBuffer[1],
                            *((_DWORD *)DataBuffer + 1),
                            v3,
                            0LL);
            goto LABEL_29;
          }
          if ( (unsigned __int8)v16 != 3 )
          {
            if ( (unsigned __int8)v16 == 5 )
            {
              LOBYTE(v18) = Ipv4pHandleRedirect(DataBuffer, v3);
              goto LABEL_29;
            }
            if ( (unsigned __int8)v16 == 8 )
            {
              LOBYTE(v18) = Ipv4pHandleEchoRequest(DataBuffer, v3);
LABEL_29:
              *(_QWORD *)v3 = v21;
              goto LABEL_30;
            }
LABEL_67:
            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
            LOBYTE(v18) = LogEtwIcmpDrop(
                            (__int64)Ipv4Global,
                            1,
                            v16,
                            DataBuffer[1],
                            5,
                            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                            v2,
                            *(__int128 **)(v3 + 24),
                            **(__int128 ***)(*(_QWORD *)(v3 + 208) + 16LL));
            goto LABEL_29;
          }
        }
        LOBYTE(v18) = Icmpv4pHandleError(DataBuffer, v3);
        goto LABEL_29;
      }
      LOBYTE(v2) = v32;
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      LOBYTE(v18) = LogEtwIcmpDrop(
                      (__int64)Ipv4Global,
                      1,
                      v16,
                      DataBuffer[1],
                      4,
                      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                      v32,
                      *(__int128 **)(v3 + 24),
                      **(__int128 ***)(*(_QWORD *)(v3 + 208) + 16LL));
    }
LABEL_30:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
  return v18;
}
