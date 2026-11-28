/*
 * XREFs of IppInspectBuildHeaders @ 0x1C017F860
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppGetNextHopFromPath @ 0x1C0070CB0 (IppGetNextHopFromPath.c)
 *     IppProcessAncillaryData @ 0x1C0070DE8 (IppProcessAncillaryData.c)
 *     IppProcessSessionState @ 0x1C00716B8 (IppProcessSessionState.c)
 *     IppProcessDefaults @ 0x1C0074270 (IppProcessDefaults.c)
 *     NlppNextHopAddressType @ 0x1C00742F8 (NlppNextHopAddressType.c)
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C009B0AC (IppCleanupSendState.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C017F1F8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppGetBasicHeaderLength @ 0x1C017F454 (IppGetBasicHeaderLength.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C01800F0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C0180504 (IppRebuildUpperLayerProtocolChecksum.c)
 */

__int64 __fastcall IppInspectBuildHeaders(
        __int64 a1,
        ULONG a2,
        int a3,
        _DWORD *a4,
        IN6_ADDR *Src,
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
  int v17; // ebx
  ULONG BasicHeaderLength; // eax
  __int64 v19; // rbx
  PVOID PoolWithTagPriority; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  IN6_ADDR v24; // xmm1
  int *CompartmentById; // r14
  _DWORD *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  _BYTE v29[8]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v30; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h]
  _QWORD *v32; // [rsp+78h] [rbp-88h]
  _DWORD *v33; // [rsp+80h] [rbp-80h]
  _QWORD v34[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v35; // [rsp+98h] [rbp-68h]
  _BYTE v36[16]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v37[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v38[42]; // [rsp+150h] [rbp+50h] BYREF

  LODWORD(v31) = a2;
  v30 = a2;
  v32 = a9;
  v33 = a4;
  memset(v38, 0, 0x148uLL);
  v14 = v38[11];
  v15 = Ipv4Global;
  v34[0] = 0LL;
  v34[1] = 0LL;
  v35 = 0LL;
  if ( a3 )
    v15 = Ipv6Global;
  *(_QWORD *)(a1 + 160) = 0LL;
  HIDWORD(v38[4]) = -1;
  LOBYTE(v38[22]) = 16;
  LODWORD(v38[5]) = 255;
  v38[1] = a1;
  LOBYTE(v38[11]) = (v14 ^ (2 * a7)) & 4 ^ v14;
  BYTE1(v38[22]) = BYTE1(v38[22]) & 0xB7 | 0x40;
  BYTE2(v38[22]) ^= (BYTE2(v38[22]) ^ (2 * a7)) & 0x40;
  v16 = v31;
  if ( (_DWORD)v31 )
    goto LABEL_11;
  if ( !a8 || (*(_BYTE *)(a8 + 44) & 1) == 0 )
  {
LABEL_10:
    if ( !v16 )
      goto LABEL_20;
LABEL_11:
    BasicHeaderLength = IppGetBasicHeaderLength(*(struct _NET_BUFFER **)(a1 + 8), (__int64)v15);
    v19 = BasicHeaderLength;
    v31 = *(_QWORD *)(v38[1] + 8LL);
    if ( BasicHeaderLength && BasicHeaderLength <= v30 )
    {
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              BasicHeaderLength,
                              0x676E7049u,
                              LowPoolPriority);
      v38[8] = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return 3221225626LL;
      RtlCopyMdlToBuffer(*(_QWORD *)(v31 + 32), *(unsigned int *)(v31 + 40), PoolWithTagPriority, v19, v36);
      LOBYTE(v38[22]) |= 2u;
      HIDWORD(v38[5]) = v19;
      if ( v15 == Ipv4Global )
      {
        v22 = v38[8];
        *(_DWORD *)(v38[8] + 12LL) = *a4;
        *(_DWORD *)(v22 + 16) = *(_DWORD *)Src->u.Byte;
        *(_BYTE *)(v22 + 9) = a6;
      }
      else
      {
        v23 = v38[8];
        *(_OWORD *)(v38[8] + 8LL) = *(_OWORD *)a4;
        v24 = *Src;
        *(_BYTE *)(v23 + 6) = a6;
        *(IN6_ADDR *)(v23 + 24) = v24;
      }
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v30);
LABEL_20:
      memmove(&v38[28], Src, *(unsigned __int16 *)(*((_QWORD *)v15 + 2) + 6LL));
      v38[30] = Src;
      CompartmentById = (int *)IppFindCompartmentById((__int64)v15, 1);
      v35 = a4;
      v17 = IppFindOrSpoofLocalAddressForRawSend(v15, CompartmentById, (__int64)v34, Src, (__int64)v38);
      if ( v17 < 0 )
        goto LABEL_31;
      if ( a10 )
      {
        v17 = IppProcessAncillaryData((__int64)v15, v32, a10, 1, (__int64)v38);
        if ( v17 < 0 )
          goto LABEL_31;
      }
      if ( a8 )
      {
        v17 = IppProcessSessionState((__int64)v15, a8, (__int64)v38);
        if ( v17 < 0 )
          goto LABEL_31;
      }
      v26 = (_DWORD *)v38[26];
      LODWORD(v38[4]) = a6;
      if ( !v38[26] )
      {
        memset(v37, 0, 0x98uLL);
        v37[4] = v32;
        v37[11] = v33;
        v37[0] = CompartmentById;
        v37[2] = a8;
        LODWORD(v37[3]) = a10;
        v37[8] = Src;
        v17 = IppJoinPath((__int64)v15, (__int64)v37);
        if ( v17 < 0 )
          goto LABEL_31;
        LOBYTE(v38[22]) |= 0x20u;
        v38[25] = v37[15];
        v38[26] = IppGetNextHopFromPath((_QWORD *)v37[15]);
        v26 = (_DWORD *)v38[26];
        if ( !v38[26] )
        {
          v17 = -1073741275;
          goto LABEL_31;
        }
        LOBYTE(v38[22]) |= 0x80u;
      }
      v38[24] = **(_QWORD **)(v38[27] + 8LL);
      LODWORD(v38[31]) = NlppNextHopAddressType(v26);
      IppProcessDefaults(v27, 0, a6, (__int64)v38);
      LOBYTE(v28) = a6;
      IppRebuildUpperLayerProtocolChecksum(v28, v15, v38);
      v17 = IppPacketizeDatagramsForHeaderBuild(v38);
LABEL_31:
      if ( CompartmentById )
        IppDereferenceCompartment(CompartmentById);
      goto LABEL_33;
    }
    goto LABEL_15;
  }
  LOBYTE(v13) = 1;
  v17 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))v15
         + 32))(
          *(_QWORD *)(a1 + 8),
          v13,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          v29,
          &v30,
          0LL,
          0);
  if ( v17 >= 0 )
  {
    if ( !v30 || v29[0] != a6 )
    {
LABEL_15:
      v17 = -1073741811;
      goto LABEL_33;
    }
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v30, 0);
    v16 = v30;
    goto LABEL_10;
  }
LABEL_33:
  IppCleanupSendState(v38);
  v38[1] = 0LL;
  IppCompleteAndFreePacketList((__int64)v38, 0);
  return (unsigned int)v17;
}
