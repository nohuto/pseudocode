/*
 * XREFs of IppInspectBuildHeaders @ 0x1C0153690
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppProcessAncillaryData @ 0x1C00107A8 (IppProcessAncillaryData.c)
 *     IppJoinPath @ 0x1C0026090 (IppJoinPath.c)
 *     IppGetNextHopFromPath @ 0x1C0030CC4 (IppGetNextHopFromPath.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     NlppNextHopAddressType @ 0x1C00F2264 (NlppNextHopAddressType.c)
 *     IppCleanupSendState @ 0x1C0152CDC (IppCleanupSendState.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01530A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppGetBasicHeaderLength @ 0x1C01532E4 (IppGetBasicHeaderLength.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0153F00 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessDefaults @ 0x1C0154120 (IppProcessDefaults.c)
 *     IppProcessSessionState @ 0x1C0154360 (IppProcessSessionState.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C015450C (IppRebuildUpperLayerProtocolChecksum.c)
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
  int *v15; // rdi
  ULONG v16; // ecx
  int v17; // ebx
  ULONG BasicHeaderLength; // eax
  __int64 v19; // rbx
  PVOID PoolWithTagPriority; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int128 v24; // xmm1
  __int64 v25; // r8
  int *CompartmentById; // r14
  _DWORD *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  _BYTE v30[8]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  _QWORD *v33; // [rsp+78h] [rbp-88h]
  _DWORD *v34; // [rsp+80h] [rbp-80h]
  _QWORD v35[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v36; // [rsp+98h] [rbp-68h]
  _BYTE v37[16]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v38[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v39[40]; // [rsp+150h] [rbp+50h] BYREF

  LODWORD(v32) = a2;
  v31 = a2;
  v33 = a9;
  v34 = a4;
  memset(v39, 0, sizeof(v39));
  v14 = v39[11];
  v15 = &Ipv4Global;
  v35[0] = 0LL;
  v35[1] = 0LL;
  v36 = 0LL;
  if ( a3 )
    v15 = &Ipv6Global;
  *(_QWORD *)(a1 + 160) = 0LL;
  HIDWORD(v39[4]) = -1;
  LOBYTE(v39[22]) = 16;
  LODWORD(v39[5]) = 255;
  v39[1] = a1;
  LOBYTE(v39[11]) = (v14 ^ (2 * a7)) & 4 ^ v14;
  BYTE1(v39[22]) = BYTE1(v39[22]) & 0xB7 | 0x40;
  BYTE2(v39[22]) ^= (BYTE2(v39[22]) ^ (2 * a7)) & 0x40;
  v16 = v32;
  if ( (_DWORD)v32 )
    goto LABEL_11;
  if ( !a8 || (*(_BYTE *)(a8 + 44) & 1) == 0 )
  {
LABEL_10:
    if ( !v16 )
      goto LABEL_20;
LABEL_11:
    BasicHeaderLength = IppGetBasicHeaderLength(*(struct _NET_BUFFER **)(a1 + 8), (__int64)v15);
    v19 = BasicHeaderLength;
    v32 = *(_QWORD *)(v39[1] + 8LL);
    if ( BasicHeaderLength && BasicHeaderLength <= v31 )
    {
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              BasicHeaderLength,
                              0x676E7049u,
                              LowPoolPriority);
      v39[8] = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return 3221225626LL;
      RtlCopyMdlToBuffer(*(_QWORD *)(v32 + 32), *(unsigned int *)(v32 + 40), PoolWithTagPriority, v19, v37);
      LOBYTE(v39[22]) |= 2u;
      HIDWORD(v39[5]) = v19;
      if ( v15 == &Ipv4Global )
      {
        v22 = v39[8];
        *(_DWORD *)(v39[8] + 12LL) = *a4;
        *(_DWORD *)(v22 + 16) = *Src;
        *(_BYTE *)(v22 + 9) = a6;
      }
      else
      {
        v23 = v39[8];
        *(_OWORD *)(v39[8] + 8LL) = *(_OWORD *)a4;
        v24 = *(_OWORD *)Src;
        *(_BYTE *)(v23 + 6) = a6;
        *(_OWORD *)(v23 + 24) = v24;
      }
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v31);
LABEL_20:
      memmove(&v39[28], Src, *(unsigned __int16 *)(*((_QWORD *)v15 + 2) + 6LL));
      v39[30] = Src;
      CompartmentById = (int *)IppFindCompartmentById((__int64)v15, 1LL, v25);
      v36 = a4;
      v17 = IppFindOrSpoofLocalAddressForRawSend((__int64)v15, CompartmentById, (__int64)v35, (char *)Src, (__int64)v39);
      if ( v17 < 0 )
        goto LABEL_31;
      if ( a10 )
      {
        v17 = IppProcessAncillaryData((__int64)v15, v33, a10, 1, (__int64)v39);
        if ( v17 < 0 )
          goto LABEL_31;
      }
      if ( a8 )
      {
        v17 = IppProcessSessionState(v15, a8, v39);
        if ( v17 < 0 )
          goto LABEL_31;
      }
      v27 = (_DWORD *)v39[26];
      LODWORD(v39[4]) = a6;
      if ( !v39[26] )
      {
        memset(v38, 0, 0x98uLL);
        v38[4] = v33;
        v38[11] = v34;
        v38[0] = CompartmentById;
        v38[2] = a8;
        LODWORD(v38[3]) = a10;
        v38[8] = Src;
        v17 = IppJoinPath((__int64)v15, (__int64)v38);
        if ( v17 < 0 )
          goto LABEL_31;
        LOBYTE(v39[22]) |= 0x20u;
        v39[25] = v38[15];
        v39[26] = IppGetNextHopFromPath(v38[15]);
        v27 = (_DWORD *)v39[26];
        if ( !v39[26] )
        {
          v17 = -1073741275;
          goto LABEL_31;
        }
        LOBYTE(v39[22]) |= 0x80u;
      }
      v39[24] = **(_QWORD **)(v39[27] + 8LL);
      LODWORD(v39[31]) = NlppNextHopAddressType(v27);
      IppProcessDefaults(v28, 0LL, a6, v39);
      LOBYTE(v29) = a6;
      IppRebuildUpperLayerProtocolChecksum(v29, v15, v39);
      v17 = IppPacketizeDatagramsForHeaderBuild(v39);
LABEL_31:
      if ( CompartmentById )
        IppDereferenceCompartment(CompartmentById);
      goto LABEL_33;
    }
    goto LABEL_15;
  }
  LOBYTE(v13) = 1;
  v17 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))v15
         + 33))(
          *(_QWORD *)(a1 + 8),
          v13,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          v30,
          &v31,
          0LL,
          0);
  if ( v17 >= 0 )
  {
    if ( !v31 || v30[0] != a6 )
    {
LABEL_15:
      v17 = -1073741811;
      goto LABEL_33;
    }
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v31, 0);
    v16 = v31;
    goto LABEL_10;
  }
LABEL_33:
  IppCleanupSendState(v39);
  v39[1] = 0LL;
  IppCompleteAndFreePacketList((__int64)v39, 0);
  return (unsigned int)v17;
}
