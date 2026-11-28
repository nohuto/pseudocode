/*
 * XREFs of IppInspectBuildHeaders @ 0x1C01812E0
 * Callers:
 *     <none>
 * Callees:
 *     IppProcessSessionState @ 0x1C001CEA0 (IppProcessSessionState.c)
 *     IppProcessDefaults @ 0x1C001ED40 (IppProcessDefaults.c)
 *     NlppNextHopAddressType @ 0x1C001EDC8 (NlppNextHopAddressType.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     IppGetNextHopFromPath @ 0x1C003EC0C (IppGetNextHopFromPath.c)
 *     IppProcessAncillaryData @ 0x1C003F9FC (IppProcessAncillaryData.c)
 *     IppCleanupSendState @ 0x1C0041948 (IppCleanupSendState.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppJoinPath @ 0x1C0070070 (IppJoinPath.c)
 *     IppFindCompartmentById @ 0x1C00B5094 (IppFindCompartmentById.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C0180B90 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppGetBasicHeaderLength @ 0x1C0180DF4 (IppGetBasicHeaderLength.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0181BBC (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C0182000 (IppRebuildUpperLayerProtocolChecksum.c)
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
  __int64 v21; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  IN6_ADDR v25; // xmm1
  int *CompartmentById; // r14
  _DWORD *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  _BYTE v30[8]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  _QWORD *v33; // [rsp+78h] [rbp-88h]
  _DWORD *v34; // [rsp+80h] [rbp-80h]
  _QWORD v35[3]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v36[16]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v37[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v38[40]; // [rsp+150h] [rbp+50h] BYREF

  LODWORD(v32) = a2;
  v31 = a2;
  v33 = a9;
  v34 = a4;
  memset(v38, 0, sizeof(v38));
  v14 = v38[11];
  v15 = Ipv4Global;
  LOBYTE(v38[22]) = 16;
  v35[0] = 0LL;
  v35[1] = 0LL;
  if ( a3 )
    v15 = Ipv6Global;
  *(_QWORD *)(a1 + 160) = 0LL;
  HIDWORD(v38[4]) = -1;
  LODWORD(v38[5]) = 255;
  v38[1] = a1;
  LOBYTE(v38[11]) = (v14 ^ (2 * a7)) & 4 ^ v14;
  BYTE1(v38[22]) = BYTE1(v38[22]) & 0xB7 | 0x40;
  BYTE2(v38[22]) ^= (BYTE2(v38[22]) ^ (2 * a7)) & 0x40;
  v16 = v32;
  if ( !(_DWORD)v32 )
  {
    if ( a8 && (*(_BYTE *)(a8 + 44) & 1) != 0 )
    {
      LOBYTE(v13) = 1;
      v17 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))v15
             + 31))(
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
      if ( v17 < 0 )
      {
LABEL_36:
        IppCleanupSendState(v38);
        v38[1] = 0LL;
        IppCompleteAndFreePacketList((__int64)v38, 0);
        return (unsigned int)v17;
      }
      if ( !v31 || v30[0] != a6 )
      {
LABEL_18:
        v17 = -1073741811;
        goto LABEL_36;
      }
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v31, 0);
      v16 = v31;
    }
    if ( !v16 )
      goto LABEL_23;
  }
  BasicHeaderLength = IppGetBasicHeaderLength(*(struct _NET_BUFFER **)(a1 + 8), (__int64)v15);
  v19 = BasicHeaderLength;
  v32 = *(_QWORD *)(v38[1] + 8LL);
  if ( !BasicHeaderLength || BasicHeaderLength > v31 )
    goto LABEL_18;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, BasicHeaderLength, 0x676E7049u, LowPoolPriority);
  v38[8] = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    RtlCopyMdlToBuffer(*(_QWORD *)(v32 + 32), *(unsigned int *)(v32 + 40), PoolWithTagPriority, v19, v36);
    LOBYTE(v38[22]) |= 2u;
    HIDWORD(v38[5]) = v19;
    if ( v15 == Ipv4Global )
    {
      v23 = v38[8];
      *(_DWORD *)(v38[8] + 12LL) = *a4;
      *(_DWORD *)(v23 + 16) = *(_DWORD *)Src->u.Byte;
      *(_BYTE *)(v23 + 9) = a6;
    }
    else
    {
      v24 = v38[8];
      *(_OWORD *)(v38[8] + 8LL) = *(_OWORD *)a4;
      v25 = *Src;
      *(_BYTE *)(v24 + 6) = a6;
      *(IN6_ADDR *)(v24 + 24) = v25;
    }
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v31);
LABEL_23:
    memmove(&v38[28], Src, *(unsigned __int16 *)(*((_QWORD *)v15 + 2) + 6LL));
    v38[30] = Src;
    CompartmentById = (int *)IppFindCompartmentById((__int64)v15, 1);
    v35[2] = a4;
    v17 = IppFindOrSpoofLocalAddressForRawSend(v15, CompartmentById, (__int64)v35, Src, (__int64)v38);
    if ( v17 >= 0 )
    {
      if ( !a10 || (v17 = IppProcessAncillaryData(v15, v33, a10, 1, (__int64)v38), v17 >= 0) )
      {
        if ( !a8 || (v17 = IppProcessSessionState((__int64)v15, a8, (__int64)v38), v17 >= 0) )
        {
          v27 = (_DWORD *)v38[26];
          LODWORD(v38[4]) = a6;
          if ( !v38[26] )
          {
            memset(v37, 0, 0x98uLL);
            v37[4] = v33;
            v37[11] = v34;
            v37[0] = CompartmentById;
            v37[2] = a8;
            LODWORD(v37[3]) = a10;
            v37[8] = Src;
            v17 = IppJoinPath((__int64)v15, (__int64)v37);
            if ( v17 < 0 )
              goto LABEL_34;
            LOBYTE(v38[22]) |= 0x20u;
            v38[25] = v37[15];
            v38[26] = IppGetNextHopFromPath((_QWORD *)v37[15]);
            v27 = (_DWORD *)v38[26];
            if ( !v38[26] )
            {
              v17 = -1073741275;
              goto LABEL_34;
            }
            LOBYTE(v38[22]) |= 0x80u;
          }
          v38[24] = **(_QWORD **)(v38[27] + 8LL);
          LODWORD(v38[31]) = NlppNextHopAddressType(v27);
          IppProcessDefaults(v28, 0, a6, (__int64)v38);
          LOBYTE(v29) = a6;
          IppRebuildUpperLayerProtocolChecksum(v29, v15, v38);
          v17 = IppPacketizeDatagramsForHeaderBuild(v38);
        }
      }
    }
LABEL_34:
    if ( CompartmentById )
      IppDereferenceCompartment(CompartmentById);
    goto LABEL_36;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v21,
      L"control header-include header (IPNG)");
  return 3221225626LL;
}
