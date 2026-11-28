/*
 * XREFs of IppInspectBuildHeaders @ 0x1C015DC40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0036770 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C003685C (IppFindCompartmentById.c)
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     IppProcessAncillaryData @ 0x1C003EE44 (IppProcessAncillaryData.c)
 *     IppProcessSessionState @ 0x1C0040C78 (IppProcessSessionState.c)
 *     IppJoinPath @ 0x1C004A920 (IppJoinPath.c)
 *     IppGetNextHopFromPath @ 0x1C0075848 (IppGetNextHopFromPath.c)
 *     IppCompleteAndFreePacketList @ 0x1C00880E8 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C0088464 (IppCleanupSendState.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1C0101F7C (NlppNextHopAddressType.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015D4E4 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppGetBasicHeaderLength @ 0x1C015D754 (IppGetBasicHeaderLength.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015E45C (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessDefaults @ 0x1C015E694 (IppProcessDefaults.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C015E930 (IppRebuildUpperLayerProtocolChecksum.c)
 */

__int64 __fastcall IppInspectBuildHeaders(
        __int64 a1,
        ULONG a2,
        int a3,
        _DWORD *a4,
        _DWORD *Src,
        unsigned __int8 a6,
        char a7,
        __int64 a8,
        _QWORD *a9,
        unsigned int a10)
{
  __int64 v13; // rdx
  char v14; // cl
  char *v15; // rdi
  ULONG v16; // ecx
  __int64 (__fastcall *v17)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD); // rax
  __int64 v18; // rcx
  int v19; // ebx
  __int64 BasicHeaderLength; // rbx
  __int64 v21; // rax
  PVOID PoolWithTagPriority; // rax
  __int64 v23; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  __int128 v27; // xmm1
  int *CompartmentById; // r14
  _DWORD *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  _BYTE v32[8]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  _QWORD *v35; // [rsp+78h] [rbp-88h]
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v37; // [rsp+88h] [rbp-78h]
  _QWORD v38[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v39[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v40[40]; // [rsp+150h] [rbp+50h] BYREF

  LODWORD(v34) = a2;
  v33 = a2;
  v35 = a9;
  v37 = a4;
  memset(v40, 0, sizeof(v40));
  v14 = v40[11];
  v15 = Ipv4Global;
  LOBYTE(v40[22]) = 16;
  v38[0] = 0LL;
  v38[1] = 0LL;
  if ( a3 )
    v15 = Ipv6Global;
  *(_QWORD *)(a1 + 160) = 0LL;
  HIDWORD(v40[4]) = -1;
  HIDWORD(v40[13]) = -1;
  LODWORD(v40[5]) = 255;
  v40[1] = a1;
  LOBYTE(v40[11]) = (v14 ^ (2 * a7)) & 4 ^ v14;
  BYTE1(v40[22]) = BYTE1(v40[22]) & 0xB7 | 0x40;
  BYTE2(v40[22]) ^= (BYTE2(v40[22]) ^ (2 * a7)) & 0x40;
  v16 = v34;
  if ( !(_DWORD)v34 )
  {
    if ( a8 && (*(_BYTE *)(a8 + 44) & 1) != 0 )
    {
      v17 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))*((_QWORD *)v15 + 32);
      LOBYTE(v13) = 1;
      v18 = *(_QWORD *)(a1 + 8);
      v32[0] = 0;
      v19 = v17(v18, v13, 0LL, 0LL, 0LL, 0LL, 0LL, v32, &v33, 0LL, 0);
      if ( v19 < 0 )
      {
LABEL_36:
        IppCleanupSendState(v40);
        v40[1] = 0LL;
        IppCompleteAndFreePacketList((__int64)v40, 0);
        return (unsigned int)v19;
      }
      if ( !v33 || v32[0] != a6 )
      {
LABEL_18:
        v19 = -1073741811;
        goto LABEL_36;
      }
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v33, 0);
      v16 = v33;
    }
    if ( !v16 )
      goto LABEL_23;
  }
  BasicHeaderLength = (unsigned int)IppGetBasicHeaderLength(*(struct _NET_BUFFER **)(a1 + 8), (__int64)v15);
  v21 = *(_QWORD *)(v40[1] + 8LL);
  v36 = 0LL;
  v34 = v21;
  if ( !(_DWORD)BasicHeaderLength || (unsigned int)BasicHeaderLength > v33 )
    goto LABEL_18;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                          (POOL_TYPE)512,
                          (unsigned int)BasicHeaderLength,
                          0x676E7049u,
                          LowPoolPriority);
  v40[8] = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    RtlCopyMdlToBuffer(*(_QWORD *)(v34 + 32), *(unsigned int *)(v34 + 40), PoolWithTagPriority, BasicHeaderLength, &v36);
    LOBYTE(v40[22]) |= 2u;
    HIDWORD(v40[5]) = BasicHeaderLength;
    if ( v15 == Ipv4Global )
    {
      v25 = v40[8];
      *(_DWORD *)(v40[8] + 12LL) = *a4;
      *(_DWORD *)(v25 + 16) = *Src;
      *(_BYTE *)(v25 + 9) = a6;
    }
    else
    {
      v26 = v40[8];
      *(_OWORD *)(v40[8] + 8LL) = *(_OWORD *)a4;
      v27 = *(_OWORD *)Src;
      *(_BYTE *)(v26 + 6) = a6;
      *(_OWORD *)(v26 + 24) = v27;
    }
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v33);
LABEL_23:
    memmove(&v40[28], Src, *(unsigned __int16 *)(*((_QWORD *)v15 + 2) + 6LL));
    v40[30] = Src;
    CompartmentById = (int *)IppFindCompartmentById((__int64)v15, 1u);
    v38[2] = a4;
    v19 = IppFindOrSpoofLocalAddressForRawSend((__int64)v15, CompartmentById, (__int64)v38, Src, (__int64)v40);
    if ( v19 >= 0 )
    {
      if ( !a10 || (v19 = IppProcessAncillaryData(v15, v35, a10, 1, (__int64)v40), v19 >= 0) )
      {
        if ( !a8 || (v19 = IppProcessSessionState((__int64)v15, a8, (__int64)v40), v19 >= 0) )
        {
          v29 = (_DWORD *)v40[26];
          LODWORD(v40[4]) = a6;
          if ( !v40[26] )
          {
            memset(v39, 0, 0x98uLL);
            v39[4] = v35;
            v39[11] = v37;
            v39[0] = CompartmentById;
            v39[2] = a8;
            LODWORD(v39[3]) = a10;
            v39[8] = Src;
            v19 = IppJoinPath((__int64)v15, (__int64)v39);
            if ( v19 < 0 )
              goto LABEL_34;
            LOBYTE(v40[22]) |= 0x20u;
            v40[25] = v39[15];
            v40[26] = IppGetNextHopFromPath(v39[15]);
            v29 = (_DWORD *)v40[26];
            if ( !v40[26] )
            {
              v19 = -1073741275;
              goto LABEL_34;
            }
            LOBYTE(v40[22]) |= 0x80u;
          }
          v40[24] = **(_QWORD **)(v40[27] + 8LL);
          LODWORD(v40[31]) = NlppNextHopAddressType(v29);
          IppProcessDefaults(v30, 0LL, a6, v40);
          LOBYTE(v31) = a6;
          IppRebuildUpperLayerProtocolChecksum(v31, v15, v40);
          v19 = IppPacketizeDatagramsForHeaderBuild(v40);
        }
      }
    }
LABEL_34:
    if ( CompartmentById )
      IppDereferenceCompartment(CompartmentById);
    goto LABEL_36;
  }
  if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v23,
      L"control header-include header (IPNG)");
  return 3221225626LL;
}
